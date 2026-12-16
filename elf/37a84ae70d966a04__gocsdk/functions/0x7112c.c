// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00070f74、__cxa_guard_acquire、FUN_000716e8、__cxa_guard_release，操作全局量 DAT_000cda60、DAT_000cda64，根据条件分支处理，返回处理结果。
// 名称：FUN_0007112c
// 地址：0x7112c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00071010) */
/* WARNING: Removing unreachable block (ram,0x00071030) */
/* WARNING: Removing unreachable block (ram,0x00071050) */
/* WARNING: Removing unreachable block (ram,0x00071060) */

undefined4 FUN_0007112c(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if ((param_1 == 0xffff) || (uVar1 = FUN_00070f74(), (uVar1 & param_1) != 0)) {
    if (((DAT_000cda60 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_000cda60), iVar2 != 0)) {
      piVar3 = (int *)FUN_000716e8();
      DAT_000cda64 = piVar3;
      __cxa_guard_release(&DAT_000cda60);
    }
    else {
      piVar3 = DAT_000cda64;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    uVar4 = 0;
    if (DAT_000cda68 != 0) {
      DAT_000cda68 = DAT_000cda68 + 1;
      if (DAT_000cda68 == 1) {
        DAT_000cda6c = FUN_00070138();
      }
      uVar4 = DAT_000cda6c;
    }
    (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
