// 功能：实现 lexem：处理相关业务逻辑；调用 QCss::Symbol::lexem、FUN_41b2c666、FUN_41b4698e、FUN_41b172be，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lexem
// 地址：0x41b473ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Symbol::lexem() const */

void QCss::Symbol::lexem(void)

{
  short sVar1;
  undefined4 *in_r0;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 0xc);
  *in_r0 = &QArrayData::shared_null;
  if (0 < iVar2) {
    FUN_41b2c666();
    for (iVar2 = 0; iVar2 < *(int *)(in_r1 + 0xc); iVar2 = iVar2 + 1) {
      sVar1 = FUN_41b4698e(*(undefined4 *)(in_r1 + 4),*(int *)(in_r1 + 8) + iVar2);
      if ((sVar1 == 0x5c) && (iVar2 < *(int *)(in_r1 + 0xc) + -1)) {
        iVar2 = iVar2 + 1;
      }
      FUN_41b4698e(*(undefined4 *)(in_r1 + 4),*(int *)(in_r1 + 8) + iVar2);
      FUN_41b172be();
    }
  }
  return;
}
