// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0010d5c0、snprintf、printk，使用字符串 "[BTCoex], %s: para[0:2] = 0x%x 0x%x 0x%x "，并访问全局量 LAB_0010e8d6，根据条件分支处理。
// 名称：FUN_0010e87c
// 地址：0x10e87c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010e87c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  byte local_13;
  byte bStack_12;
  byte local_11;

  iVar2 = *(int *)(param_1 + 0x2f4);
  local_13 = 0;
  bStack_12 = 0;
  local_11 = 0;
  if (*(char *)(param_1 + 0x30e) != '\0') {
    return;
  }
  if (((*(char *)(param_1 + 0x30d) == '\0') && (*(char *)(param_1 + 0x371) == '\0')) &&
     ((param_2 != 0 || (*(char *)(param_1 + 0x7a) != '\0')))) {
    if (*(char *)(param_1 + 0x7a) == '\x01') {
      if (*(char *)(param_1 + 0x72) == '\0') {
        uVar3 = (uint)*(byte *)(param_1 + 0x68);
      }
      else {
        uVar3 = (uint)*(byte *)(param_1 + 0x69);
      }
LAB_0010e8d6:
      if (uVar3 == 0) goto LAB_0010e8da;
      bVar6 = uVar3 == 0xe;
      if (uVar3 < 0xf) {
        bVar6 = *(char *)(param_1 + 10) == '\x01';
      }
      if (bVar6) {
        local_13 = 1;
        if (*(int *)(param_1 + 0x84) == 2) {
          local_11 = 0x28;
        }
        else {
          local_11 = 0x14;
        }
        bStack_12 = (byte)uVar3;
        goto LAB_0010e8e8;
      }
      uVar1 = uVar3;
      if (uVar3 < 0xf) {
        local_13 = 1;
        if (*(int *)(param_1 + 0x84) == 2) {
          local_11 = *(byte *)(iVar2 + 0x61);
        }
        else {
          local_11 = *(byte *)(iVar2 + 0x60);
        }
        bStack_12 = (byte)uVar3;
        goto LAB_0010e8e8;
      }
    }
    else {
      uVar1 = (uint)*(byte *)(param_1 + 0x69);
      uVar3 = uVar1;
      if (uVar1 < 0xf) goto LAB_0010e8d6;
      uVar3 = (uint)*(byte *)(param_1 + 0x68);
      if (uVar3 < 0xf) goto LAB_0010e8d6;
    }
    if (1 < *(byte *)(iVar2 + 0x62)) {
      puVar4 = *(uint **)(iVar2 + 100);
      puVar5 = puVar4 + (uint)(byte)(*(byte *)(iVar2 + 0x62) - 1) * 2 + 2;
      do {
        if (uVar1 == *puVar4) {
          local_13 = 3;
          local_11 = *(byte *)((int)puVar4 + 5);
          bStack_12 = (byte)puVar4[1];
          break;
        }
        puVar4 = puVar4 + 2;
      } while (puVar4 != puVar5);
    }
  }
  else {
LAB_0010e8da:
    local_13 = 0;
    bStack_12 = 0;
    local_11 = 0;
  }
LAB_0010e8e8:
  if (((*(byte *)(param_1 + 0xa6) != local_13) && (*(byte *)(param_1 + 0xa7) != bStack_12)) &&
     (*(byte *)(param_1 + 0xa8) != local_11)) {
    *(byte *)(param_1 + 0xa6) = local_13;
    *(byte *)(param_1 + 0xa7) = bStack_12;
    *(byte *)(param_1 + 0xa8) = local_11;
    FUN_0010d5c0(param_1,0x66,3,&local_13);
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s: para[0:2] = 0x%x 0x%x 0x%x\n",
           "rtw_btc_update_wl_ch_info",(uint)local_13,(uint)bStack_12,(uint)local_11);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
