// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018920、FUN_0003c380、sqlite3_exec、FUN_0001cfe0、FUN_0001b314，使用字符串 "sqlite_stat1"，并访问全局量 LAB_00020a64_1，根据条件分支处理。
// 名称：FUN_0005ff98
// 地址：0x5ff98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0005ff98(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_20;
  undefined4 local_1c;

  param_2 = param_2 * 0x10;
  iVar3 = *(int *)(param_1 + 0x10);
  piVar4 = *(int **)(*(int *)(iVar3 + param_2 + 0xc) + 0x20);
  while (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 2;
    piVar4 = (int *)*piVar4;
    **(undefined2 **)(*piVar1 + 8) = 0;
  }
  local_1c = *(undefined4 *)(iVar3 + param_2);
  local_20 = param_1;
  iVar3 = FUN_00018920(param_1,"sqlite_stat1");
  if (iVar3 == 0) {
    piVar4 = *(int **)(*(int *)(param_2 + *(int *)(param_1 + 0x10) + 0xc) + 0x20);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar3 = 0;
  }
  else {
    iVar2 = FUN_0003c380(param_1,"SELECT tbl,idx,stat FROM %Q.sqlite_stat1",local_1c);
    if (iVar2 != 0) {
      iVar3 = sqlite3_exec(param_1,iVar2,&LAB_00020a64_1,&local_20,0);
      FUN_0001cfe0(param_1,iVar2);
      piVar4 = *(int **)(*(int *)(param_2 + *(int *)(param_1 + 0x10) + 0xc) + 0x20);
      goto joined_r0x00060002;
    }
    iVar3 = 7;
    piVar4 = *(int **)(*(int *)(param_2 + *(int *)(param_1 + 0x10) + 0xc) + 0x20);
    if (piVar4 == (int *)0x0) goto LAB_0006004a;
  }
  do {
    while (**(short **)(piVar4[2] + 8) == 0) {
      FUN_0001b314();
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_00060020;
    }
    piVar4 = (int *)*piVar4;
joined_r0x00060002:
  } while (piVar4 != (int *)0x0);
LAB_00060020:
  if (iVar3 != 7) {
    return iVar3;
  }
LAB_0006004a:
  if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574(param_1);
    return 7;
  }
  return 7;
}
