// 功能：析构 QMessageAuthenticationCode 对象。
// 名称：~QMessageAuthenticationCode
// 地址：0x415052b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::~QMessageAuthenticationCode() */

QMessageAuthenticationCode * __thiscall
QMessageAuthenticationCode::~QMessageAuthenticationCode(QMessageAuthenticationCode *this)

{
  void *pvVar1;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    QCryptographicHash::~QCryptographicHash((QCryptographicHash *)((int)pvVar1 + 8));
    FUN_414d7bbc((int)pvVar1 + 4);
    FUN_414d7bbc(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
