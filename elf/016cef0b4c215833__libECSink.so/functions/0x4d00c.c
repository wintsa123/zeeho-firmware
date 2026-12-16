// 功能：通过过程链接表转发对 OALThread::setPriority 的调用。
// 名称：setPriority
// 地址：0x4d00c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALThread::setPriority(OALThread *this,int param_1)

{
  setPriority(this,param_1);
  return;
}
