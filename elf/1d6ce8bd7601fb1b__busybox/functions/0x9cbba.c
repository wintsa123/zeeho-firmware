// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef、0xffffffff，返回处理结果。
// 名称：FUN_0009cbba
// 地址：0x9cbba
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cbba(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int extraout_r1;
  uint uVar1;
  bool bVar2;

  if ((param_5 == 1) && (param_1[2] != 0)) {
    uVar1 = param_1[2] - param_1[1];
    bVar2 = param_3 < uVar1;
    param_3 = param_3 - uVar1;
    param_4 = (param_4 - ((int)uVar1 >> 0x1f)) - (uint)bVar2;
  }
  if ((param_1[5] == param_1[7]) ||
     ((*(code *)param_1[9])(param_1,0,0,(code *)param_1[9],param_1,param_2), param_1[5] != 0)) {
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    (*(code *)param_1[10])(param_1,(code *)param_1[10],param_3,param_4,param_5);
    if (-1 < extraout_r1) {
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = *param_1 & 0xffffffef;
      return 0;
    }
  }
  return 0xffffffff;
}
