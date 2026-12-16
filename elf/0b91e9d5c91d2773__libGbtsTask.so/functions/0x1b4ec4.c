// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b4b10、FUN_001b4b78、__stack_chk_fail、FUN_001b4e04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b4ec4
// 地址：0x1b4ec4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4ec4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(*(int *)(param_2 + 0x1c) + (uint)*(ushort *)(param_1 + 0x15c) * 4);
  uVar2 = *(ushort *)(param_1 + 0x15e) + 1;
  if (uVar2 < *(ushort *)(piVar4 + 3)) {
    uVar3 = *(undefined4 *)(*piVar4 + (uVar2 & 0xffff) * 4);
    *(short *)(param_1 + 0x15e) = (short)uVar2;
    *(undefined2 *)(param_1 + 0x160) = 1;
    FUN_001b4b10(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),1,uVar3);
    return;
  }
  FUN_001b4b78();
  bVar5 = iVar1 != __stack_chk_guard;
  *(short *)(param_1 + 0x15c) = *(short *)(param_1 + 0x15c) + 1;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001b4e04(param_1,param_2);
  return;
}
