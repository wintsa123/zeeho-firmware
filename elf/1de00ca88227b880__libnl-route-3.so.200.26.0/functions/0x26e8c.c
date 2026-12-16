// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_addr_cmp，操作全局量 LAB_00026ebc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026e8c
// 地址：0x26e8c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

byte FUN_00026e8c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;

  bVar3 = 0;
  if ((param_3 & 2) == 0) goto LAB_00026ebc;
  if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) == 0) {
    bVar3 = 0;
    if ((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) == 0) goto LAB_00026ebc;
    if (*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c)) {
      bVar3 = 0;
      goto LAB_00026ebc;
    }
  }
  bVar3 = 2;
LAB_00026ebc:
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(char *)(param_1 + 0x30) != *(char *)(param_2 + 0x30))))) {
      bVar3 = bVar3 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (*(char *)(param_1 + 0x31) != *(char *)(param_2 + 0x31))))) {
      bVar3 = bVar3 | 8;
    }
  }
  if ((param_3 & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0 &&
        (*(char *)(param_1 + 0x32) != *(char *)(param_2 + 0x32))))) {
      bVar3 = bVar3 | 0x10;
    }
  }
  if ((param_3 & 1) != 0) {
    if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1) == 0) {
      uVar2 = *(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1;
      if (uVar2 != 0) {
        iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28),uVar2,
                            uVar2,param_4);
        bVar3 = bVar3 | iVar1 != 0;
      }
    }
    else {
      bVar3 = bVar3 | 1;
    }
  }
  return bVar3;
}
