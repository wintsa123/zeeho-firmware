// 功能：实现 sws_normalizeVec：处理相关业务逻辑；调用 sws_scaleVec，根据条件分支处理，包含循环遍历。
// 名称：sws_normalizeVec
// 地址：0x40560
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_normalizeVec(int *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double in_d0;
  double dVar3;
  double dVar4;

  pdVar2 = (double *)*param_1;
  dVar3 = 0.0;
  if (0 < param_1[1]) {
    pdVar1 = pdVar2 + param_1[1];
    do {
      dVar4 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      dVar3 = dVar3 + dVar4;
    } while (pdVar1 != pdVar2);
  }
  sws_scaleVec(SUB84(in_d0 / dVar3,0));
  return;
}
