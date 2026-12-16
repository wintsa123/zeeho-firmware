// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1798a
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* android::sp<network::WMSItemCommon>::~sp() */

sp<network::WMSItemCommon> * __thiscall
android::sp<network::WMSItemCommon>::~sp(sp<network::WMSItemCommon> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
