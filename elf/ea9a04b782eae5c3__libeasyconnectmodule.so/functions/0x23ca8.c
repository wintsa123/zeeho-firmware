// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x23ca8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::~vector
          (vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *this)

{
  ~vector(this);
  return;
}
