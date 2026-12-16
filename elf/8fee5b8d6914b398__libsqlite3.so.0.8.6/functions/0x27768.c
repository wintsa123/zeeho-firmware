// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、FUN_0002770c、sqlite3_mutex_leave，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027768
// 地址：0x27768
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00027768(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;
  int iVar5;
  int iVar6;

  sqlite3_mutex_enter(*(undefined4 *)(*param_2 + 0xc));
  iVar4 = (int)*(short *)(param_1 + 0x10);
  if (0 < iVar4) {
    iVar5 = 0;
    iVar6 = 0;
    uVar3 = extraout_r2;
    do {
      iVar6 = iVar6 + 1;
      iVar2 = *(int *)(param_1 + 0x74) + iVar5;
      iVar1 = param_2[0x1d] + iVar5;
      iVar5 = iVar5 + 0x28;
      FUN_0002770c(iVar1,iVar2,uVar3,iVar4,param_4);
      iVar4 = (int)*(short *)(param_1 + 0x10);
      uVar3 = extraout_r2_00;
    } while (iVar6 < iVar4);
  }
  sqlite3_mutex_leave(*(undefined4 *)(*param_2 + 0xc));
  return 0;
}
