// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、__cxa_guard_acquire、FUN_000716e8、__cxa_guard_release，操作全局量 DAT_000cda60、DAT_000cda64，根据条件分支处理，返回处理结果。
// 名称：FUN_00071144
// 地址：0x71144
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000710f4) */
/* WARNING: Removing unreachable block (ram,0x00071108) */
/* WARNING: Removing unreachable block (ram,0x00070fbc) */
/* WARNING: Removing unreachable block (ram,0x00071080) */
/* WARNING: Removing unreachable block (ram,0x000710a0) */
/* WARNING: Removing unreachable block (ram,0x00070fc8) */
/* WARNING: Removing unreachable block (ram,0x0007110c) */

int * FUN_00071144(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (((DAT_000cda60 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000cda60), iVar1 != 0)) {
    piVar2 = (int *)FUN_000716e8();
    DAT_000cda64 = piVar2;
    __cxa_guard_release(&DAT_000cda60);
  }
  else {
    piVar2 = DAT_000cda64;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  piVar3 = DAT_000cda6c;
  DAT_000cda68 = DAT_000cda68 + -1;
  if (DAT_000cda68 == 0) {
    DAT_000cda6c = (int *)0x0;
    (**(code **)(*DAT_000cda64 + 0xc))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    (**(code **)(*DAT_000cda64 + 8))();
    piVar3 = (int *)0x0;
  }
  else {
  }
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return piVar3;
}
