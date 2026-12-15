// 功能：将调用转交给 _issue_assocreq。
// 名称：issue_reassocreq
// 地址：0x33ec4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_reassocreq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _issue_assocreq(param_1,1,param_3,param_4,param_4);
  return;
}
