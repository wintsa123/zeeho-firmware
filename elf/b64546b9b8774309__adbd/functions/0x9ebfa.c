// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002f3d0、FUN_0008a95c、FUN_0008815e，操作全局量 LAB_0009ed70、UNK_000ce14c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ebfa
// 地址：0x9ebfa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009ebfa(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  FUN_0005f7c8(param_5);
  uVar1 = FUN_0005f884(param_5);
  uVar2 = FUN_0005f884(param_5);
  iVar3 = FUN_0005f884(param_5);
  if ((((iVar3 != 0) && (iVar4 = FUN_0002f3d0(iVar3,param_3), iVar4 != 0)) &&
      (iVar4 = FUN_0008a95c(uVar2,param_2 + -1,0,1), iVar4 != 0)) &&
     ((iVar4 = FUN_0008815e(0,uVar1,uVar2,iVar3,param_5), iVar4 != 0 &&
      (iVar4 = FUN_0002da22(uVar2,uVar2,uVar1), iVar4 != 0)))) {
    if (param_4 == 0) {
      iVar4 = FUN_0002f970(uVar2,1);
    }
    else {
      iVar4 = FUN_0002f3d0(uVar1,param_4);
      if (iVar4 == 0) goto LAB_0009ed70;
      iVar4 = FUN_0002d698(uVar2,uVar2,uVar1);
    }
    if ((iVar4 != 0) && (iVar4 = FUN_0002f2e2(param_1,uVar2), iVar4 != 0)) {
      iVar4 = FUN_0002f970(param_1,1);
      while (iVar4 != 0) {
        local_c = 1;
        while( true ) {
          if (0x7ff < local_c) {
            local_10 = 1;
            goto LAB_0009ed70;
          }
          iVar4 = FUN_0002f818(param_1,*(undefined2 *)(&UNK_000ce14c + local_c * 2));
          if ((iVar4 == 0) ||
             (iVar4 = FUN_0002f818(uVar2,*(undefined2 *)(&UNK_000ce14c + local_c * 2)), iVar4 == 0))
          break;
          local_c = local_c + 1;
        }
        iVar4 = FUN_0002d698(param_1,param_1,param_3);
        if (iVar4 == 0) break;
        iVar4 = FUN_0002d698(uVar2,uVar2,iVar3);
      }
    }
  }
LAB_0009ed70:
  FUN_0005f82e(param_5);
  return local_10;
}
