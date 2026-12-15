// 功能：QUrl：执行赋值操作。
// 名称：operator=
// 地址：0x415652de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::TEMPNAMEPLACEHOLDERVALUE(QUrl const&) */

QUrl * __thiscall QUrl::operator=(QUrl *this,QUrl *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)param_1;
  if (*(int *)this == 0) {
    if (iVar2 != 0) {
      FUN_414d7b82(iVar2);
      *(undefined4 *)this = *(undefined4 *)param_1;
    }
  }
  else if (iVar2 == 0) {
    clear(this);
  }
  else if (*(int *)this != iVar2) {
    FUN_414d7b82(iVar2);
    iVar1 = FUN_414d552c(*(undefined4 *)this);
    if ((iVar1 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_41566958(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)this = iVar2;
  }
  return this;
}
