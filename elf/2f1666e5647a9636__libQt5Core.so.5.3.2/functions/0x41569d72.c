// 功能：构造 QUrlQuery 对象。
// 名称：QUrlQuery
// 地址：0x41569d72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::QUrlQuery(QUrl const&) */

QUrlQuery * __thiscall QUrlQuery::QUrlQuery(QUrlQuery *this,QUrl *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  QUrl *apQStack_1c [2];

  *(undefined4 *)this = 0;
  apQStack_1c[0] = param_1;
  iVar1 = QUrl::hasQuery(param_1);
  if (iVar1 != 0) {
    QUrl::query(apQStack_1c,param_1,0);
    pvVar2 = operator_new(0xc);
    FUN_4156a3a8(pvVar2,apQStack_1c);
    if (pvVar2 != *(void **)this) {
      FUN_414f55b6(pvVar2);
      pvVar3 = *(void **)this;
      *(void **)this = pvVar2;
      if ((pvVar3 != (void *)0x0) && (iVar1 = FUN_414d552c(pvVar3), iVar1 == 0)) {
        FUN_4156a112((int)pvVar3 + 4);
        operator_delete(pvVar3);
      }
    }
    FUN_414d7bdc(apQStack_1c);
  }
  return this;
}
