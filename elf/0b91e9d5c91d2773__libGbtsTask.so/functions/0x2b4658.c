// 功能：实现 CsrUtf16StrCpy：处理相关业务逻辑；调用 CsrUtf16StrLen、memcpy、__stack_chk_fail，根据条件分支处理。
// 名称：CsrUtf16StrCpy
// 地址：0x2b4658
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StrCpy(void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == (void *)0x0) {
    param_1 = (void *)0x0;
  }
  else {
    iVar2 = CsrUtf16StrLen(param_2);
    memcpy(param_1,param_2,(iVar2 + 1) * 2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
