// 功能：实现 xmlNodeDump：输出日志或调试信息；调用 xmlInitParser、xmlNodeDumpOutput、FUN_000a29ae，使用字符串 "creating buffer"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNodeDump
// 地址：0xa4724
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNodeDump(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_3;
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
      xmlNodeDumpOutput(puVar1,param_2,param_3,param_4,param_5,0,iVar3);
      (*xmlFree)(puVar1);
      return *(int *)(param_1 + 4) - iVar2;
    }
    FUN_000a29ae("creating buffer");
  }
  return -1;
}
