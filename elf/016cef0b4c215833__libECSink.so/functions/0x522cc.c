// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 ECProbeTimer::shutdown、OALThread::join，根据条件分支处理，返回处理结果。
// 名称：shutdown
// 地址：0x522cc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeTimer::shutdown() */

void __thiscall ECProbeTimer::shutdown(ECProbeTimer *this)

{
  if (this[0x10] == (ECProbeTimer)0x1) {
    this[0x10] = (ECProbeTimer)0x0;
    OALThread::join((OALThread *)this);
  }
  return;
}
