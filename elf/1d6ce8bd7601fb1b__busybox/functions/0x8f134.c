// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0008b934、FUN_000986b4，操作全局量 LAB_0008f208、LAB_0008f1ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f134
// 地址：0x8f134
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0008f134(uint *param_1,undefined4 *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar8 = (uint *)*param_2;
  pbVar7 = param_3;
  if ((param_4 == (int *)0x0) || (iVar10 = *param_4, iVar10 == 0)) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (**(int **)(iVar10 + -0x18) != 0) {
      pbVar6 = param_3;
      puVar9 = puVar8;
      if (param_1 == (uint *)0x0) goto LAB_0008f208;
      goto LAB_0008f1ca;
    }
    if (param_1 == (uint *)0x0) {
      pbVar7 = (byte *)FUN_0008b934(puVar8,param_2,param_3,param_4);
      return pbVar7;
    }
    for (; pbVar7 != (byte *)0x0; pbVar7 = pbVar7 + -1) {
      if ((byte)*puVar8 == 0) {
        *param_1 = 0;
        *param_2 = 0;
        return param_3 + -(int)pbVar7;
      }
      *param_1 = (int)(char)(byte)*puVar8 & 0xdfff;
      puVar8 = (uint *)((int)puVar8 + 1);
      param_1 = param_1 + 1;
    }
LAB_0008f19e:
    *param_2 = puVar8;
    return param_3;
  }
  if (param_1 == (uint *)0x0) {
    while ((((iVar10 >> 0x1a) + (uint)(byte)((byte)*puVar8 >> 3) | (byte)((byte)*puVar8 >> 3) - 0x10
            ) & 0xfffffff8) == 0) {
      if (-1 < iVar10 << 6) goto LAB_0008f238;
      if (0x3f < *(byte *)((int)puVar8 + 1) - 0x80) goto LAB_0008f286;
      if (iVar10 << 0xc < 0) {
        if (0x3f < *(byte *)((int)puVar8 + 2) - 0x80) goto LAB_0008f286;
        puVar9 = (uint *)((int)puVar8 + 3);
      }
      else {
        puVar9 = (uint *)((int)puVar8 + 2);
      }
      while( true ) {
        pbVar6 = pbVar7 + -1;
LAB_0008f208:
        pbVar7 = pbVar6;
        puVar8 = puVar9;
        if (((byte)*puVar9 - 1 < 0x7f) && (((uint)puVar9 & 3) == 0)) {
          puVar2 = puVar9;
          do {
            puVar8 = puVar2;
            pbVar7 = (byte *)((int)puVar9 + ((int)pbVar6 - (int)puVar8));
            puVar2 = puVar8 + 1;
          } while (((*puVar8 + 0xfefefeff | *puVar8) & 0x80808080) == 0);
        }
        if (0x7e < (byte)*puVar8 - 1) break;
LAB_0008f238:
        puVar9 = (uint *)((int)puVar8 + 1);
      }
      uVar5 = (byte)*puVar8 - 0xc2;
      if (0x32 < uVar5) goto LAB_0008f268;
      puVar8 = (uint *)((int)puVar8 + 1);
      iVar10 = *(int *)(&DAT_000a50ec + uVar5 * 4);
    }
  }
  else {
    *param_4 = 0;
    while( true ) {
      bVar1 = (byte)*puVar8;
      if ((((iVar10 >> 0x1a) + (uint)(bVar1 >> 3) | (bVar1 >> 3) - 0x10) & 0xfffffff8) != 0) break;
      uVar5 = bVar1 - 0x80 | iVar10 << 6;
      if (-1 < (int)uVar5) goto LAB_0008f1fe;
      uVar4 = *(byte *)((int)puVar8 + 1) - 0x80;
      if (0x3f < uVar4) goto LAB_0008f286;
      uVar5 = uVar4 | uVar5 << 6;
      if ((int)uVar5 < 0) {
        uVar4 = *(byte *)((int)puVar8 + 2) - 0x80;
        if (0x3f < uVar4) goto LAB_0008f286;
        uVar5 = uVar4 | uVar5 << 6;
        puVar8 = (uint *)((int)puVar8 + 3);
      }
      else {
        puVar8 = (uint *)((int)puVar8 + 2);
      }
      while( true ) {
        *param_1 = uVar5;
        pbVar7 = pbVar7 + -1;
        param_1 = param_1 + 1;
LAB_0008f1ca:
        if (pbVar7 == (byte *)0x0) goto LAB_0008f19e;
        if (((byte)*puVar8 - 1 < 0x7f) && (((uint)puVar8 & 3) == 0)) {
          for (; ((byte *)0x4 < pbVar7 && (((*puVar8 + 0xfefefeff | *puVar8) & 0x80808080) == 0));
              puVar8 = puVar8 + 1) {
            *param_1 = (uint)(byte)*puVar8;
            pbVar7 = pbVar7 + -4;
            param_1[1] = (uint)*(byte *)((int)puVar8 + 1);
            param_1[2] = (uint)*(byte *)((int)puVar8 + 2);
            param_1[3] = (uint)*(byte *)((int)puVar8 + 3);
            param_1 = param_1 + 4;
          }
        }
        uVar5 = (uint)(byte)*puVar8;
        if (0x7e < uVar5 - 1) break;
LAB_0008f1fe:
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      if (0x32 < uVar5 - 0xc2) goto LAB_0008f268;
      puVar8 = (uint *)((int)puVar8 + 1);
      iVar10 = *(int *)(&DAT_000a50ec + (uVar5 - 0xc2) * 4);
    }
  }
  puVar8 = (uint *)((int)puVar8 + -1);
  if (iVar10 == 0) {
LAB_0008f268:
    if ((byte)*puVar8 == 0) {
      if (param_1 != (uint *)0x0) {
        *param_1 = 0;
        *param_2 = 0;
      }
      return param_3 + -(int)pbVar7;
    }
  }
LAB_0008f288:
  puVar3 = (undefined4 *)FUN_000986b4();
  *puVar3 = 0x54;
  if (param_1 != (uint *)0x0) {
    *param_2 = puVar8;
  }
  return (byte *)0xffffffff;
LAB_0008f286:
  puVar8 = (uint *)((int)puVar8 + -1);
  goto LAB_0008f288;
}
