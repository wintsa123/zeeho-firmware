// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001daa4、FUN_0002dfc4，根据条件分支处理。
// 名称：FUN_0002e008
// 地址：0x2e008
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e008(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1[0x71] == 0) {
    return;
  }
  iVar2 = param_1[0x6e];
  if (iVar2 == 0) {
    return;
  }
  uVar3 = *param_1;
  uVar1 = FUN_0001daa4(uVar3,param_1[0x71],param_1[0x72],(int)param_1[0x72] >> 0x1f);
  FUN_0002dfc4(uVar3,iVar2 + 0x30,iVar2 + 0x34,uVar1);
  return;
}
