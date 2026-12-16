// 功能：实现 _ITM_getTMCloneSafe：中止执行流程或报告断言失败；调用 FUN_00015f24、abort，根据条件分支处理。
// 名称：_ITM_getTMCloneSafe
// 地址：0x15fc0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_getTMCloneSafe(void)

{
  int iVar1;

  iVar1 = FUN_00015f24();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
