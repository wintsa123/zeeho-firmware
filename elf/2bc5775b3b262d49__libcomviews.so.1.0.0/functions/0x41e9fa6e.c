// 功能：QSharedPointer<SetupDeviceInfo> 自定义删除器：析构内嵌 QString 并释放设备信息对象。
// 名称：deleter
// 地址：0x41e9fa6e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<SetupDeviceInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<SetupDeviceInfo,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  QString::~QString((QString *)((int)pvVar1 + 8));
  operator_delete(pvVar1,0x10);
  return;
}
