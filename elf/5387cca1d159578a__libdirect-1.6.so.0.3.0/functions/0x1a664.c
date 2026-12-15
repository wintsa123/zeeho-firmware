// 功能：实现 direct_serial_notify：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、direct_futex_wake，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_serial_notify
// 地址：0x1a664
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_serial_notify(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_2 + 4);
  if (*(uint *)(param_1 + 4) < uVar4) {
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(uint *)(param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 8) = uVar3;
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else {
    if (*(uint *)(param_1 + 4) != uVar4) {
      return 0;
    }
    if (*(uint *)(param_2 + 8) <= *(uint *)(param_1 + 8)) {
      return 0;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_2 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  if (iVar5 < 1) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x10);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  uVar3 = direct_futex_wake(piVar2,0x400);
  return uVar3;
}
