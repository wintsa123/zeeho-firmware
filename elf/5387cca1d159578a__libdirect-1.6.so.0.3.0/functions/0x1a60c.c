// 功能：实现 direct_serial_wait：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、direct_futex_wait，操作全局量 LAB_0001a656，根据条件分支处理，包含循环遍历。
// 名称：direct_serial_wait
// 地址：0x1a60c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_serial_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)(param_1 + 0xc);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  do {
    uVar3 = *(uint *)(param_1 + 4);
    uVar4 = *(uint *)(param_2 + 4);
    if (uVar4 <= uVar3) {
      if (uVar3 == uVar4) {
        uVar3 = *(uint *)(param_1 + 8);
        uVar4 = *(uint *)(param_2 + 8);
        if (uVar3 < uVar4) goto LAB_0001a656;
      }
      iVar2 = 0;
      break;
    }
LAB_0001a656:
    iVar2 = direct_futex_wait(param_1 + 0x10,*(undefined4 *)(param_1 + 0x10),uVar3,uVar4,param_4);
  } while (iVar2 == 0);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  return iVar2;
}
