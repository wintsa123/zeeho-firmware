// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_00020326、FUN_0005f7c8、FUN_0005f884、FUN_0008c7e0，使用字符串 "ec2_smpl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000653e0
// 地址：0x653e0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000653e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  local_20 = param_2;
  if ((param_2 == 0) && (local_20 = FUN_0005f732(), local_10 = local_20, local_20 == 0)) {
    FUN_00020326(0x10,0x9f,0x41,"ec2_smpl.c",0x10c);
  }
  else {
    FUN_0005f7c8(local_20);
    iVar1 = FUN_0005f884(local_20);
    if (((iVar1 != 0) && (iVar2 = FUN_0008c7e0(iVar1,param_1 + 0x88,param_1 + 0x5c), iVar2 != 0)) &&
       (*(int *)(iVar1 + 4) != 0)) {
      local_c = 1;
    }
  }
  if (local_20 != 0) {
    FUN_0005f82e(local_20);
  }
  if (local_10 != 0) {
    FUN_0005f798(local_10);
  }
  return local_c;
}
