// 功能：实现 htmlReadDoc：查询、读取或获取所需数据；调用 xmlInitParser、xmlStrlen、htmlCreateMemoryParserCtxt、FUN_00055628，根据条件分支处理，返回处理结果。
// 名称：htmlReadDoc
// 地址：0x556c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlReadDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    uVar3 = param_2;
    uVar4 = param_3;
    xmlInitParser();
    uVar1 = xmlStrlen(param_1);
    iVar2 = htmlCreateMemoryParserCtxt(param_1,uVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_00055628(iVar2,param_2,param_3,param_4,0,uVar3,uVar4);
      return uVar3;
    }
  }
  return 0;
}
