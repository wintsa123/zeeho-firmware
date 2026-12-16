// 功能：通过过程链接表转发对 Aws::Utils::Array::~Array 的调用。
// 名称：~Array
// 地址：0x311a90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonView>::~Array(Array<Aws::Utils::Json::JsonView> *this)

{
  ~Array(this);
  return;
}
