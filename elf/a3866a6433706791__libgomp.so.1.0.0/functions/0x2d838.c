// 功能：实现 acc_map_data：处理相关业务逻辑；调用 FUN_0002cf8c、coprocessor_movefromRt、FUN_00019fd8、ExclusiveAccess、hasExclusiveAccess，使用字符串 "cannot map data on shared-memory system"，并访问全局量 LAB_0002d8e0，根据条件分支处理。
// 名称：acc_map_data
// 地址：0x2d838
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_map_data(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined2 local_4a;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;

  iVar3 = 0;
  local_4a = 0;
  local_48 = param_1;
  iStack_44 = param_2;
  local_40 = param_3;
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)((undefined *)0x40 + iVar1);
  iVar1 = *(int *)(iVar4 + 4);
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    if (param_1 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("cannot map data on shared-memory system");
    }
  }
  else {
    if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d]->[%p,+%d] is a bad map",param_1,param_3,param_2,param_3);
    }
    piVar2 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar2);
      bVar5 = *piVar2 == 0;
      if (!bVar5) goto LAB_0002d8e0;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002d8e0:
    if (!bVar5) {
      FUN_000258e4(piVar2);
    }
    local_38 = param_3 + param_1;
    local_3c = param_1;
    iVar3 = FUN_0002b7e8(iVar1 + 0x54,&local_3c);
    if (iVar3 != 0) {
      FUN_0002cfc0(piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("host address [%p, +%d] is already mapped",param_1,param_3);
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 4) + 0x60);
    if ((iVar3 != 0) && (iVar3 = FUN_0002d098(iVar3,param_2,param_3), iVar3 != 0)) {
      FUN_0002cfc0(piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device address [%p, +%d] is already mapped",param_2,param_3);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar2);
    }
    iVar3 = FUN_00028854(iVar1,1,&local_48,&iStack_44,&local_40,&local_4a,1,0);
    *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10) = 0xffffffff;
  }
  piVar2 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    bVar5 = *piVar2 == 0;
    if (!bVar5) goto LAB_0002d88a;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002d88a:
  if (!bVar5) {
    FUN_000258e4(piVar2);
  }
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar1 + 0x60);
  *(int *)(iVar1 + 0x60) = iVar3;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80(piVar2);
  }
  return;
}
