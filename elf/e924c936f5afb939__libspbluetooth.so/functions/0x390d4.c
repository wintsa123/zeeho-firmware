// 功能：实现 ~BnInterface：清理、释放相关资源或注销对象；调用 block、BnInterface、android::BBinder::~BBinder、spbt::IBlueToothCallback::~IBlueToothCallback，读写参数对象字段，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：~BnInterface
// 地址：0x390d4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000390b8) */
/* WARNING: Removing unreachable block (ram,0x000390a6) */
/* WARNING: Removing unreachable block (ram,0x0003909e) */
/* WARNING: Removing unreachable block (ram,0x000390b0) */
/* WARNING: Removing unreachable block (ram,0x000390c0) */
/* android::BnInterface<spbt::IBlueToothCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spbt::IBlueToothCallback>::~BnInterface
          (BnInterface<spbt::IBlueToothCallback> *this)

{
  int *in_r1;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
                    /* WARNING: Could not recover jumptable at 0x0003909c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}
