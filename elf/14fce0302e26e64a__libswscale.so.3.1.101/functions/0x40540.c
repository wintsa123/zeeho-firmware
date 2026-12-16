// 功能：实现 sws_scaleVec：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：sws_scaleVec
// 地址：0x40540
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_scaleVec(int *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double in_d0;

  if (0 < param_1[1]) {
    pdVar2 = (double *)*param_1;
    pdVar1 = pdVar2 + param_1[1];
    do {
      *pdVar2 = *pdVar2 * in_d0;
      pdVar2 = pdVar2 + 1;
    } while (pdVar1 != pdVar2);
  }
  return;
}
