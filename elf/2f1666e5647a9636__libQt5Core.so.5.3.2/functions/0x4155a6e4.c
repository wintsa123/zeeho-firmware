// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QNonContiguousByteDeviceFactory::create、QMetaObject::cast、operator_new、FUN_4155a1c4、FUN_4155a5f4，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x4155a6e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDeviceFactory::create(QIODevice*) */

void * QNonContiguousByteDeviceFactory::create(QIODevice *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = QMetaObject::cast((QMetaObject *)&QBuffer::staticMetaObject,(QObject *)param_1);
  if (iVar1 == 0) {
    pvVar2 = operator_new(0x48);
    FUN_4155a1c4(pvVar2,param_1);
  }
  else {
    pvVar2 = operator_new(0x18);
    FUN_4155a5f4(pvVar2,iVar1);
  }
  return pvVar2;
}
