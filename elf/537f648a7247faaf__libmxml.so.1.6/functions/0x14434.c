// 功能：实现 mxmlSAXLoadString：查询、读取或获取所需数据；调用 FUN_00012f48，操作全局量 LAB_0001284c_1。
// 名称：mxmlSAXLoadString
// 地址：0x14434
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlSAXLoadString(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 local_c;

  local_c = param_2;
  FUN_00012f48(param_1,&local_c,param_3,&LAB_0001284c_1,param_4,param_5,param_3);
  return;
}
