// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279a6、FUN_0006ad94、FUN_00020326、FUN_0006ade0、FUN_0002bf8a，使用字符串 "dsa_ameth.c"，并访问全局量 LAB_00094274，根据条件分支处理。
// 名称：FUN_0009419c
// 地址：0x9419c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009419c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;

  local_c = (int *)0x0;
  local_20 = 0;
  local_14 = *(int *)(param_2 + 0x14);
  if ((((*(int *)(param_2 + 0x18) == 0) || (*(int *)(local_14 + 0xc) == 0)) ||
      (*(int *)(local_14 + 0x10) == 0)) || (*(int *)(local_14 + 0x14) == 0)) {
    local_10 = 0xffffffff;
  }
  else {
    local_18 = (int *)FUN_000279a6();
    iVar1 = FUN_0006ad94(local_14,local_18 + 2);
    *local_18 = iVar1;
    if (*local_18 < 1) {
      FUN_00020326(10,0x76,0x41,"dsa_ameth.c",0x9a);
      goto LAB_00094274;
    }
    local_c = local_18;
    local_10 = 0x10;
  }
  *(undefined4 *)(local_14 + 8) = 0;
  local_1c = FUN_0006ade0(local_14,&local_20);
  if (local_1c < 1) {
    FUN_00020326(10,0x76,0x41,"dsa_ameth.c",0xa9);
  }
  else {
    uVar2 = FUN_0002bf8a(0x74);
    iVar1 = FUN_00075e2a(param_1,uVar2,local_10,local_c,local_20,local_1c);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_00094274:
  if (local_20 != 0) {
    FUN_0002a054(local_20);
  }
  if (local_c != (int *)0x0) {
    FUN_00027a16(local_c);
  }
  return 0;
}
