// 功能：实现 htmlCtxtReadMemory：查询、读取或获取所需数据；调用 xmlInitParser、FUN_0005bfe0、xmlParserInputBufferCreateMem、xmlNewIOInputStream、inputPush，根据条件分支处理。
// 名称：htmlCtxtReadMemory
// 地址：0x61438
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
htmlCtxtReadMemory(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != 0 && param_2 != 0) {
    xmlInitParser();
    FUN_0005bfe0(param_1);
    iVar1 = xmlParserInputBufferCreateMem(param_2,param_3,0);
    if (iVar1 != 0) {
      iVar2 = xmlNewIOInputStream(param_1,iVar1,0);
      if (iVar2 != 0) {
        inputPush(param_1);
        uVar3 = FUN_00061144(param_1,param_4,param_5,param_6);
        return uVar3;
      }
      xmlFreeParserInputBuffer(iVar1,0);
    }
  }
  return 0;
}
