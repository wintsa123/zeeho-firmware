// 功能：通过过程链接表转发对 OALThread::setName 的调用。
// 名称：setName
// 地址：0x4d294
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALThread::setName(OALThread *this,char *param_1)

{
  setName(this,param_1);
  return;
}
