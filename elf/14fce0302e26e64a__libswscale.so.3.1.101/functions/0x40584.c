// 功能：实现 sws_getGaussianVec：查询、读取或获取所需数据；调用 sws_allocVec、VectorSignedToFloat、exp、SQRT、sws_normalizeVec，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sws_getGaussianVec
// 地址：0x40584
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int * sws_getGaussianVec(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  double *pdVar4;
  uint uVar5;
  uint in_fpscr;
  uint uVar6;
  double in_d0;
  double in_d1;
  double dVar7;
  double dVar8;

  uVar6 = in_fpscr & 0xfffffff;
  if ((0.0 <= in_d0) && (0.0 <= in_d1)) {
    uVar5 = (uint)(longlong)(in_d0 * in_d1 + 0.5) | 1;
    piVar1 = (int *)sws_allocVec(uVar5);
    if (piVar1 != (int *)0x0) {
      if (0 < (int)uVar5) {
        pdVar4 = (double *)*piVar1;
        dVar7 = (double)VectorSignedToFloat(uVar5 - 1,(byte)(uVar6 >> 0x16) & 3);
        uVar2 = 0;
        do {
          uVar3 = uVar2 + 1;
          dVar8 = (double)VectorSignedToFloat(uVar2,(byte)(uVar6 >> 0x16) & 3);
          dVar8 = exp(((dVar7 * 0.5 - dVar8) * (dVar8 - dVar7 * 0.5)) / ((in_d0 + in_d0) * in_d0));
          *pdVar4 = dVar8 / SQRT((in_d0 + in_d0) * 3.141592653589793);
          pdVar4 = pdVar4 + 1;
          uVar2 = uVar3;
        } while (uVar5 != uVar3);
      }
      sws_normalizeVec(0,piVar1);
      return piVar1;
    }
  }
  return (int *)0x0;
}
