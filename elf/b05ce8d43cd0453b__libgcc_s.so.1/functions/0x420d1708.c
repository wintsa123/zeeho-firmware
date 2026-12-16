// 功能：实现 __powidf2：处理相关业务逻辑；操作全局量 LAB_420d1732，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__powidf2
// 地址：0x420d1708
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __powidf2(uint param_1)

{
  uint uVar1;
  double in_d0;
  double dVar2;

  uVar1 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  dVar2 = 1.0;
  if ((uVar1 & 1) != 0) {
    dVar2 = in_d0;
  }
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    while (in_d0 = in_d0 * in_d0, (int)(uVar1 << 0x1f) < 0) {
      uVar1 = uVar1 >> 1;
      dVar2 = dVar2 * in_d0;
      if (uVar1 == 0) goto LAB_420d1732;
    }
  }
LAB_420d1732:
  if ((int)param_1 < 0) {
    dVar2 = 1.0 / dVar2;
  }
  return SUB84(dVar2,0);
}
