// 功能：实现 xmlXPathIsNodeType：检查条件或比较数据并返回判断结果；调用 xmlStrEqual，使用字符串 "node"，根据条件分支处理，返回处理结果。
// 名称：xmlXPathIsNodeType
// 地址：0x5fa94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlXPathIsNodeType(int param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = xmlStrEqual(param_1,"node");
    if (((iVar1 == 0) && (iVar1 = xmlStrEqual(param_1,"text"), iVar1 == 0)) &&
       (iVar1 = xmlStrEqual(param_1,"comment"), iVar1 == 0)) {
      iVar1 = xmlStrEqual(param_1,"processing-instruction");
      bVar2 = iVar1 != 0;
    }
    else {
      bVar2 = true;
    }
  }
  return bVar2;
}
