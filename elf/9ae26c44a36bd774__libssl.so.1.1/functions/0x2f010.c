// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x390、0x198、0x32b，返回处理结果。
// 名称：FUN_0002f010
// 地址：0x2f010
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f010(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 6) {
    uVar1 = 0;
  }
  else if (param_1 == 0x390) {
    uVar1 = 1;
  }
  else if (param_1 == 0x74) {
    uVar1 = 2;
  }
  else if (param_1 == 0x198) {
    uVar1 = 3;
  }
  else if (param_1 == 0x32b) {
    uVar1 = 4;
  }
  else if (param_1 == 0x3d3) {
    uVar1 = 5;
  }
  else if (param_1 == 0x3d4) {
    uVar1 = 6;
  }
  else if (param_1 == 0x43f) {
    uVar1 = 7;
  }
  else {
    if (param_1 != 0x440) {
      return 0;
    }
    uVar1 = 8;
  }
  *param_2 = uVar1;
  return 1;
}
