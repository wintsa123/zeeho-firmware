// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008ed2e，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a4502，根据条件分支处理。
// 名称：FUN_000a442c
// 地址：0xa442c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a442c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if ((*(int *)(param_2 + 0x40) == 0) && (iVar1 = FUN_0008f194(param_1,param_2), iVar1 == 0)) {
    local_24 = param_3;
    if (param_3 == 0) {
      local_24 = FUN_0005f732();
      local_c = local_24;
      if (local_24 == 0) {
        local_10 = 0;
        goto LAB_000a4502;
      }
    }
    FUN_0005f7c8(local_24);
    uVar2 = FUN_0005f884(local_24);
    iVar1 = FUN_0005f884(local_24);
    if (((iVar1 != 0) && (iVar3 = FUN_0008ed2e(param_1,param_2,uVar2,iVar1,local_24), iVar3 != 0))
       && (iVar1 = FUN_0008ec3a(param_1,param_2,uVar2,iVar1,local_24), iVar1 != 0)) {
      if (*(int *)(param_2 + 0x40) == 0) {
        FUN_00020326(0x10,0x66,0x44,"ecp_smpl.c",0x5f6);
      }
      else {
        local_10 = 1;
      }
    }
    FUN_0005f82e(local_24);
    if (local_c != 0) {
      FUN_0005f798(local_c);
    }
  }
  else {
    local_10 = 1;
  }
LAB_000a4502:
  return local_10;
}
