// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x27ad4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<android::BufferedTextOutput::BufferState>::~sp
          (sp<android::BufferedTextOutput::BufferState> *this)

{
  ~sp(this);
  return;
}
