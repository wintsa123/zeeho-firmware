// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001492e，根据条件分支处理，包含循环遍历，使用常量 0x133。
// 名称：FUN_000148ec
// 地址：0x148ec
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000148ec(int param_1)

{
  bool bVar1;
  double dVar2;
  double dVar3;

  if (param_1 < 0) {
    if (param_1 < -0x133) {
      return 0;
    }
    param_1 = -param_1;
    bVar1 = true;
  }
  else {
    if (param_1 == 0) {
      dVar2 = 0.0;
      goto LAB_0001492e;
    }
    bVar1 = false;
  }
  dVar2 = 1.0;
  dVar3 = 10.0;
  do {
    if (param_1 << 0x1f < 0) {
      dVar2 = dVar2 * dVar3;
    }
    param_1 = param_1 >> 1;
    dVar3 = dVar3 * dVar3;
  } while (param_1 != 0);
  if (bVar1) {
    return SUB84(1.0 / dVar2,0);
  }
LAB_0001492e:
  return SUB84(dVar2,0);
}
