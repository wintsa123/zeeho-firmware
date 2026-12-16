// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000247a4、FUN_000571d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00057350
// 地址：0x57350
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00057350(int param_1,int param_2,int param_3,undefined4 *param_4,undefined1 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*(int *)(param_2 + 0x2c) == param_3) {
    FUN_000247a4(param_1 + 0xe7,param_2,param_5);
    uVar1 = *(undefined4 *)(param_2 + 0x20);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    param_4[4] = *(undefined4 *)(param_2 + 0x1c);
    param_4[5] = uVar1;
    param_4[2] = uVar3;
    param_4[3] = uVar4;
    return 0;
  }
  iVar2 = *(int *)(param_3 * 0x18 + param_2 + 0x5c);
  if (iVar2 == 0) {
    *param_4 = 1;
    return 0;
  }
  uVar1 = FUN_000571d8(param_1,iVar2,param_4 + 2,param_4 + 4,param_4 + 5);
  if (param_4[4] == 0) {
    *param_5 = 1;
    return uVar1;
  }
  return uVar1;
}
