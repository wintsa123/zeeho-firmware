// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573610、FUN_41573a3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157376a
// 地址：0x4157376a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157376a(int *param_1,undefined4 param_2)

{
  short *psVar1;
  int iVar2;
  int *local_18;
  int iStack_14;

  if ((short)param_1[2] == -2) {
    local_18 = param_1;
    iStack_14 = param_2;
    FUN_41573610();
    *(undefined2 *)(param_1 + 2) = 0xffff;
    iVar2 = *(int *)(*param_1 + 4);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      local_18 = param_1;
      iStack_14 = iVar2;
      psVar1 = (short *)FUN_41573a3c(&local_18);
    } while (*psVar1 != 0x2f);
    *(short *)(param_1 + 2) = (short)iVar2;
  }
  return;
}
