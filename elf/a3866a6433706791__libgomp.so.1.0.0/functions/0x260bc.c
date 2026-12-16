// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall，操作全局量 DAT_0004223c、DAT_00042238，根据条件分支处理，包含循环遍历。
// 名称：FUN_000260bc
// 地址：0x260bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025f62) */
/* WARNING: Removing unreachable block (ram,0x00025f74) */
/* WARNING: Removing unreachable block (ram,0x0002600c) */
/* WARNING: Removing unreachable block (ram,0x00025f82) */
/* WARNING: Removing unreachable block (ram,0x00025f88) */
/* WARNING: Removing unreachable block (ram,0x00025f9c) */
/* WARNING: Removing unreachable block (ram,0x00025f8e) */
/* WARNING: Removing unreachable block (ram,0x00025f98) */
/* WARNING: Removing unreachable block (ram,0x00025f9a) */
/* WARNING: Removing unreachable block (ram,0x00025fb4) */
/* WARNING: Removing unreachable block (ram,0x00025fd4) */
/* WARNING: Removing unreachable block (ram,0x00025fde) */
/* WARNING: Removing unreachable block (ram,0x00025fa4) */

void FUN_000260bc(undefined4 *param_1)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int iVar4;

  piVar3 = param_1 + 0x10;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 + -1 != 0) {
    return;
  }
  param_1[0x10] = *param_1;
  DataMemoryBarrier(0x1b);
  param_1[1] = param_1[1] + 8;
  lVar2 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
  if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
    return;
  }
  return;
}
