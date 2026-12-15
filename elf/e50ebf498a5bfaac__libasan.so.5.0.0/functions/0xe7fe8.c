// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000e3774，操作全局量 LAB_000e8012，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e7fe8
// 地址：0xe7fe8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e7fe8(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar2 = *param_1;
    if ((uVar2 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar3 = *param_1;
        if (uVar3 != uVar2) goto LAB_000e8012;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = uVar2 | 1;
LAB_000e8012:
      DataMemoryBarrier(0x1b);
      if (uVar2 == uVar3) {
        return;
      }
    }
    if (9 < iVar4) {
      FUN_000e3774();
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
