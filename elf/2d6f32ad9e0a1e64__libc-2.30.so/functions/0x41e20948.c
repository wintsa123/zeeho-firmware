// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e20910，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20948
// 地址：0x41e20948
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20948(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_1[3];
  iVar1 = FUN_41e20910();
  if (iVar1 != -1) {
    if (*param_1 == 0) {
      uVar2 = *(int *)(iVar3 + 0x10) + (param_2 - iVar1);
      if ((*(uint *)(iVar3 + 0x18) < uVar2) && (uVar2 < *(uint *)(iVar3 + 0x14))) {
        *(uint *)(iVar3 + 0x10) = uVar2;
        return 1;
      }
    }
    else if (*param_1 == 1) {
      if (((iVar1 - param_2 < *(int *)(iVar3 + 0x34)) &&
          (uVar2 = (param_2 - iVar1) + *(int *)(iVar3 + 0x2c), uVar2 <= *(uint *)(iVar3 + 0x30))) &&
         (*(uint *)(iVar3 + 0x28) <= uVar2)) {
        *(uint *)(iVar3 + 0x2c) = uVar2;
        *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) - (iVar1 - param_2);
        return 1;
      }
    }
  }
  return 0;
}
