// 功能：ExceptionStore：设置 Exception。
// 名称：setException
// 地址：0x414dcb2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionStore::setException(QException const&) */

void QtPrivate::ExceptionStore::setException(QException *param_1)

{
  int iVar1;
  QException *pQVar2;
  int *in_r1;
  ExceptionHolder aEStack_14 [8];

  iVar1 = hasException((ExceptionStore *)param_1);
  if (iVar1 == 0) {
    pQVar2 = (QException *)(**(code **)(*in_r1 + 0x10))();
    ExceptionHolder::ExceptionHolder(aEStack_14,pQVar2);
    ExceptionHolder::operator=((ExceptionHolder *)param_1,aEStack_14);
    ExceptionHolder::~ExceptionHolder(aEStack_14);
  }
  return;
}
