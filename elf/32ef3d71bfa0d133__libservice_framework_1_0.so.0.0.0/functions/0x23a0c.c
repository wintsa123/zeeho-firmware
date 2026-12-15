// 功能：构造 MultiProcessNotifierDeathRecipient 对象。
// 名称：MultiProcessNotifierDeathRecipient
// 地址：0x23a0c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient(accessory::MultiProcessNotifyDistributionManager*,
   int) */

MultiProcessNotifierDeathRecipient * __thiscall
accessory::MultiProcessNotifierDeathRecipient::MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this,MultiProcessNotifyDistributionManager *param_1,
          int param_2)

{
  MultiProcessNotifierDeathRecipient *pMVar1;
  MultiProcessNotifyDistributionManager *pMVar2;

  pMVar1 = this;
  pMVar2 = param_1;
  android::RefBase::RefBase((RefBase *)(this + 0xc));
  *(undefined4 *)this = 0x396cc;
  *(undefined4 *)(this + 0xc) = 0x396f4;
  __android_log_print(4,0,"%s enter","MultiProcessNotifierDeathRecipient",pMVar1,pMVar2);
  *(MultiProcessNotifyDistributionManager **)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  __android_log_print(4,0,"%s out [0x%p]","MultiProcessNotifierDeathRecipient",this);
  return this;
}
