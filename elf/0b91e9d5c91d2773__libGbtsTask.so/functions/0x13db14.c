// 功能：实现 CsrBtIsAtEof：检查条件或比较数据并返回判断结果；调用 CsrBtFtell、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtIsAtEof
// 地址：0x13db14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtIsAtEof(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtFtell();
  uVar3 = uVar2 >> 0x1f;
  if ((int)uVar2 < param_2) {
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3 ^ 1);
  }
  return;
}
