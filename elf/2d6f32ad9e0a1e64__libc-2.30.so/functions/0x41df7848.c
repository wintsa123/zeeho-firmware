// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e632d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df7848
// 地址：0x41df7848
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df7848(short *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  if (*param_1 != 10) {
    if (*param_1 != 2) {
      return 0xf;
    }
    puVar3 = DAT_41e632d8;
    puVar2 = DAT_41e632d8;
    if ((DAT_41e632d8[1] & *(uint *)(param_1 + 2)) != *DAT_41e632d8) {
      do {
        puVar3 = puVar2 + 3;
        puVar1 = puVar2 + 4;
        puVar2 = puVar3;
      } while ((*puVar1 & *(uint *)(param_1 + 2)) != *puVar3);
    }
    return puVar3[2];
  }
  if ((char)param_1[4] == -1) {
    return *(byte *)((int)param_1 + 9) & 0xf;
  }
  uVar4 = *(uint *)(param_1 + 4) & 0xc0ff;
  if (uVar4 == 0x80fe) {
    return 2;
  }
  if (*(uint *)(param_1 + 4) != 0) {
    if (uVar4 == 0xc0fe) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0xe;
    }
    return uVar4;
  }
  if ((*(int *)(param_1 + 6) != 0) || (*(int *)(param_1 + 8) != 0)) {
    return 0xe;
  }
  if (*(int *)(param_1 + 10) == 0x1000000) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0xe;
  }
  return uVar4;
}
