// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_000274a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d088
// 地址：0x2d088
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d088(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5,
                 undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    iVar3 = FUN_0002cfcc(param_1,param_2,param_2);
  }
  if (param_3 == 2) {
    iVar2 = *(int *)(param_1 + 0x7c);
    if (*(int *)(param_1 + 0x7c) == 0) {
      iVar2 = param_1;
    }
    *(undefined1 *)(iVar2 + 0x15) = 1;
  }
  uVar1 = FUN_0002cf84(iVar3,0x4b,param_2,param_3,0);
  FUN_000274a4(iVar3,uVar1,param_4,(int)param_5);
  if (0 < *(int *)(iVar3 + 0x88)) {
    *(undefined1 *)(*(int *)(iVar3 + 0x88) * 0x14 + *(int *)(iVar3 + 0x58) + -0x11) = param_6;
  }
  return;
}
