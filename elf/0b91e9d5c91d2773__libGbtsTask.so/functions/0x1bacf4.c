// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrBtSdcGetTextStringDirect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bacf4
// 地址：0x1bacf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bacf4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  uVar1 = CsrPmemAlloc(0x33);
  *param_1 = uVar1;
  CsrBtSdcGetTextStringDirect(uVar1,0x32,param_2,param_3,param_4,auStack_2c,auStack_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
