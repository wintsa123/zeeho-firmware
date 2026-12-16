// 功能：实现 omp_target_disassociate_ptr：处理相关业务逻辑；调用 FUN_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_0002b54a、LAB_0002b56a，根据条件分支处理，包含循环遍历。
// 名称：omp_target_disassociate_ptr
// 地址：0x2b518
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_target_disassociate_ptr(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  int local_34;
  int local_30;

  if (((param_2 < 0) || (iVar1 = FUN_0002a118(), iVar1 == 0)) || (-1 < *(int *)(iVar1 + 4) << 0x1d))
  {
    return 0x16;
  }
  piVar5 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_0002b54a;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_0002b54a:
  if (!bVar6) {
    FUN_000258e4(piVar5);
  }
  iVar1 = iVar1 + 0x54;
  local_30 = param_1 + 1;
  local_34 = param_1;
  piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34);
  local_30 = local_30 + -1;
  if (piVar2 == (int *)0x0) {
    local_34 = local_34 + -1;
    piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34);
    local_34 = local_34 + 1;
    if ((piVar2 != (int *)0x0) ||
       (piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34), piVar2 != (int *)0x0)) goto LAB_0002b56a;
  }
  else {
LAB_0002b56a:
    if ((((*piVar2 == local_34) &&
         ((piVar2[4] == -1 && (piVar3 = (int *)piVar2[2], piVar3[2] == 0)))) && (piVar3[4] == 0)) &&
       ((*piVar3 == 1 && (piVar3[6] == 0)))) {
      FUN_0002b798(iVar1,piVar2);
      FUN_00027b94(piVar2[2]);
      uVar4 = 0;
      goto LAB_0002b572;
    }
  }
  uVar4 = 0x16;
LAB_0002b572:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar1 = *piVar5;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 0;
  if (iVar1 < 0) {
    FUN_00025a80(piVar5);
  }
  return uVar4;
}
