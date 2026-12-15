// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0008a95c、FUN_0008815e、FUN_0002da22，操作全局量 LAB_0009ebea、UNK_000ce14c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009eb06
// 地址：0x9eb06
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009eb06(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  FUN_0005f7c8(param_5);
  iVar1 = FUN_0005f884(param_5);
  if ((((iVar1 != 0) && (iVar2 = FUN_0008a95c(param_1,param_2,0,1), iVar2 != 0)) &&
      (iVar2 = FUN_0008815e(0,iVar1,param_1,param_3,param_5), iVar2 != 0)) &&
     (iVar1 = FUN_0002da22(param_1,param_1,iVar1), iVar1 != 0)) {
    if (param_4 == 0) {
      iVar1 = FUN_0002f970(param_1,1);
    }
    else {
      iVar1 = FUN_0002d698(param_1,param_1,param_4);
    }
    while (iVar1 != 0) {
      local_c = 1;
      while( true ) {
        if (0x7ff < local_c) {
          local_10 = 1;
          goto LAB_0009ebea;
        }
        uVar3 = FUN_0002f818(param_1,*(undefined2 *)(&UNK_000ce14c + local_c * 2));
        if (uVar3 < 2) break;
        local_c = local_c + 1;
      }
      iVar1 = FUN_0002d698(param_1,param_1,param_3);
    }
  }
LAB_0009ebea:
  FUN_0005f82e(param_5);
  return local_10;
}
