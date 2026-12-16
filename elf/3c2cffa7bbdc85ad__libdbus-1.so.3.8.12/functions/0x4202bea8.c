// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202bcc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202bea8
// 地址：0x4202bea8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202bea8(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = (uint)*param_2;
  if (uVar2 != 0) {
    pbVar3 = param_2 + 1;
    bVar1 = param_2[1];
    while (bVar1 != 0) {
      uVar2 = uVar2 * 0x1f + (uint)bVar1;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
  }
  FUN_4202bcc8(param_1,param_2,*(uint *)(param_1 + 0x2c) & uVar2,(undefined *)0x83e138ed,param_3,
               param_4,param_5);
  return;
}
