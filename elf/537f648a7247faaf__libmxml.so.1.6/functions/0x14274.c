// 功能：实现 mxmlLoadString：查询、读取或获取所需数据；调用 FUN_00012f48，操作全局量 LAB_0001284c_1。
// 名称：mxmlLoadString
// 地址：0x14274
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlLoadString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_2;
  FUN_00012f48(param_1,&local_c,param_3,&LAB_0001284c_1,0,0,param_3);
  return;
}
