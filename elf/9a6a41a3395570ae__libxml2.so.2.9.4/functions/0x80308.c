// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_00080308
// 地址：0x80308
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00080308(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x15,0x7a1,2,0,0,"processing node",0,0,0,0,
                  "Node %s is invalid here : %s\n",param_1,"processing node");
  return;
}
