// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffcf8。
// 名称：FUN_00034ad4
// 地址：0x34ad4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034ad4(int param_1,char *param_2,uint param_3)

{
  uint uVar1;

  if ((param_1 != 0) && (*param_2 != '/')) {
    return 0xfffffcf8;
  }
  uVar1 = 1;
  do {
    if (param_3 <= uVar1) {
      return 0;
    }
    if (param_2[1] == '+') {
      if (*param_2 != '/') {
        return 0xfffffcf8;
      }
      if ((uVar1 + 1 < param_3) && (param_2[2] != '/')) {
        return 0xfffffcf8;
      }
    }
    else if (param_2[1] == '#') {
      if (*param_2 != '/') {
        return 0xfffffcf8;
      }
      if (uVar1 + 1 < param_3) {
        return 0xfffffcf8;
      }
    }
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 1;
  } while( true );
}
