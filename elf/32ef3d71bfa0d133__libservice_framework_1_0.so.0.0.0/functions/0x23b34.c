// 功能：析构 MultiProcessNotifierDeathRecipient 对象。
// 名称：~MultiProcessNotifierDeathRecipient
// 地址：0x23b34
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023aac) */
/* WARNING: Removing unreachable block (ram,0x00023ab2) */
/* accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient() */

MultiProcessNotifierDeathRecipient * __thiscall
accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x396cc;
  *(undefined4 *)(this + 0xc) = 0x396f4;
  __android_log_print(4,0,"%s enter","~MultiProcessNotifierDeathRecipient",this,2);
  __android_log_print(4,0,"%s out [0x%p]","~MultiProcessNotifierDeathRecipient",this);
  *(undefined **)this = &DAT_0003961c;
  *(undefined **)(this + 0xc) = &DAT_00039644;
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
