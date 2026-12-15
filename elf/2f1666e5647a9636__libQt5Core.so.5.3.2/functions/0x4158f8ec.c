// 功能：QJsonDocument：执行赋值操作。
// 名称：operator=
// 地址：0x4158f8ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::TEMPNAMEPLACEHOLDERVALUE(QJsonDocument const&) */

QJsonDocument * __thiscall QJsonDocument::operator=(QJsonDocument *this,QJsonDocument *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)this != *(int *)param_1) {
    if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
       (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
      FUN_4158fde4(pvVar2);
      operator_delete(pvVar2);
    }
    iVar1 = *(int *)param_1;
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      FUN_414f55b6();
    }
  }
  return this;
}
