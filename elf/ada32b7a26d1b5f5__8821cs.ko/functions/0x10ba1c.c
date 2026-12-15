// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、printk，使用字符串 "[BTCoex], No query BT info because BT is disa…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010ba1c
// 地址：0x10ba1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ba1c(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_19 [5];

  local_19[0] = 0;
  if (*(char *)(param_1 + 0x448) == '\0') {
    local_19[0] = 1;
    (**(code **)(param_1 + 0x3b8))(param_1,0x61,1,local_19);
  }
  else {
    pcVar7 = "[BTCoex], No query BT info because BT is disabled!\n";
    pcVar1 = gl_btc_trace_buf;
    do {
      pcVar6 = pcVar1;
      uVar2 = *(undefined4 *)pcVar7;
      uVar3 = *(undefined4 *)(pcVar7 + 4);
      uVar4 = *(undefined4 *)(pcVar7 + 8);
      uVar5 = *(undefined4 *)(pcVar7 + 0xc);
      pcVar7 = pcVar7 + 0x10;
      *(undefined4 *)pcVar6 = uVar2;
      *(undefined4 *)(pcVar6 + 4) = uVar3;
      *(undefined4 *)(pcVar6 + 8) = uVar4;
      *(undefined4 *)(pcVar6 + 0xc) = uVar5;
      pcVar1 = pcVar6 + 0x10;
    } while (pcVar7 != "d!\n");
    builtin_strncpy(pcVar6 + 0x10,"d!\n",4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
