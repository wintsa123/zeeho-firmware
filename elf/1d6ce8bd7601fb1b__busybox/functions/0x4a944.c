// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097610、FUN_0009d060、FUN_0009ca14、FUN_0008603c，操作全局量 DAT_000d9a80、DAT_000b448f，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a944
// 地址：0x4a944
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004a944(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;

  if ((*(char *)(DAT_000d9a80 + 0x43) == '\0') || (param_1 == 0)) {
    return;
  }
  piVar3 = (int *)(param_1 + -4);
  iVar4 = 3;
  piVar6 = piVar3;
  while( true ) {
    piVar6 = piVar6 + 1;
    if (*piVar6 == 0) break;
    iVar2 = FUN_0008b934();
    iVar4 = iVar4 + 1 + iVar2;
  }
  puVar1 = (undefined1 *)FUN_00097610(iVar4);
  puVar5 = puVar1 + 1;
  *puVar1 = 0x2b;
  while( true ) {
    piVar3 = piVar3 + 1;
    if (*piVar3 == 0) break;
    iVar4 = FUN_0009d060(puVar5,&DAT_000b448f);
    puVar5 = puVar5 + iVar4;
  }
  puVar5[1] = 0;
  *puVar5 = 10;
  FUN_0009ca14(puVar1,&DAT_000d9000);
  FUN_0008603c(puVar1);
  return;
}
