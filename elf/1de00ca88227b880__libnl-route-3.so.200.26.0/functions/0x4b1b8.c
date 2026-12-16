// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9。
// 名称：FUN_0004b1b8
// 地址：0x4b1b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0004b1b8(undefined2 *param_1,undefined2 *param_2,uint param_3,uint param_4,uint param_5,
            uint param_6,uint *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_3 == 0 || param_3 <= param_4) && (param_4 == 0 || param_3 != 0)) {
    uVar2 = *param_7;
    uVar3 = param_7[1];
    *param_1 = (short)param_3;
    if (param_3 != 0) {
      *param_2 = (short)param_4;
      *param_7 = param_5 | uVar2;
      param_7[1] = param_6 | uVar3;
      return 0;
    }
    *param_2 = 0;
    *param_7 = uVar2 & ~param_5;
    param_7[1] = uVar3 & ~param_6;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
