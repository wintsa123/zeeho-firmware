// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::isSpace_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_414e7680
// 地址：0x414e7680
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414e7680(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 != 0x20) && (4 < param_1 - 9)) {
    if (param_1 < 0x80) {
      return 0;
    }
    if ((param_1 != 0x85) && (param_1 != 0xa0)) {
      uVar1 = QChar::isSpace_helper(param_1);
      return uVar1;
    }
  }
  return 1;
}
