// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001b4a66、LAB_001b49c4，根据条件分支处理，读写参数对象字段，使用常量 0x1dc4、0x688、0x3318。
// 名称：FUN_001b480c
// 地址：0x1b480c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b480c(int param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar6 = *(int *)(param_1 + 0xb8);
  iVar8 = *(int *)(param_1 + 0xb4);
  iVar14 = *(int *)(param_1 + 0x1dc4);
  iVar7 = *(int *)(*(int *)(iVar6 + 0x688) + param_4 * 4);
  iVar2 = *(int *)(param_1 + 0x88);
  iVar11 = 1 << (*(uint *)(iVar8 + 0x3318) & 0xff);
  iVar13 = iVar7 - *(int *)(param_1 + 0x964);
  *(int *)(iVar14 + iVar7 * 4) = *(int *)(param_1 + 0x964);
  if (*(char *)(iVar6 + 0x2b) == '\0') {
    if (*(char *)(iVar6 + 0x2a) == '\0') {
      iVar5 = *(int *)(iVar8 + 0x3344);
      uVar9 = *(undefined4 *)(iVar8 + 0x3340);
      *(undefined4 *)(iVar2 + 0x7a4c) = 0;
      iVar14 = iVar11 + param_3;
      if (iVar5 <= (int)(iVar11 + param_3)) {
        iVar14 = iVar5;
      }
      *(undefined4 *)(iVar2 + 0x138) = uVar9;
      *(int *)(iVar2 + 0x13c) = iVar14;
      goto LAB_001b4a66;
    }
    if ((param_4 != 0) &&
       (*(int *)(*(int *)(iVar6 + 0x68c) + param_4 * 4) !=
        *(int *)(param_4 * 4 + *(int *)(iVar6 + 0x68c) + -4))) {
      uVar10 = *(uint *)(iVar8 + 0x3318);
      iVar5 = *(int *)(*(int *)(iVar6 + 0x670) +
                      *(int *)(*(int *)(iVar6 + 0x680) + (param_2 >> (uVar10 & 0xff)) * 4) * 4);
      *(undefined1 *)(iVar2 + 0xcb) = 1;
      *(int *)(iVar2 + 0x138) = (iVar5 << (uVar10 & 0xff)) + param_2;
    }
    iVar5 = iVar11 + param_3;
    if (*(int *)(iVar8 + 0x3344) <= (int)(iVar11 + param_3)) {
      iVar5 = *(int *)(iVar8 + 0x3344);
    }
    *(int *)(iVar2 + 0x13c) = iVar5;
    *(undefined4 *)(iVar2 + 0x7a4c) = 0;
LAB_001b49c4:
    if (param_2 < 1) {
LAB_001b489e:
      if (0 < (int)param_3) goto LAB_001b48a4;
LAB_001b4a12:
      if (0 < param_2) {
        param_2 = iVar13;
      }
      if (0 < param_2) goto LAB_001b4ac2;
      *(undefined1 *)(iVar2 + 0x134) = 0;
      goto LAB_001b4a2c;
    }
    iVar11 = iVar7 * 4 + -4;
    if (*(int *)(*(int *)(iVar6 + 0x68c) + param_4 * 4) !=
        *(int *)(*(int *)(iVar6 + 0x68c) + *(int *)(*(int *)(iVar6 + 0x684) + iVar11) * 4)) {
      *(undefined4 *)(iVar2 + 0x7a4c) = 2;
    }
    if (*(int *)(iVar14 + iVar7 * 4) == *(int *)(iVar14 + iVar11)) goto LAB_001b489e;
    *(uint *)(iVar2 + 0x7a4c) = *(uint *)(iVar2 + 0x7a4c) | 1;
    if ((int)param_3 < 1) goto LAB_001b4a12;
LAB_001b48a4:
    iVar11 = *(int *)(iVar8 + 0x3348);
    if (*(int *)(*(int *)(iVar6 + 0x68c) + param_4 * 4) !=
        *(int *)(*(int *)(iVar6 + 0x68c) +
                *(int *)(*(int *)(iVar6 + 0x684) + (iVar7 - iVar11) * 4) * 4)) {
      *(uint *)(iVar2 + 0x7a4c) = *(uint *)(iVar2 + 0x7a4c) | 8;
    }
    if (*(int *)(iVar14 + iVar7 * 4) != *(int *)(iVar14 + (iVar7 - iVar11) * 4)) {
      *(uint *)(iVar2 + 0x7a4c) = *(uint *)(iVar2 + 0x7a4c) | 4;
    }
    bVar1 = 0 < param_2;
    if (0 < iVar13 && bVar1) goto LAB_001b4ac2;
    *(undefined1 *)(iVar2 + 0x134) = 0;
  }
  else {
    if ((iVar11 - 1U & param_3) == 0 && param_2 == 0) {
      *(undefined1 *)(iVar2 + 0xcb) = 1;
      iVar12 = *(int *)(iVar8 + 0x3344);
      uVar9 = *(undefined4 *)(iVar8 + 0x3340);
      *(undefined4 *)(iVar2 + 0x7a4c) = 0;
      iVar5 = iVar11 + param_3;
      if (iVar12 <= (int)(iVar11 + param_3)) {
        iVar5 = iVar12;
      }
      *(undefined4 *)(iVar2 + 0x138) = uVar9;
      *(int *)(iVar2 + 0x13c) = iVar5;
      if (*(char *)(iVar6 + 0x2a) != '\0') goto LAB_001b489e;
    }
    else {
      uVar9 = *(undefined4 *)(iVar8 + 0x3340);
      iVar5 = *(int *)(iVar8 + 0x3344);
      if ((int)(iVar11 + param_3) <= *(int *)(iVar8 + 0x3344)) {
        iVar5 = iVar11 + param_3;
      }
      *(int *)(iVar2 + 0x13c) = iVar5;
      *(undefined4 *)(iVar2 + 0x7a4c) = 0;
      *(undefined4 *)(iVar2 + 0x138) = uVar9;
      if (*(char *)(iVar6 + 0x2a) != '\0') goto LAB_001b49c4;
    }
LAB_001b4a66:
    if (iVar13 == 0) {
      iVar11 = *(int *)(iVar8 + 0x3348);
      *(undefined4 *)(iVar2 + 0x7a4c) = 1;
      if (0 < iVar11) goto LAB_001b4a9a;
      bVar1 = 0 < param_2;
      uVar4 = 0;
    }
    else {
      if (iVar13 < *(int *)(iVar8 + 0x3348)) {
LAB_001b4a9a:
        *(uint *)(iVar2 + 0x7a4c) = *(uint *)(iVar2 + 0x7a4c) | 4;
      }
      bVar1 = 0 < param_2;
      uVar4 = 0;
      if (0 < iVar13 && bVar1) {
LAB_001b4ac2:
        bVar1 = true;
        uVar4 = (undefined1)(((*(uint *)(iVar2 + 0x7a4c) ^ 2) & 3) >> 1);
      }
    }
    *(undefined1 *)(iVar2 + 0x134) = uVar4;
    if ((int)param_3 < 1) {
LAB_001b4a2c:
      *(undefined1 *)(iVar2 + 0x135) = 0;
      goto LAB_001b4a32;
    }
    iVar11 = *(int *)(iVar8 + 0x3348);
  }
  if (iVar13 < iVar11) {
    *(undefined1 *)(iVar2 + 0x135) = 0;
  }
  else if (*(int *)(iVar2 + 0x7a4c) << 0x1c < 0) {
    *(undefined1 *)(iVar2 + 0x135) = 0;
    if ((int)param_3 < 1) {
LAB_001b4a32:
      *(undefined1 *)(iVar2 + 0x136) = 0;
      *(undefined1 *)(iVar2 + 0x137) = 0;
      return;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x135) = 1;
  }
  if (iVar13 + 1 < iVar11) {
    bVar3 = false;
  }
  else {
    bVar3 = *(int *)(*(int *)(iVar6 + 0x68c) +
                    *(int *)(*(int *)(iVar6 + 0x684) + ((iVar7 + 1) - iVar11) * 4) * 4) ==
            *(int *)(*(int *)(iVar6 + 0x68c) + param_4 * 4);
  }
  if ((int)param_3 < 1) {
    bVar1 = false;
  }
  *(bool *)(iVar2 + 0x136) = bVar3;
  if ((bVar1) && (iVar11 < iVar13)) {
    *(bool *)(iVar2 + 0x137) =
         *(int *)(*(int *)(iVar6 + 0x68c) +
                 *(int *)(*(int *)(iVar6 + 0x684) + ((iVar7 + -1) - iVar11) * 4) * 4) ==
         *(int *)(*(int *)(iVar6 + 0x68c) + param_4 * 4);
    return;
  }
  *(undefined1 *)(iVar2 + 0x137) = 0;
  return;
}
