// 功能：实现 xmlXPathRoundFunction：处理相关业务逻辑；调用 xmlXPathErr、xmlXPathNumberFunction、NAN、ABS、fmod，操作全局量 LAB_0006dc64、DAT_000f72a4，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathRoundFunction
// 地址：0x6dc0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRoundFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17);
    return;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
LAB_0006dc64:
    xmlXPathErr(param_1,0xb);
    return;
  }
  if (*piVar2 != 3) {
    xmlXPathNumberFunction();
    piVar2 = *(int **)(param_1 + 0x10);
    if ((piVar2 == (int *)0x0) || (*piVar2 != 3)) goto LAB_0006dc64;
  }
  dVar5 = *(double *)(piVar2 + 4);
  uVar4 = in_fpscr & 0xfffffff;
  if (!NAN(dVar5)) {
    if ((ABS(dVar5) <= 1.79769313486232e+308) && (dVar5 != 0.0)) {
      dVar5 = fmod(dVar5,2147483647.0);
      iVar3 = *(int *)(param_1 + 0x10);
      dVar7 = *(double *)(iVar3 + 0x10);
      dVar6 = (double)VectorSignedToFloat((int)(longlong)dVar5,
                                          (byte)((uVar4 & 0xfffffff) >> 0x16) & 3);
      dVar6 = (dVar7 - dVar5) + dVar6;
      if (0.0 <= dVar7) {
        if (dVar6 + 0.5 <= dVar7) {
          dVar6 = dVar6 + 1.0;
        }
        *(double *)(iVar3 + 0x10) = dVar6;
        return;
      }
      if (dVar7 < dVar6 - 0.5) {
        dVar6 = dVar6 - 1.0;
      }
      *(double *)(iVar3 + 0x10) = dVar6;
      uVar1 = DAT_000f72a4;
      if (dVar6 == 0.0) {
        *(undefined4 *)(iVar3 + 0x10) = DAT_000f72a0;
        *(undefined4 *)(iVar3 + 0x14) = uVar1;
        return;
      }
    }
  }
  return;
}
