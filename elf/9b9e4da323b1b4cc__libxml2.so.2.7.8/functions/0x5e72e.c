// 功能：实现 xmlXPathCastNodeToNumber：处理相关业务逻辑；调用 xmlXPathCastNodeToString、xmlXPathStringEvalNumber，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCastNodeToNumber
// 地址：0x5e72e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeToNumber(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = xmlXPathCastNodeToString(), iVar1 == 0)) {
    uVar2 = (undefined4)xmlXPathNAN;
  }
  else {
    uVar2 = xmlXPathStringEvalNumber();
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
