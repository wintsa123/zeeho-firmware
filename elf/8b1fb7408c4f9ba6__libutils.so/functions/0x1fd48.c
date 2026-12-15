// 功能：构造 CallStack 对象。
// 名称：CallStack
// 地址：0x1fd48
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::CallStack(char const*, int, int) */

CallStack * __thiscall
android::CallStack::CallStack(CallStack *this,char *param_1,int param_2,int param_3)

{
  update(this,param_2 + 1,param_3,-1);
  log(this,param_1,3,0,param_3);
  return this;
}
