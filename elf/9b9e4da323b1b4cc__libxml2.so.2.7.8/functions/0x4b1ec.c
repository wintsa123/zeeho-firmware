// 功能：实现 xmlParseURI：解析输入并执行相应处理流程；调用 xmlCreateURI、FUN_0004aeac、xmlFreeURI，根据条件分支处理，返回处理结果。
// 名称：xmlParseURI
// 地址：0x4b1ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseURI(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (iVar1 = xmlCreateURI(), iVar1 != 0)) {
    iVar2 = FUN_0004aeac(iVar1,param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
    xmlFreeURI(iVar1);
  }
  return 0;
}
