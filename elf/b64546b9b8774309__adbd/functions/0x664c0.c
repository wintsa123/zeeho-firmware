// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008eda8，操作全局量 LAB_00066612，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000664c0
// 地址：0x664c0
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000664c0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_30;
  uint local_10;
  int local_c;

  local_c = 0;
  local_10 = 0xffffffff;
  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0008f194(param_1,param_3);
    if (iVar1 == 0) {
      if ((*(int *)(param_2 + 0x40) == 0) || (*(int *)(param_3 + 0x40) == 0)) {
        local_30 = param_4;
        if (param_4 == 0) {
          local_30 = FUN_0005f732();
          local_c = local_30;
          if (local_30 == 0) {
            local_10 = 0xffffffff;
            goto LAB_00066612;
          }
        }
        FUN_0005f7c8(local_30);
        uVar2 = FUN_0005f884(local_30);
        uVar3 = FUN_0005f884(local_30);
        uVar4 = FUN_0005f884(local_30);
        iVar1 = FUN_0005f884(local_30);
        if (((iVar1 != 0) &&
            (iVar5 = FUN_0008eda8(param_1,param_2,uVar2,uVar3,local_30), iVar5 != 0)) &&
           (iVar5 = FUN_0008eda8(param_1,param_3,uVar4,iVar1,local_30), iVar5 != 0)) {
          iVar5 = FUN_0002e584(uVar2,uVar4);
          if ((iVar5 == 0) && (iVar1 = FUN_0002e584(uVar3,iVar1), iVar1 == 0)) {
            local_10 = 0;
          }
          else {
            local_10 = 1;
          }
        }
        if (local_30 != 0) {
          FUN_0005f82e(local_30);
        }
        if (local_c != 0) {
          FUN_0005f798(local_c);
        }
      }
      else {
        iVar1 = FUN_0002e584(param_2 + 4,param_3 + 4);
        if ((iVar1 == 0) && (iVar1 = FUN_0002e584(param_2 + 0x18,param_3 + 0x18), iVar1 == 0)) {
          local_10 = 0;
        }
        else {
          local_10 = 1;
        }
      }
    }
    else {
      local_10 = 1;
    }
  }
  else {
    iVar1 = FUN_0008f194(param_1,param_3);
    local_10 = (uint)(iVar1 == 0);
  }
LAB_00066612:
  return local_10;
}
