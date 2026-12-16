// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateServiceHandleEntryFromUuid128，使用字符串 "%s searchOngoing:%d,extendedConnect:%d,validP…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00180338
// 地址：0x180338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180338(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffbc;
  undefined2 uVar3;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;

  uVar3 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s searchOngoing:%d,extendedConnect:%d,validPortPar:%d",
                        "csrBtSppSdcFeatureSearch",*(undefined1 *)(param_1 + 0xac),
                        *(undefined1 *)(param_1 + 0x5c),*(undefined1 *)(param_1 + 0x3b));
  }
  if (*(char *)(param_1 + 0xac) == '\0') {
    *(undefined1 *)(param_1 + 0xac) = 1;
    if (*(char *)(param_1 + 0x5c) == '\0') {
      uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x1101,&local_2e);
    }
    else if (*(short *)(param_1 + 0x5e) == 0) {
      local_2c = *(undefined4 *)(param_1 + 0x6d);
      uStack_28 = *(undefined4 *)(param_1 + 0x71);
      uStack_24 = *(undefined4 *)(param_1 + 0x75);
      uStack_20 = *(undefined4 *)(param_1 + 0x79);
      uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid128(0,&local_2c,&local_2e);
    }
    else {
      uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,*(short *)(param_1 + 0x5e),&local_2e)
      ;
    }
    CsrBtUtilSdrInsertLocalServerChannel(uVar2,local_2e,*(undefined1 *)(param_1 + 0x2e));
    CsrBtUtilSdrCreateAndInsertAttribute(uVar2,local_2e,9,0,0);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar2,local_2e,0x100,0,0);
    *(undefined1 *)(param_1 + 0xe) = 2;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s secOutgoing:0x%x","csrBtSppSdcFeatureSearch",
                          *(undefined2 *)(param_1 + 0xa2));
    }
    if (*(char *)(param_1 + 0x3b) == '\0') {
      CsrBtUtilRfcConStart
                (param_1,*(undefined4 *)(param_1 + 0xa4),uVar2,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0xa2),
                 *(undefined1 *)(param_1 + 0x3a),0,0,*(undefined1 *)(param_1 + 0xaf),0xfa);
    }
    else {
      CsrBtUtilRfcConStart
                (param_1,*(undefined4 *)(param_1 + 0xa4),uVar2,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0xa2),
                 *(undefined1 *)(param_1 + 0x3a),param_1 + 0x3c,0,*(undefined1 *)(param_1 + 0xaf),
                 0xfa);
    }
  }
  else {
    if (*(short *)(param_1 + 0x22) != 0) {
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    }
    FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                 CONCAT22(uVar3,(short)*(undefined4 *)(param_1 + 0x44)),4,0xe);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
