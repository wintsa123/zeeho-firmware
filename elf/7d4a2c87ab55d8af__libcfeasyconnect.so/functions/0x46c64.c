// 功能：通过过程链接表转发对 MyCluster::~MyCluster 的调用。
// 名称：~MyCluster
// 地址：0x46c64
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall MyCluster::~MyCluster(MyCluster *this)

{
  ~MyCluster(this);
  return;
}
