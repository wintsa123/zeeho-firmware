// 功能：ReflectFactory：注册 Class。
// 名称：registerClass<LockSet>
// 地址：0x1161c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void ReflectFactory::registerClass<LockSet>() */

void ReflectFactory::registerClass<LockSet>(void)

{
  ReflectFactory *in_r0;
  QHash<QByteArray,QWidget*(*)(QWidget*)> *this;
  char *pcVar1;
  QByteArray aQStack_18 [4];
  code *local_14;

  this = (QHash<QByteArray,QWidget*(*)(QWidget*)> *)constructors(in_r0);
  pcVar1 = (char *)QMetaObject::className();
  QByteArray::QByteArray(aQStack_18,pcVar1,-1);
  local_14 = constructorHelper<LockSet>;
  QHash<QByteArray,QWidget*(*)(QWidget*)>::insert
            (this,aQStack_18,(_func_QWidget_ptr_QWidget_ptr *)&local_14);
  QByteArray::~QByteArray(aQStack_18);
  return;
}
