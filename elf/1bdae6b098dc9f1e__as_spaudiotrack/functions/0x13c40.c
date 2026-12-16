// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00013960、FUN_00012940、fprintf、length，使用字符串 "[AST][ERR]Failed to read:%d. "，并访问全局量 LAB_00013cd6，根据条件分支处理。
// 名称：FUN_00013c40
// 地址：0x13c40
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

int FUN_00013c40(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int param2;
  undefined4 *puVar3;
  int iVar4;

  *(undefined4 *)(param_1 + 0xc) = 0;
  bVar2 = FUN_00013960();
  *(byte *)(param_1 + 4) = bVar2 ^ 1;
  if ((bVar2 ^ 1) == 0) {
    iVar4 = *(int *)(param_1 + 100);
    if (6 < iVar4) {
      FUN_00012940(param_1,iVar4);
      puVar3 = *(undefined4 **)(param_1 + 8);
      *puVar3 = *(undefined4 *)(param_1 + 0x48);
      uVar1 = *(undefined1 *)(param_1 + 0x4e);
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x4c);
      *(undefined1 *)((int)puVar3 + 6) = uVar1;
      param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                         (*(int **)(param_1 + 0x44),*(int *)(param_1 + 8) + 7,iVar4 + -7);
      if (iVar4 + -7 != param2) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
        if (iVar4 == 0) {
          fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
        }
        else {
          fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
        }
        iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
        if (iVar4 == 0) goto LAB_00013cd6;
        iVar4 = param2 + 7;
      }
      *(int *)(param_1 + 0xc) = iVar4;
      return param_1 + 8;
    }
    fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",iVar4);
  }
LAB_00013cd6:
  return param_1 + 8;
}
