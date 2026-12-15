// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fca0、FUN_0004fc24，操作全局量 LAB_0004ff32，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fec4
// 地址：0x4fec4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fec4(int param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int aiStack_14 [2];

  if (param_2 == 0) {
    return 0;
  }
  if (((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 == 0x300c02b) {
      if (param_2 != 0x17) {
        return 0;
      }
    }
    else if (iVar2 != 0x300c02c || param_2 != 0x18) {
      return 0;
    }
  }
  if (param_3 == 0) {
LAB_0004ff32:
    iVar2 = FUN_0004fca0(param_1,param_2,0x20006);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x474) + 0x120);
        if (iVar2 != 0) {
          iVar3 = 0;
          puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x474) + 0x124) + -2);
          do {
            puVar1 = puVar1 + 1;
            iVar3 = iVar3 + 1;
            if (*puVar1 == param_2) {
              return 1;
            }
          } while (iVar2 != iVar3);
          return 0;
        }
      }
      return 1;
    }
  }
  else {
    FUN_0004fc24(param_1,&local_18,aiStack_14);
    if (aiStack_14[0] != 0) {
      puVar1 = (ushort *)(local_18 + -2);
      iVar2 = 0;
      do {
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + 1;
        if (*puVar1 == param_2) goto LAB_0004ff32;
      } while (aiStack_14[0] != iVar2);
    }
  }
  return 0;
}
