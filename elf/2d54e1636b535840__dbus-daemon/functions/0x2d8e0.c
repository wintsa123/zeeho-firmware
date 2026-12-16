// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d7cc、FUN_00029cdc、FUN_0002d480、FUN_00029ccc、FUN_0002682c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d8e0
// 地址：0x2d8e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002d8e0(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;

  do {
    iVar2 = FUN_0002d7cc(param_1);
    if (iVar2 != 0) {
      bVar4 = iVar2 != 2;
      iVar2 = FUN_00029cdc(*(undefined4 *)(param_1 + 0xc));
joined_r0x0002d938:
      if (iVar2 == 0) {
        return bVar4;
      }
      FUN_0002d480(param_1);
      return bVar4;
    }
    iVar2 = FUN_00029ccc(*(undefined4 *)(param_1 + 0xc));
    iVar1 = FUN_0002682c(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_00029cd4(*(undefined4 *)(param_1 + 0xc),iVar2);
      iVar2 = FUN_00029cdc(*(undefined4 *)(param_1 + 0xc));
      bVar4 = false;
      goto joined_r0x0002d938;
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
    }
    FUN_0001fab8(*(undefined4 *)(param_1 + 8),iVar2);
  } while( true );
}
