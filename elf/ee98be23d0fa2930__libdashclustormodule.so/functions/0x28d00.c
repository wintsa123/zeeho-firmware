// 功能：仪表插件首次初始化分配 0x500 字节模块，建立共享控制块，替换 +0x10、+0x14 的对象和引用。已有实例时跳过分配。
// 名称：initial
// 地址：0x28d00
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::initial() */

undefined4 __thiscall DashClustorPlugin::initial(DashClustorPlugin *this)

{
  DashClustorModule *this_00;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x500);
    DashClustorModule::DashClustorModule(this_00);
    pQVar1 = operator_new(0x10);
    *(DashClustorModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<DashClustorModule,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    pEVar2 = *(ExternalRefCountData **)(this + 0x14);
    *(DashClustorModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    QSharedPointer<DashClustorModule>::deref(pEVar2);
  }
  return 0;
}
