// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001998c、FUN_0008ffea、FUN_000974ac、FUN_0008603c、FUN_0009c61e，使用字符串 "%s: bogus data on line %d"，并访问全局量 DAT_000bb1ac，根据条件分支处理。
// 名称：FUN_0006c22c
// 地址：0x6c22c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006c22c(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *local_2c;
  undefined4 uStack_28;

  uVar5 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  iVar1 = FUN_0001998c();
  if (iVar1 != 0) {
    iVar4 = 0;
    while( true ) {
      local_2c = (code *)0x7ffff000;
      iVar2 = FUN_0008ffea(iVar1,&DAT_000bb1ac,&local_2c,0x7ffff000,uVar5);
      if (iVar2 == 0) break;
      if ((iVar4 != 0) && (iVar3 = (*param_2)(), iVar3 != 0)) {
        FUN_000974ac("%s: bogus data on line %d",param_1,iVar4 + 1);
      }
      FUN_0008603c(iVar2);
      iVar4 = iVar4 + 1;
    }
    FUN_0009c61e(iVar1);
  }
  return;
}
