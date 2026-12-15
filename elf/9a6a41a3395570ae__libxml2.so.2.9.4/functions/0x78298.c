// 功能：实现 xmlXIncludeProcessFlagsData：解析输入并执行相应处理流程；调用 xmlDocGetRootElement、xmlXIncludeProcessTreeFlagsData，根据条件分支处理。
// 名称：xmlXIncludeProcessFlagsData
// 地址：0x78298
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlXIncludeProcessFlagsData(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = xmlDocGetRootElement();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = xmlXIncludeProcessTreeFlagsData(iVar1,param_2,param_3,param_4);
  return uVar2;
}
