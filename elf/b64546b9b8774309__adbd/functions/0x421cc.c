// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f5ce、FUN_0003d18e、FUN_00020326、FUN_00042144、FUN_0006f5ee，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000421cc
// 地址：0x421cc
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000421cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int local_1c;
  int local_18;
  int local_c;

  local_1c = param_3;
  if (param_3 == -1) {
    if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
      return (int *)0x0;
    }
    local_1c = **(int **)(param_1 + 0xc);
  }
  local_18 = param_2;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    local_18 = *(int *)(param_1 + 0x10);
  }
  if (local_18 == 0) {
    local_18 = FUN_0006f5ce(local_1c);
  }
  else {
    iVar1 = FUN_0003d18e(local_18);
    if (iVar1 == 0) {
      FUN_00020326(6,0x9d,0x26,"pmeth_lib.c",0x90);
      return (int *)0x0;
    }
  }
  if (local_18 == 0) {
    local_c = FUN_00042144(local_1c);
  }
  else {
    local_c = FUN_0006f5ee(local_18,local_1c);
  }
  if (local_c == 0) {
    FUN_00020326(6,0x9d,0x9c,"pmeth_lib.c",0xa3);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00029df8(0x28,"pmeth_lib.c",0xa7);
    if (piVar2 == (int *)0x0) {
      if (local_18 != 0) {
        FUN_0003d1ec(local_18);
      }
      FUN_00020326(6,0x9d,0x41,"pmeth_lib.c",0xae);
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[1] = local_18;
      *piVar2 = local_c;
      piVar2[4] = 0;
      piVar2[2] = param_1;
      piVar2[3] = 0;
      piVar2[7] = 0;
      if (param_1 != 0) {
        FUN_0002963a(param_1 + 8,1,10,"pmeth_lib.c",0xb8);
      }
      piVar2[5] = 0;
      if ((*(int *)(local_c + 8) != 0) && (iVar1 = (**(code **)(local_c + 8))(piVar2), iVar1 < 1)) {
        FUN_000425f6(piVar2);
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}
