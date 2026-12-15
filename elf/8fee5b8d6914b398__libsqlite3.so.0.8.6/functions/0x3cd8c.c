// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00020c88、FUN_00020cb8、FUN_0002cf84、FUN_000274a4，使用字符串 "tbl_name=%Q"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cd8c
// 地址：0x3cd8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003cd8c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = param_1[2];
  if ((iVar5 != 0) || (iVar5 = FUN_0002cfcc(), iVar5 != 0)) {
    uVar4 = *param_1;
    if (param_2[0x10] == 0) {
      uVar1 = 0xfff0bdc0;
    }
    else {
      uVar1 = FUN_00020c88(uVar4);
    }
    for (puVar2 = (undefined4 *)FUN_00020cb8(uVar4,*(undefined1 *)((int)param_1 + 0x96),param_2);
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[8]) {
      if (puVar2[5] == 0) {
        uVar4 = 0xfff0bdc0;
      }
      else {
        uVar4 = FUN_00020c88(*param_1);
      }
      uVar6 = *puVar2;
      uVar4 = FUN_0002cf84(iVar5,0x8c,uVar4,0,0);
      FUN_000274a4(iVar5,uVar4,uVar6,0);
    }
    uVar6 = *param_2;
    uVar4 = FUN_0002cf84(iVar5,0x8a,uVar1,0,0);
    FUN_000274a4(iVar5,uVar4,uVar6,0);
    iVar3 = FUN_0003c380(*param_1,"tbl_name=%Q",param_3);
    if (iVar3 != 0) {
      FUN_0002d1c4(iVar5,uVar1,iVar3);
      iVar3 = FUN_0003c930(param_1,param_2);
      if (iVar3 != 0) {
        FUN_0002d1c4(iVar5,1,iVar3);
        return;
      }
    }
  }
  return;
}
