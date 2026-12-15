// 功能：实现 xmlXPathSubstringFunction：处理相关业务逻辑；调用 xmlXPathNumberFunction、valuePop、FUN_0005c024、xmlXPathStringFunction、xmlUTF8Strlen，操作全局量 LAB_0005f6e0、LAB_0005f722，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathSubstringFunction
// 地址：0x5f6c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathSubstringFunction(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r2;
  int extraout_r3;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  longlong lVar12;

  if (1 < param_2 - 2U) {
    if (param_1 == 0) {
      return;
    }
    uVar3 = 0xc;
    goto LAB_0005f6e0;
  }
  if (param_2 == 3) {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction(param_1,1);
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 3)) {
      iVar1 = valuePop(param_1);
      dVar7 = *(double *)(iVar1 + 0x10);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
      goto LAB_0005f722;
    }
  }
  else {
    dVar7 = 0.0;
LAB_0005f722:
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction(param_1,1);
    }
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 3)) {
      iVar1 = valuePop(param_1);
      dVar8 = *(double *)(iVar1 + 0x10);
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
        xmlXPathStringFunction(param_1,1);
      }
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 4)) {
        iVar1 = valuePop(param_1);
        uVar11 = xmlUTF8Strlen(*(undefined4 *)(iVar1 + 0x18));
        uVar3 = (undefined4)uVar11;
        if (param_2 != 3) {
          in_fpscr = in_fpscr & 0xfffffff;
          dVar7 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          if (dVar8 < 1.0) {
            dVar8 = 1.0;
          }
        }
        iVar2 = FUN_00059130(SUB84(dVar8,0),uVar3,(int)((ulonglong)uVar11 >> 0x20),uVar3);
        if ((iVar2 == 0) && (!NAN(dVar8 + dVar7))) {
          iVar2 = (int)(longlong)dVar8;
          dVar10 = 0.5;
          dVar9 = (double)VectorSignedToFloat(iVar2,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
          uVar4 = in_fpscr & 0xfffffff | (uint)(dVar8 < dVar9 + 0.5) << 0x1f;
          uVar6 = uVar4 | (uint)(NAN(dVar8) || NAN(dVar9 + 0.5)) << 0x1c;
          if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
            iVar2 = iVar2 + 1;
          }
          lVar12 = FUN_00059130(SUB84(dVar7,0),0,iVar2);
          iVar2 = (int)((ulonglong)lVar12 >> 0x20);
          if ((int)lVar12 == 1) {
            iVar5 = extraout_r2;
            if (lVar12 < 0x100000000) {
              iVar2 = 1;
            }
          }
          else {
            iVar5 = extraout_r3;
            if (((int)lVar12 != -1) && (0.0 <= dVar7)) {
              iVar5 = (int)(longlong)dVar7;
              dVar8 = (double)VectorSignedToFloat(iVar5,(byte)((uVar6 & 0xfffffff) >> 0x16) & 3);
              if (dVar8 + dVar10 <= dVar7) {
                iVar5 = iVar5 + 1;
              }
            }
          }
          uVar4 = iVar2 - 1;
          uVar6 = uVar4 & ~((int)uVar4 >> 0x1f);
          if ((int)(iVar5 + uVar4) < extraout_r2) {
            iVar2 = (iVar5 + uVar4) - uVar6;
          }
          else {
            iVar2 = extraout_r2 - uVar6;
          }
          iVar2 = xmlUTF8Strsub(*(undefined4 *)(iVar1 + 0x18),uVar6,iVar2);
          if (iVar2 != 0) {
            uVar3 = FUN_0005cdb8(*(undefined4 *)(param_1 + 0xc),iVar2);
            valuePush(param_1,uVar3);
            (*xmlFree)(iVar2);
            goto LAB_0005f7b8;
          }
        }
        uVar3 = FUN_0005cef4(*(undefined4 *)(param_1 + 0xc));
        valuePush(param_1,uVar3);
LAB_0005f7b8:
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
        return;
      }
    }
  }
  uVar3 = 0xb;
LAB_0005f6e0:
  xmlXPathErr(param_1,uVar3);
  return;
}
