// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0007dbd8、FUN_0001f6d0，操作全局量 DAT_00099378，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f6dc
// 地址：0x1f6dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f6dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = *(int **)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  pcVar1 = DAT_00099378;
  iVar2 = *(int *)(*piVar3 + 0xd4);
  uVar4 = *(undefined4 *)(iVar2 + 0x2c);
  *(int *)(iVar2 + 0x10) = param_2;
  if (param_2 < 0) {
    iVar2 = *(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x1c);
    param_2 = FUN_0007dbd8((int)((longlong)param_2 * -0x400),
                           (int)((ulonglong)((longlong)param_2 * -0x400) >> 0x20),iVar2,
                           iVar2 >> 0x1f,param_4);
  }
  (*pcVar1)(uVar4,param_2);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f6d0(param_1);
  }
  return 0;
}
