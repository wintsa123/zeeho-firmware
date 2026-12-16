// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e0ee、FUN_0008c6c2、FUN_0005f7c8、FUN_0005f884，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x80 处的函数指针间接调用。
// 名称：FUN_000669f6
// 地址：0x669f6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000669f6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;

  local_14 = 0;
  if (*(int *)(param_5 + 4) == 0) {
    FUN_0002e2f2(param_6,0);
    FUN_0002e2f2(param_7,0);
    local_14 = 1;
  }
  else if (*(int *)(param_7 + 4) == 0) {
    iVar1 = FUN_0002e0ee(param_6,param_2);
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      iVar1 = FUN_0008c6c2(param_7,param_2,param_3);
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = 2;
      }
    }
  }
  else {
    FUN_0005f7c8(param_8);
    uVar2 = FUN_0005f884(param_8);
    uVar3 = FUN_0005f884(param_8);
    iVar1 = FUN_0005f884(param_8);
    if (((((((iVar1 != 0) && (iVar4 = FUN_0002e2f2(iVar1,1), iVar4 != 0)) &&
           (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,uVar2,param_5,param_7,param_8),
           iVar4 != 0)) &&
          ((iVar4 = (**(code **)(*param_1 + 0x80))(param_1,param_5,param_5,param_2,param_8),
           iVar4 != 0 && (iVar4 = FUN_0008c6c2(param_5,param_5,param_4), iVar4 != 0)))) &&
         (((iVar4 = (**(code **)(*param_1 + 0x80))(param_1,param_7,param_7,param_2,param_8),
           iVar4 != 0 &&
           ((iVar4 = (**(code **)(*param_1 + 0x80))(param_1,param_4,param_7,param_4,param_8),
            iVar4 != 0 && (iVar4 = FUN_0008c6c2(param_7,param_7,param_6), iVar4 != 0)))) &&
          (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,param_7,param_7,param_5,param_8),
          iVar4 != 0)))) &&
        ((((iVar4 = (**(code **)(*param_1 + 0x84))(param_1,uVar3,param_2,param_8), iVar4 != 0 &&
           (iVar4 = FUN_0008c6c2(uVar3,uVar3,param_3), iVar4 != 0)) &&
          (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,uVar3,uVar3,uVar2,param_8), iVar4 != 0))
         && (((iVar4 = FUN_0008c6c2(uVar3,uVar3,param_7), iVar4 != 0 &&
              (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,uVar2,uVar2,param_2,param_8),
              iVar4 != 0)) &&
             ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,uVar2,iVar1,uVar2,param_8), iVar1 != 0
              && ((iVar1 = (**(code **)(*param_1 + 0x80))(param_1,uVar3,uVar2,uVar3,param_8),
                  iVar1 != 0 &&
                  (iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_6,param_4,uVar2,param_8),
                  iVar1 != 0)))))))))) &&
       ((iVar1 = FUN_0008c6c2(param_7,param_6,param_2), iVar1 != 0 &&
        ((iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_7,param_7,uVar3,param_8), iVar1 != 0
         && (iVar1 = FUN_0008c6c2(param_7,param_7,param_3), iVar1 != 0)))))) {
      local_14 = 2;
    }
    FUN_0005f82e(param_8);
  }
  return local_14;
}
