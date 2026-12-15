// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_410075f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41000b68
// 地址：0x41000b68
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41000b68(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_14 [2];

  param_1[2] = 0;
  local_14[0] = 0;
  piVar1 = (int *)FUN_410075f0(*param_1,param_1[1],local_14,param_1[1] + 0x1d4,0,0,2,0);
  if (local_14[0] != 0) {
    if (*(short *)(local_14[0] + 0xe) == -0xf || piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1;
    }
    param_1[2] = iVar2 + *(int *)(local_14[0] + 4);
  }
  return;
}
