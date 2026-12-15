// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、printk，使用字符串 "[BTCoex], wifi RSSI thresh error!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010baac
// 地址：0x10baac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_0010baac(int param_1,byte *param_2,uint param_3,uint param_4,byte param_5)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int local_1c;

  uVar10 = (uint)param_5;
  local_1c = 0;
  bVar1 = *param_2;
  (**(code **)(param_1 + 0x3c0))(param_1,0x14,&local_1c);
  if (param_3 == 2) {
    if (*param_2 == 5 || *param_2 == 2) {
      if (local_1c < (int)(param_4 + 2)) {
        uVar8 = 5;
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = param_3;
      if ((int)param_4 <= local_1c) {
        uVar8 = 3;
      }
    }
  }
  else {
    uVar8 = (uint)bVar1;
    if (param_3 == 3) {
      if (uVar10 < param_4) {
        pcVar9 = "[BTCoex], wifi RSSI thresh error!!\n";
        pcVar2 = gl_btc_trace_buf;
        do {
          pcVar7 = pcVar2;
          uVar3 = *(undefined4 *)pcVar9;
          uVar4 = *(undefined4 *)(pcVar9 + 4);
          uVar5 = *(undefined4 *)(pcVar9 + 8);
          uVar6 = *(undefined4 *)(pcVar9 + 0xc);
          pcVar9 = pcVar9 + 0x10;
          *(undefined4 *)pcVar7 = uVar3;
          *(undefined4 *)(pcVar7 + 4) = uVar4;
          *(undefined4 *)(pcVar7 + 8) = uVar5;
          *(undefined4 *)(pcVar7 + 0xc) = uVar6;
          pcVar2 = pcVar7 + 0x10;
        } while (pcVar9 != "!!\n");
        builtin_strncpy(pcVar7 + 0x10,"!!\n",4);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        return (uint)*param_2;
      }
      bVar1 = *param_2;
      if (bVar1 == 5 || bVar1 == 2) {
        if (local_1c < (int)(param_4 + 2)) {
          uVar8 = 5;
        }
        else {
          uVar8 = 1;
        }
      }
      else if (bVar1 == 4 || bVar1 == 1) {
        if (local_1c < (int)(uVar10 + 2)) {
          if (local_1c < (int)param_4) {
            uVar8 = 2;
          }
          else {
            uVar8 = 4;
          }
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        uVar8 = param_3;
        if (local_1c < (int)uVar10) {
          uVar8 = 1;
        }
      }
    }
  }
  *param_2 = (byte)uVar8;
  return uVar8;
}
