// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026e98、FUN_0002bc8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cd5c
// 地址：0x2cd5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0002cd5c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if ((*(ushort *)(param_1 + 2) & 0x2460) != 0) {
    FUN_00026e98();
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  uVar1 = *(ushort *)(param_1 + 2);
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[3] = uVar3;
  uVar3 = param_2[4];
  *(ushort *)(param_1 + 2) = uVar1 & 0xfbff;
  param_1[4] = uVar3;
  if (((uVar1 & 0x12) == 0) || (uVar2 = *(ushort *)(param_2 + 2), (int)((uint)uVar2 << 0x14) < 0)) {
    return 0;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0xfbff | 0x1000;
  uVar3 = FUN_0002bc8c(param_1,uVar1,(uint)uVar2 << 0x14,param_4);
  return uVar3;
}
