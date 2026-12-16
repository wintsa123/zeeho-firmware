// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d1ec
// 地址：0xd1ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000d1ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint unaff_r5;

  *(uint *)param_1 = param_1;
  *(uint *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 8) = param_3;
  do {
    if (param_3 <= param_1 + 1) {
      return 0;
    }
    if (*(byte *)(param_1 + 1) == param_2) {
      return param_1 + 1;
    }
    if (param_3 <= param_1 + 2) {
      return 0;
    }
    if (*(byte *)(param_1 + 2) == param_2) {
      return param_1 + 2;
    }
    if (param_3 <= param_4) {
      return 0;
    }
    uVar2 = param_4 + 4;
    if (*(byte *)(param_1 + 3) == param_2) {
      return unaff_r5;
    }
    param_1 = param_1 + 4;
    if (param_3 <= param_1) {
      return 0;
    }
    pbVar1 = (byte *)(param_4 + 1);
    param_4 = uVar2;
    unaff_r5 = uVar2;
  } while (*pbVar1 != param_2);
  return param_1;
}
