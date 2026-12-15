// 功能：实现 begin：处理相关业务逻辑；调用 QTextBlock::begin、position、length、FUN_41b1da8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：begin
// 地址：0x41b267a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::begin() const */

void QTextBlock::begin(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  QTextBlock *in_r1;
  int iVar4;
  int iVar5;

  if ((*(int *)in_r1 == 0) || (*(int *)(in_r1 + 4) == 0)) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0;
    in_r0[3] = 0;
  }
  else {
    iVar1 = position(in_r1);
    iVar2 = length(in_r1);
    iVar4 = *(int *)in_r1;
    iVar5 = iVar4 + 0x98;
    iVar3 = FUN_41b1da8e(iVar5,iVar1,0);
    iVar1 = FUN_41b1da8e(iVar5,iVar2 + -1 + iVar1,0);
    *in_r0 = iVar4;
    in_r0[1] = iVar3;
    in_r0[2] = iVar1;
    in_r0[3] = iVar3;
  }
  return;
}
