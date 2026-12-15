// 功能：通过过程链接表转发对 libbinder.so::android::Parcel::~Parcel 的调用。
// 名称：~Parcel
// 地址：0x27f24
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
  ~Parcel(this);
  return;
}
