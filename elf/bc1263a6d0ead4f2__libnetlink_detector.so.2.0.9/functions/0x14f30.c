// 功能：通过过程链接表转发对 android::Vector::~Vector 的调用。
// 名称：~Vector
// 地址：0x14f30
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this)

{
  ~Vector(this);
  return;
}
