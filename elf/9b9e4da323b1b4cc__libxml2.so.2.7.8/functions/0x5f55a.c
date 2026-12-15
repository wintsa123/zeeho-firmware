// 功能：实现 xmlXPathDivValues：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToNumber、FUN_0005c024、xmlXPathNumberFunction，操作全局量 LAB_0005f570、LAB_0005f5c6，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathDivValues
// 地址：0x5f55a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathDivValues(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *extraout_r3;
  char cVar6;
  undefined4 extraout_s1;
  double dVar7;
  double dVar8;

  iVar2 = valuePop();
  if (iVar2 == 0) {
    uVar3 = 10;
LAB_0005f570:
    xmlXPathErr(param_1,uVar3);
    return;
  }
  uVar3 = xmlXPathCastToNumber();
  dVar7 = (double)CONCAT44(extraout_s1,uVar3);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
    xmlXPathNumberFunction(param_1,1);
  }
  piVar5 = *(int **)(param_1 + 0x10);
  if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) {
    uVar3 = 0xb;
    goto LAB_0005f570;
  }
  if ((NAN(dVar7)) || (dVar8 = *(double *)(piVar5 + 4), NAN(dVar8))) {
LAB_0005f5c6:
    iVar2 = 0x2f4;
  }
  else {
    if (dVar7 != 0.0) {
      *(double *)(piVar5 + 4) = dVar8 / dVar7;
      return;
    }
    iVar2 = FUN_000595a8(uVar3);
    piVar5 = extraout_r3;
    if (iVar2 == 0) {
      if (dVar8 == 0.0) goto LAB_0005f5c6;
      bVar1 = (byte)(((uint)(dVar8 == 0.0) << 0x1e) >> 0x18);
      cVar6 = -((char)((byte)(((uint)(dVar8 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
      if ((bool)(bVar1 >> 6) || (bool)cVar6 != NAN(dVar8)) {
        if (cVar6 == '\0') {
          return;
        }
        goto LAB_0005f5fc;
      }
    }
    else {
      if (dVar8 == 0.0) goto LAB_0005f5c6;
      bVar1 = (byte)(((uint)(dVar8 == 0.0) << 0x1e) >> 0x18);
      cVar6 = -((char)((byte)(((uint)(dVar8 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
      if (!(bool)(bVar1 >> 6) && (bool)cVar6 == NAN(dVar8)) {
LAB_0005f5fc:
        iVar2 = 0x23c;
        goto LAB_0005f5c8;
      }
      if (cVar6 == '\0') {
        return;
      }
    }
    iVar2 = 0x2d8;
  }
LAB_0005f5c8:
  iVar4 = (*(int **)((int)&__DT_PLTGOT + iVar2))[1];
  piVar5[4] = **(int **)((int)&__DT_PLTGOT + iVar2);
  piVar5[5] = iVar4;
  return;
}
