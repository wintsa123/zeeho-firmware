// 功能：实现 substitute：处理相关业务逻辑；调用 QFont::substitute、FUN_41b0939a、QString::toLower、FUN_41b0bf0c、FUN_41ad6ade，操作全局量 LAB_41b0b214，根据条件分支处理，返回处理结果。
// 名称：substitute
// 地址：0x41b0b1d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::substitute(QString const&) */

QFont * __thiscall QFont::substitute(QFont *this,QString *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  QString *pQStack_1c;

  pQStack_1c = param_1;
  piVar1 = (int *)FUN_41b0939a();
  QString::toLower();
  piVar2 = (int *)FUN_41b0bf0c(piVar1,&pQStack_1c,0);
  iVar4 = *piVar2;
  FUN_41ad6ade(&pQStack_1c);
  if (*piVar1 != iVar4) {
    iVar4 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8)) {
      uVar3 = *(undefined4 *)(iVar4 + *(int *)(iVar4 + 8) * 4 + 0x10);
      goto LAB_41b0b214;
    }
  }
  uVar3 = *(undefined4 *)param_1;
LAB_41b0b214:
  *(undefined4 *)this = uVar3;
  FUN_41ad6a76();
  return this;
}
