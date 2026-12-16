// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041578
// 地址：0x41578
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_00041578(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 1) != 0) {
    uVar2 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1;
    if ((uVar2 == 0) &&
       (uVar2 = 0, (*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0)) {
      uVar2 = (uint)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48));
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (iVar1 = strcmp((char *)(param_1 + 0x28),(char *)(param_2 + 0x28)), iVar1 != 0)))) {
      uVar2 = uVar2 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c))))) {
      uVar2 = uVar2 | 8;
    }
  }
  if ((param_3 & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0 &&
        (*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50))))) {
      uVar2 = uVar2 | 0x10;
    }
  }
  if ((param_3 & 0x20) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x20) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x20) != 0 &&
        (*(int *)(param_1 + 0x54) != *(int *)(param_2 + 0x54))))) {
      uVar2 = uVar2 | 0x20;
    }
  }
  if ((param_3 & 0x100) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x100) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x100) != 0 &&
        (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c) ||
         *(int *)(param_1 + 0x58) != *(int *)(param_2 + 0x58))))) {
      uVar2 = uVar2 | 0x100;
    }
  }
  return uVar2;
}
