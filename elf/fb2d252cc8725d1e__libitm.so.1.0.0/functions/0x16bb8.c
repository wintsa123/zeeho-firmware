// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN_0001d938、FUN_0001d898，操作全局量 LAB_00016bc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016bb8
// 地址：0x16bb8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016bb8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_1 + 3;
LAB_00016bc8:
  do {
    *(undefined4 *)(param_2 + 0x144) = 0;
    DataMemoryBarrier(0x1b);
    if (*param_1 == 0) {
      return;
    }
    *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
    DataMemoryBarrier(0x1b);
    if (0 < param_1[2]) {
      param_1[2] = 0;
      FUN_0001d938(param_1 + 2,1);
    }
    while (*param_1 != 0) {
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      iVar1 = *param_1;
      while (iVar1 != 0) {
        FUN_0001d898(piVar2,1);
        if (*param_1 == 0) goto LAB_00016bc8;
        *piVar2 = 1;
        DataMemoryBarrier(0x1b);
        iVar1 = *param_1;
      }
      *piVar2 = 0;
      FUN_0001d938(piVar2,0x7fffffff);
    }
  } while( true );
}
