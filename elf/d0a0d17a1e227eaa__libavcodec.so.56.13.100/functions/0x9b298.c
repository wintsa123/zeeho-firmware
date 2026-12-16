// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ffff。
// 名称：FUN_0009b298
// 地址：0x9b298
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009b298(int *param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  *param_2 = 0x3ffff;
  *param_3 = 0;
  uVar1 = param_1[2];
  uVar3 = *(uint *)(*param_1 + (uVar1 >> 3));
  uVar2 = uVar1 + 0x12;
  if ((uint)param_1[4] <= uVar1 + 0x12) {
    uVar2 = param_1[4];
  }
  param_1[2] = uVar2;
  *param_4 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar1 & 7)) >> 0xe;
  return;
}
