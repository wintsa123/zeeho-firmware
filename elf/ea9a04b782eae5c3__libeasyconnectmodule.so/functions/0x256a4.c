// 功能：EasyConnectModule::initial：首次调用时创建 EasyConnectModuleImpl（0x118 字节）并用 QSharedPointer 托管，保存到 this+8/+0xc，连接信号槽后调用其 startup；已创建时返回 0。
// 名称：initial
// 地址：0x256a4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::initial() */

undefined4 EasyConnectModule::initial(void)

{
  EasyConnectModule *in_r0;
  EasyConnectModuleImpl *this;
  QObject *pQVar1;
  int iVar2;
  undefined4 uVar3;
  AutoPrint aAStack_20 [8];

  AutoPrint::AutoPrint(aAStack_20,"easyconnectmodule.cpp","initial");
  if (*(int *)(in_r0 + 8) == 0) {
    this = operator_new(0x118);
    EasyConnectModuleImpl::EasyConnectModuleImpl(this);
    pQVar1 = operator_new(0x10);
    *(EasyConnectModuleImpl **)(pQVar1 + 0xc) = this;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<EasyConnectModuleImpl,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this,0));
    iVar2 = *(int *)(in_r0 + 0xc);
    *(EasyConnectModuleImpl **)(in_r0 + 8) = this;
    *(QObject **)(in_r0 + 0xc) = pQVar1;
    if (iVar2 != 0) {
      FUN_00024cb2();
    }
    connectSlots(in_r0);
    uVar3 = EasyConnectModuleImpl::startup(*(EasyConnectModuleImpl **)(in_r0 + 8));
  }
  else {
    uVar3 = 0;
  }
  AutoPrint::~AutoPrint(aAStack_20);
  return uVar3;
}
