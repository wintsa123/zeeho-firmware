// 功能：构造 BpLogService 对象。
// 名称：BpLogService
// 地址：0x1724c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* BpLogService::BpLogService(android::sp<android::IBinder> const&) */

BpLogService * __thiscall BpLogService::BpLogService(BpLogService *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<splog::ILogService>::BpInterface
            ((BpInterface<splog::ILogService> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
