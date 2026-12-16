// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、FUN_0015b254，使用字符串 "obexUtilReleaseTransportHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0015b340
// 地址：0x15b340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b340(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x3126d0,"obexUtilReleaseTransportHandler",param_2,param_3);
  }
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  *(short *)(param_1 + 0x5a) = (short)param_2;
  *(char *)(param_1 + 0xe) = (char)param_3;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  *(undefined2 *)(param_1 + 0x5c) = 0x24;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015b254(param_1);
  return;
}
