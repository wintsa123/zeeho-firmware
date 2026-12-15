// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d008、FUN_0002cf84、FUN_000207bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d750
// 地址：0x2d750
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = *(undefined4 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x13) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c) + 1;
    *(int *)(param_1 + 0x2c) = iVar3;
  }
  else {
    bVar1 = *(char *)(param_1 + 0x13) - 1;
    *(byte *)(param_1 + 0x13) = bVar1;
    iVar3 = *(int *)(param_1 + (bVar1 + 0x58) * 4);
  }
  FUN_0002d008(uVar2,0x1f,param_2,param_3,param_5,param_4);
  FUN_0002cf84(uVar2,99,param_5,param_4,iVar3);
  FUN_0002cf84(uVar2,0x7e,param_2,iVar3,0);
  if (iVar3 == 0) {
    return;
  }
  FUN_000207bc(param_1,iVar3);
  return;
}
