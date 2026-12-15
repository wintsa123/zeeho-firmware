// 功能：实现 firstPosition：处理相关业务逻辑；调用 QTextFrame::firstPosition、FUN_41b274d2，根据条件分支处理，返回处理结果。
// 名称：firstPosition
// 地址：0x41b265f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::firstPosition() const */

int QTextFrame::firstPosition(void)

{
  int in_r0;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r0 + 4) + 0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_41b274d2(*(int *)(*(int *)(in_r0 + 4) + 0x40) + 0x98,iVar1,0);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
