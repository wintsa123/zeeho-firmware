// 功能：实现 jpeg_idct_2x2：处理相关业务逻辑；操作全局量 LAB_0003ab2e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_idct_2x2
// 地址：0x3aa7c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_2x2(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int local_68 [5];
  int local_54;
  int local_4c;
  int local_48 [5];
  int local_34;
  int local_2c;

  psVar2 = *(short **)(param_2 + 0x50);
  iVar9 = *(int *)(param_1 + 0x144) + 0x80;
  piVar5 = local_68;
  uVar4 = 8;
  do {
    if (uVar4 != 4 && (uVar4 & 0xfffffffb) != 2) {
      sVar6 = param_3[0x18];
      if ((param_3[8] == 0) && (sVar6 == 0)) {
        sVar8 = param_3[0x38];
        if ((param_3[0x28] == 0) && (sVar6 = 0, sVar8 == 0)) {
          iVar3 = (int)*param_3 * (int)*psVar2 * 4;
          *piVar5 = iVar3;
          piVar5[8] = iVar3;
          goto LAB_0003ab2e;
        }
      }
      else {
        sVar8 = param_3[0x38];
      }
      iVar3 = (int)psVar2[8] * (int)param_3[8] * 0x73fc +
              (int)psVar2[0x18] * (int)sVar6 * -0x28ba +
              (int)psVar2[0x38] * (int)sVar8 * -0x1712 +
              (int)psVar2[0x28] * (int)param_3[0x28] * 0x1b37;
      iVar7 = (int)*param_3 * (int)*psVar2 * 0x8000;
      piVar5[8] = (iVar7 - iVar3) + 0x1000 >> 0xd;
      *piVar5 = iVar7 + iVar3 + 0x1000 >> 0xd;
    }
LAB_0003ab2e:
    uVar4 = uVar4 - 1;
    param_3 = param_3 + 1;
    psVar2 = psVar2 + 1;
    piVar5 = piVar5 + 1;
    if (uVar4 == 0) {
      iVar3 = *param_4;
      if ((((local_68[1] == 0) && (local_68[3] == 0)) && (local_54 == 0)) &&
         (local_68[3] = 0, local_4c == 0)) {
        uVar1 = *(undefined1 *)(iVar9 + ((local_68[0] + 0x10U & 0x7fff) >> 5));
        *(undefined1 *)(iVar3 + param_5) = uVar1;
        *(undefined1 *)(iVar3 + param_5 + 1) = uVar1;
      }
      else {
        iVar7 = local_68[1] * 0x73fc +
                local_68[3] * -0x28ba + local_4c * -0x1712 + local_54 * 0x1b37;
        *(undefined1 *)(iVar3 + param_5) =
             *(undefined1 *)
              (iVar9 + ((local_68[0] * 0x8000 + iVar7 + 0x80000U & 0x3fffffff) >> 0x14));
        *(undefined1 *)(iVar3 + param_5 + 1) =
             *(undefined1 *)
              (iVar9 + (((local_68[0] * 0x8000 - iVar7) + 0x80000U & 0x3fffffff) >> 0x14));
      }
      iVar3 = param_4[1];
      if (((local_48[1] == 0) && (local_48[3] == 0)) &&
         ((local_34 == 0 && (local_48[3] = 0, local_2c == 0)))) {
        uVar1 = *(undefined1 *)(iVar9 + ((local_48[0] + 0x10U & 0x7fff) >> 5));
        *(undefined1 *)(iVar3 + param_5) = uVar1;
        *(undefined1 *)(iVar3 + param_5 + 1) = uVar1;
        return;
      }
      iVar7 = local_48[1] * 0x73fc + local_48[3] * -0x28ba + local_2c * -0x1712 + local_34 * 0x1b37;
      *(undefined1 *)(iVar3 + param_5) =
           *(undefined1 *)(iVar9 + ((local_48[0] * 0x8000 + iVar7 + 0x80000U & 0x3fffffff) >> 0x14))
      ;
      *(undefined1 *)(iVar3 + param_5 + 1) =
           *(undefined1 *)
            (iVar9 + (((local_48[0] * 0x8000 - iVar7) + 0x80000U & 0x3fffffff) >> 0x14));
      return;
    }
  } while( true );
}
