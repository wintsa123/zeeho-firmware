// 功能：析构 ILogService 对象。
// 名称：~ILogService
// 地址：0x16ff4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016fd6) */
/* WARNING: Removing unreachable block (ram,0x00016fce) */
/* WARNING: Removing unreachable block (ram,0x00016fe0) */
/* splog::ILogService::~ILogService() */

ILogService * __thiscall splog::ILogService::~ILogService(ILogService *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
