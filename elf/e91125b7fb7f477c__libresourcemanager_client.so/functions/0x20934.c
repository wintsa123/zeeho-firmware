// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x20934
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<android::IBinder::DeathRecipient>::~sp(sp<android::IBinder::DeathRecipient> *this)

{
  ~sp(this);
  return;
}
