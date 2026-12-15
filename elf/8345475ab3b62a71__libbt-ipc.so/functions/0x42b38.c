// 功能：解析 number。
// 名称：parse_number
// 地址：0x42b38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* parse_number(cJSON*, char const*) */

byte * parse_number(cJSON *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  uVar4 = (uint)(byte)*param_2;
  if (uVar4 == 0x2d) {
    uVar4 = (uint)(byte)param_2[1];
    dVar7 = -1.0;
    param_2 = param_2 + 1;
  }
  else {
    dVar7 = 1.0;
  }
  dVar8 = 0.0;
  if (uVar4 == 0x30) {
    uVar4 = (uint)(byte)param_2[1];
    param_2 = param_2 + 1;
  }
  if (uVar4 - 0x31 < 9) {
    dVar8 = 0.0;
    uVar3 = (byte)*param_2 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar4 = (uint)(byte)*param_2;
      dVar9 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = dVar9 + dVar8 * 10.0;
      uVar3 = uVar4 - 0x30;
    } while ((uVar4 - 0x30 & 0xff) < 10);
  }
  dVar9 = 0.0;
  if (uVar4 == 0x2e) {
    pbVar1 = (byte *)(param_2 + 1);
    if (9 < (*pbVar1 - 0x30 & 0xff)) {
      dVar6 = 0.0;
      goto LAB_00042be4;
    }
    param_2 = param_2 + 1;
    dVar9 = 0.0;
    uVar3 = *pbVar1 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar4 = (uint)(byte)*param_2;
      dVar6 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = dVar6 + dVar8 * 10.0;
      dVar9 = dVar9 - 1.0;
      uVar3 = uVar4 - 0x30;
    } while ((uVar4 - 0x30 & 0xff) < 10);
  }
  if ((uVar4 & 0xdf) == 0x45) {
    uVar4 = (uint)(byte)param_2[1];
    if (uVar4 == 0x2b) {
      uVar4 = (uint)(byte)param_2[2];
      param_2 = param_2 + 2;
      iVar5 = 1;
    }
    else if (uVar4 == 0x2d) {
      uVar4 = (uint)(byte)param_2[2];
      iVar5 = -1;
      param_2 = param_2 + 2;
    }
    else {
      iVar5 = 1;
      param_2 = param_2 + 1;
    }
    uVar4 = uVar4 - 0x30;
    if ((uVar4 & 0xff) < 10) {
      iVar2 = 0;
      do {
        param_2 = param_2 + 1;
        iVar2 = iVar2 * 10 + uVar4;
        uVar4 = (byte)*param_2 - 0x30;
      } while ((uVar4 & 0xff) < 10);
      dVar6 = (double)VectorSignedToFloat(iVar5 * iVar2,(byte)(in_fpscr >> 0x16) & 3);
      dVar6 = dVar6 + dVar9;
    }
    else {
      dVar6 = dVar9 + 0.0;
    }
  }
  else {
    dVar6 = dVar9 + 0.0;
  }
LAB_00042be4:
  dVar9 = pow(10.0,dVar6);
  *(undefined4 *)(param_1 + 0xc) = 3;
  dVar9 = dVar7 * dVar8 * dVar9;
  *(double *)(param_1 + 0x18) = dVar9;
  *(int *)(param_1 + 0x14) = (int)(longlong)dVar9;
  return (byte *)param_2;
}
