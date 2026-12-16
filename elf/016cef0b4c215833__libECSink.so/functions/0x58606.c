// 功能：OALWorkQueue：设置 InvokerName。
// 名称：setInvokerName
// 地址：0x58606
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::setInvokerName(char const*) */

void __thiscall OALWorkQueue::setInvokerName(OALWorkQueue *this,char *param_1)

{
  if (param_1 != (char *)0x0) {
    snprintf((char *)(this + 0x5c),0x10,"%s",param_1);
  }
  return;
}
