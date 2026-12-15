// 功能：实现 CsrBtScCopyFriendlyName：复制、移动或整理数据；调用 CsrUtf8StrNCpy、__stack_chk_fail、CsrUtf8StrTruncate，根据条件分支处理。
// 名称：CsrBtScCopyFriendlyName
// 地址：0x18b3d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCopyFriendlyName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrUtf8StrNCpy(param_1,param_2,0x33);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrUtf8StrTruncate(param_1,0x32);
  return;
}
