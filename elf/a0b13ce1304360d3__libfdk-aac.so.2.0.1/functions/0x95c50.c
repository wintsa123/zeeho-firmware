// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000a46ec、FUN_000a4730、FUN_000a90b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095c50
// 地址：0x95c50
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00095c50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c [2];

  iVar2 = param_5[4];
  iVar3 = *param_5;
  iVar4 = param_5[1];
  FUN_000a8b30(param_1,0x1ec);
  *(undefined4 *)(param_1 + 0x1e4) = param_11;
  *(undefined4 *)(param_1 + 0x1e8) = param_12;
  if (iVar3 == 0) {
    iVar2 = 0x20000000;
    local_30 = 2;
  }
  else {
    iVar2 = FUN_000a46ec(iVar4 * iVar2,iVar3 << 2,&local_30);
    local_30 = local_30 + 2;
  }
  iVar3 = FUN_000a4730(param_3,param_4);
  iVar3 = iVar3 + -0x147ae14;
  if (iVar3 < 0x346dc) {
    iVar3 = 0x346dc;
  }
  iVar3 = FUN_000a46ec(0x27525,(int)((ulonglong)((longlong)iVar3 * (longlong)iVar3) >> 0x20) << 1,
                       local_2c);
  local_2c[0] = local_2c[0] + local_30;
  if (param_2 << 0x1f < 0) {
    local_2c[0] = local_2c[0] + -1;
  }
  iVar4 = param_5[0xe];
  *(undefined4 *)(param_1 + 0x1d8) = param_7;
  uVar1 = FUN_000a90b0(iVar4 << 7,param_8);
  iVar4 = param_5[0x16];
  *(int *)(param_1 + 0x1c4) = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar2) >> 0x20) << 1;
  *(int *)(param_1 + 0x1c8) = local_2c[0];
  *(int *)(param_1 + 0x1e0) = iVar4;
  *(undefined4 *)(param_1 + 0x1dc) = param_8;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = param_6;
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  return 0;
}
