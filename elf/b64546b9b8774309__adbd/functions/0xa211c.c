// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_00020326、FUN_0005f732、FUN_0005f7c8、FUN_0005f884，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a22ac，根据条件分支处理。
// 名称：FUN_000a211c
// 地址：0xa211c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000a211c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_0002dd30(param_2);
  if (((iVar1 < 3) || ((int)param_2[1] < 1)) || ((*(uint *)*param_2 & 1) == 0)) {
    FUN_00020326(0x10,0xa6,0x67,"ecp_smpl.c",0xb2);
    local_14 = 0;
  }
  else {
    if (param_5 == 0) {
      param_5 = FUN_0005f732();
      local_18 = param_5;
      if (param_5 == 0) {
        local_14 = 0;
        goto LAB_000a22ac;
      }
    }
    FUN_0005f7c8(param_5);
    iVar1 = FUN_0005f884(param_5);
    if ((iVar1 != 0) && (iVar2 = FUN_0002e0ee(param_1 + 0x12,param_2), iVar2 != 0)) {
      FUN_0002e92c(param_1 + 0x12,0);
      iVar2 = FUN_0008a36a(iVar1,param_3,param_2,param_5);
      if (iVar2 != 0) {
        if (*(int *)(*param_1 + 0x8c) == 0) {
          iVar2 = FUN_0002e0ee(param_1 + 0x1d,iVar1);
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x8c))(param_1,param_1 + 0x1d,iVar1,param_5);
        }
        if ((((iVar2 != 0) &&
             (iVar2 = FUN_0008a36a(param_1 + 0x22,param_4,param_2,param_5), iVar2 != 0)) &&
            ((*(int *)(*param_1 + 0x8c) == 0 ||
             (iVar2 = (**(code **)(*param_1 + 0x8c))(param_1,param_1 + 0x22,param_1 + 0x22,param_5),
             iVar2 != 0)))) && (iVar2 = FUN_0002f970(iVar1,3), iVar2 != 0)) {
          iVar1 = FUN_0002e584(iVar1,param_1 + 0x12);
          param_1[0x27] = (uint)(iVar1 == 0);
          local_14 = 1;
        }
      }
    }
    FUN_0005f82e(param_5);
    if (local_18 != 0) {
      FUN_0005f798(local_18);
    }
  }
LAB_000a22ac:
  return local_14;
}
