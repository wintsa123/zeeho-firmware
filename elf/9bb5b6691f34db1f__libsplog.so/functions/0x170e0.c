// 功能：析构 BpLogService 对象。
// 名称：~BpLogService
// 地址：0x170e0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000170cc) */
/* WARNING: Removing unreachable block (ram,0x000170ba) */
/* WARNING: Removing unreachable block (ram,0x000170b2) */
/* WARNING: Removing unreachable block (ram,0x000170c4) */
/* WARNING: Removing unreachable block (ram,0x000170a6) */
/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<splog::ILogService>::~BpInterface((BpInterface<splog::ILogService> *)this);
  return this;
}
