// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtok、audioPrint、FUN_00012658，使用字符串 "\t "，包含循环遍历。
// 名称：FUN_00014f1c
// 地址：0x14f1c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void FUN_00014f1c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char *pcVar1;
  char **ppcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_42c;
  char *local_428 [257];

  local_428[0] = strtok(param_2," \t\n");
  ppcVar2 = local_428;
  iVar5 = 1;
  while (ppcVar2 = ppcVar2 + 1, pcVar1 = strtok((char *)0x0," \t\n"), pcVar1 != (char *)0x0) {
    iVar5 = iVar5 + 1;
    *ppcVar2 = pcVar1;
  }
  puVar6 = &local_42c;
  iVar3 = 0;
  local_42c = param_1;
  do {
    puVar6 = puVar6 + 1;
    iVar4 = iVar3 + 1;
    audioPrint("<1>[%s %s %s %d] INF: ","","AudioCommand.cpp","exec",0x246,"argv[%d]=%s\n",iVar3,
               *puVar6);
    iVar3 = iVar4;
  } while (iVar5 != iVar4);
  FUN_00012658(local_42c,local_428,iVar5,param_4,param_5);
  return;
}
