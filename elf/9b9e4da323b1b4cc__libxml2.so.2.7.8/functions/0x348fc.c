// 功能：实现 xmlParseVersionNum：解析输入并执行相应处理流程；调用 xmlErrMemory、xmlNextChar，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlParseVersionNum
// 地址：0x348fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlParseVersionNum(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  pbVar2 = (byte *)(*xmlMallocAtomic)(10);
  if (pbVar2 == (byte *)0x0) {
    xmlErrMemory(param_1,0);
  }
  else {
    bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    if (bVar1 - 0x30 < 10) {
      *pbVar2 = bVar1;
      xmlNextChar(param_1);
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '.') {
        pbVar2[1] = 0x2e;
        xmlNextChar(param_1);
        iVar5 = 10;
        bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        iVar4 = 2;
        do {
          if (9 < bVar1 - 0x30) {
            pbVar2[iVar4] = 0;
            return pbVar2;
          }
          pbVar3 = pbVar2;
          if (iVar5 <= iVar4 + 1) {
            iVar5 = iVar5 << 1;
            pbVar3 = (byte *)(*xmlRealloc)(pbVar2,iVar5);
            if (pbVar3 == (byte *)0x0) {
              (*xmlFree)(pbVar2);
              xmlErrMemory(param_1,0);
              return (byte *)0x0;
            }
          }
          pbVar3[iVar4] = bVar1;
          xmlNextChar(param_1);
          bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
          pbVar2 = pbVar3;
          iVar4 = iVar4 + 1;
        } while( true );
      }
    }
    (*xmlFree)(pbVar2);
  }
  return (byte *)0x0;
}
