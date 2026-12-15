// 功能：实现 htmlNodeDump：输出日志或调试信息；调用 xmlInitParser、htmlNodeDumpFormatOutput、__xmlSimpleError，使用字符串 "allocating HTML output buffer"，根据条件分支处理，读写参数对象字段。
// 名称：htmlNodeDump
// 地址：0x5639c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlNodeDump(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = param_2;
  iVar4 = param_3;
  xmlInitParser();
  if ((param_3 != 0) && (param_1 != 0)) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar1 + 5) = 0;
      *(undefined8 *)(puVar1 + 6) = 0;
      puVar1[4] = param_1;
      puVar1[3] = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[6] = 0;
      iVar2 = *(int *)(param_1 + 4);
      htmlNodeDumpFormatOutput(puVar1,param_2,param_3,0,1,uVar3,iVar4);
      (*xmlFree)(puVar1);
      return *(int *)(param_1 + 4) - iVar2;
    }
    __xmlSimpleError(7,2,0,0,"allocating HTML output buffer");
  }
  return -1;
}
