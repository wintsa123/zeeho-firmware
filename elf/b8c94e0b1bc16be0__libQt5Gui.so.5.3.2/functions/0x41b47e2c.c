// 功能：实现 realValue：处理相关业务逻辑；调用 QCss::Declaration::realValue、QVariant::toString、QString::toDouble、FUN_41ae827e、QString::endsWith，操作全局量 LAB_41b47e8a、LAB_41b47e70，根据条件分支处理，读写参数对象字段。
// 名称：realValue
// 地址：0x41b47e2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::realValue(float*, char const*) const */

uint __thiscall QCss::Declaration::realValue(Declaration *this,float *param_1,char *param_2)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  bool abStack_24 [4];
  uint local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(*(int *)this + 0xc);
  if ((*(int *)(iVar2 + 4) != 1) ||
     ((param_2 != (char *)0x0 && (*(int *)(iVar2 + *(int *)(iVar2 + 0xc)) != 3)))) {
    return 0;
  }
  ::QVariant::toString();
  if (param_2 == (char *)0x0) {
LAB_41b47e8a:
    local_20 = local_20 & 0xffffff00;
    dVar1 = (double)QString::toDouble(abStack_24);
    uVar3 = local_20 & 0xff;
    if (uVar3 != 0) {
      *param_1 = (float)dVar1;
      goto LAB_41b47e70;
    }
  }
  else {
    FUN_41ae827e(&local_20,param_2);
    iVar2 = QString::endsWith(abStack_24,local_20,uStack_1c,0);
    if (iVar2 != 0) {
      strlen(param_2);
      QString::chop((int)abStack_24);
      goto LAB_41b47e8a;
    }
  }
  uVar3 = 0;
LAB_41b47e70:
  FUN_41ad6ade(abStack_24);
  return uVar3;
}
