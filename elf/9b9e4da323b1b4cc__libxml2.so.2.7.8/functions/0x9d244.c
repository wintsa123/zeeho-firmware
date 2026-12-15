// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0009d244
// 地址：0x9d244
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009d244(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x19,1,3,0,0,0,0,0,param_1,0,
                  "xmlTextWriterWriteDocCallback : XML error %d !\n",param_1);
  return;
}
