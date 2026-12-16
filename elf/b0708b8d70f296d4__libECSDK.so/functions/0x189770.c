// 功能：实现 PushTagAndCount：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::ElemStack::PushTagAndCount、x_StrNCmp、CalcSlot、std::__cxx11::string::_M_replace、operator_new__，操作全局量 DAT_002ca5a0、LAB_001897fa，根据条件分支处理，包含循环遍历。
// 名称：PushTagAndCount
// 地址：0x189770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::ElemStack::PushTagAndCount(ECSDK_MARKUP::TokenPos&) */

void __thiscall ECSDK_MARKUP::ElemStack::PushTagAndCount(ElemStack *this,TokenPos *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  string *psVar8;
  string *psVar9;
  void *pvVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  string *local_3c;
  int local_38;
  uint local_34;

  iVar12 = *(int *)this;
  local_34 = (*(int *)(param_1 + 4) - *(int *)param_1) + 1;
  pcVar13 = (char *)(*(int *)(param_1 + 0xc) + *(int *)param_1);
  if (iVar12 == *(int *)(this + 8)) {
    iVar12 = 0;
    iVar15 = -1;
    local_38 = 1;
  }
  else {
    pcVar11 = *(char **)(*(int *)(this + 0xc) + iVar12 * 0x38);
    iVar15 = x_StrNCmp(pcVar13,pcVar11,local_34,*(uint *)(param_1 + 0x10) & 8);
    if ((iVar15 == 0) &&
       ((uVar4 = (uint)(byte)pcVar11[local_34], uVar4 == 0 ||
        ((uVar4 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar4] != '\0')))))) {
      iVar15 = *(int *)(this + 0xc) + *(int *)this * 0x38;
      iVar12 = *(int *)(iVar15 + 0x18);
      if (iVar12 == 0) {
        return;
      }
      *(int *)(iVar15 + 0x18) = iVar12 + 1;
      return;
    }
    iVar15 = CalcSlot(pcVar13,(*(int *)(param_1 + 4) - *(int *)param_1) + 1,
                      SUB41((*(uint *)(param_1 + 0x10) & 0xf) >> 3,0));
    iVar1 = *(int *)(this + (iVar15 + 6) * 4);
    while (iVar1 != 0) {
      iVar5 = *(int *)(this + 0xc) + iVar1 * 0x38;
      if (*(int *)(iVar5 + 0x20) == *(int *)(this + 8)) {
        pcVar11 = *(char **)(*(int *)(this + 0xc) + iVar1 * 0x38);
        iVar14 = (*(int *)(param_1 + 4) - *(int *)param_1) + 1;
        iVar6 = x_StrNCmp((char *)(*(int *)param_1 + *(int *)(param_1 + 0xc)),pcVar11,iVar14,
                          *(uint *)(param_1 + 0x10) & 8);
        if (iVar6 == 0) {
          uVar4 = (uint)(byte)pcVar11[iVar14];
          if ((uVar4 == 0) || ((uVar4 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar4] != '\0')))) {
            iVar12 = *(int *)(iVar5 + 0x28);
            iVar15 = *(int *)(this + 0xc);
            *(undefined4 *)(iVar15 + iVar12 * 0x38 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
            if (*(int *)(iVar5 + 0x24) != 0) {
              *(int *)(iVar15 + *(int *)(iVar5 + 0x24) * 0x38 + 0x28) = iVar12;
            }
            uVar7 = *(undefined4 *)(iVar15 + *(int *)this * 0x38 + 0x1c);
            *(int *)(iVar5 + 0x24) = *(int *)this;
            *(undefined4 *)(iVar5 + 0x1c) = uVar7;
            if (*(int *)(iVar5 + 0x18) != 0) {
              *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
            }
            *(int *)this = iVar1;
            return;
          }
        }
      }
      iVar1 = *(int *)(iVar5 + 0x30);
    }
    if (iVar12 == -1) {
      return;
    }
    local_34 = (*(int *)(param_1 + 4) - *(int *)param_1) + 1;
    if (iVar12 == 0) {
      local_38 = 1;
    }
    else {
      psVar8 = (string *)(*(int *)(this + 0xc) + *(int *)this * 0x38);
      if (*(int *)(psVar8 + 0x1c) == 0x100) {
        std::__cxx11::string::_M_replace(psVar8,0,*(uint *)(psVar8 + 4),pcVar13,local_34);
        iVar5 = *(int *)(this + 0xc);
        *(undefined4 *)(iVar5 + *(int *)this * 0x38 + 0x18) = 0;
        iVar6 = iVar5 + *(int *)this * 0x38;
        iVar12 = *(int *)(iVar6 + 0x30);
        iVar1 = *(int *)(iVar6 + 0x34);
        if (iVar12 != 0) {
          *(int *)(iVar5 + iVar12 * 0x38 + 0x34) = iVar1;
        }
        if (iVar1 == 0) {
          *(int *)(this + (*(int *)(iVar6 + 0x2c) + 6) * 4) = iVar12;
        }
        else {
          *(int *)(iVar5 + iVar1 * 0x38 + 0x30) = iVar12;
        }
        goto LAB_001897fa;
      }
      local_38 = *(int *)(psVar8 + 0x1c) + 1;
    }
  }
  iVar1 = *(int *)(this + 0x10) + 1;
  *(int *)(this + 0x10) = iVar1;
  if (iVar1 == *(int *)(this + 0x14)) {
    uVar4 = iVar1 * 2;
    if (uVar4 < 0x2492493) {
      uVar2 = iVar1 * 0x70 + 8;
    }
    else {
      uVar2 = 0xffffffff;
    }
    puVar3 = operator_new__(uVar2);
    *puVar3 = 0x38;
    puVar3[1] = uVar4;
    local_3c = (string *)(puVar3 + 2);
    if (-1 < (int)(uVar4 - 1)) {
      iVar1 = uVar4 - 1;
      psVar8 = local_3c;
      do {
        *(string **)psVar8 = psVar8 + 8;
        bVar16 = iVar1 != 0;
        *(undefined4 *)(psVar8 + 4) = 0;
        psVar8[8] = (string)0x0;
        *(undefined4 *)(psVar8 + 0x18) = 1;
        *(undefined4 *)(psVar8 + 0x1c) = 1;
        *(undefined4 *)(psVar8 + 0x24) = 0;
        *(undefined4 *)(psVar8 + 0x28) = 0;
        *(undefined4 *)(psVar8 + 0x2c) = 0xffffffff;
        *(undefined4 *)(psVar8 + 0x30) = 0;
        *(undefined4 *)(psVar8 + 0x34) = 0;
        psVar8 = psVar8 + 0x38;
        iVar1 = iVar1 + -1;
      } while (bVar16);
    }
    if (0 < *(int *)(this + 0x14)) {
      iVar1 = 0;
      psVar8 = local_3c;
      do {
        iVar1 = iVar1 + 1;
        psVar9 = psVar8 + *(int *)(this + 0xc) + (-8 - (int)puVar3);
        std::__cxx11::string::_M_assign(psVar8,psVar9);
        iVar5 = *(int *)(this + 0x14);
        *(undefined4 *)(psVar8 + 0x18) = *(undefined4 *)(psVar9 + 0x18);
        *(undefined4 *)(psVar8 + 0x1c) = *(undefined4 *)(psVar9 + 0x1c);
        *(undefined4 *)(psVar8 + 0x20) = *(undefined4 *)(psVar9 + 0x20);
        *(undefined4 *)(psVar8 + 0x24) = *(undefined4 *)(psVar9 + 0x24);
        *(undefined4 *)(psVar8 + 0x28) = *(undefined4 *)(psVar9 + 0x28);
        *(undefined4 *)(psVar8 + 0x2c) = *(undefined4 *)(psVar9 + 0x2c);
        *(undefined4 *)(psVar8 + 0x30) = *(undefined4 *)(psVar9 + 0x30);
        *(undefined4 *)(psVar8 + 0x34) = *(undefined4 *)(psVar9 + 0x34);
        psVar8 = psVar8 + 0x38;
      } while (iVar1 < iVar5);
    }
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 != 0) {
      iVar5 = iVar1 + *(int *)(iVar1 + -4) * 0x38;
      if (iVar1 != iVar5) {
        pvVar10 = (void *)(iVar5 + -0x30);
        do {
          puVar3 = (undefined4 *)((int)pvVar10 + -8);
          iVar5 = (int)pvVar10 + -8;
          bVar16 = (void *)*puVar3 != pvVar10;
          pvVar10 = (void *)((int)pvVar10 + -0x38);
          if (bVar16) {
            operator_delete((void *)*puVar3);
            iVar1 = *(int *)(this + 0xc);
          }
        } while (iVar1 != iVar5);
      }
      operator_delete__((void *)(iVar5 + -8));
    }
    iVar1 = *(int *)(this + 0x10);
    *(string **)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = uVar4;
  }
  else {
    local_3c = *(string **)(this + 0xc);
  }
  std::__cxx11::string::_M_replace
            (local_3c + iVar1 * 0x38,0,*(uint *)(local_3c + iVar1 * 0x38 + 4),pcVar13,local_34);
  iVar1 = *(int *)(this + 0x10);
  iVar5 = *(int *)(this + 0xc) + iVar1 * 0x38;
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(this + 8);
  *(int *)this = iVar1;
  *(int *)(iVar5 + 0x24) = iVar12;
  *(int *)(iVar5 + 0x1c) = local_38;
  *(undefined4 *)(iVar5 + 0x18) = 1;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
LAB_001897fa:
  if (iVar15 == -1) {
    iVar15 = CalcSlot(pcVar13,(*(int *)(param_1 + 4) - *(int *)param_1) + 1,
                      SUB41((*(uint *)(param_1 + 0x10) & 0xf) >> 3,0));
  }
  iVar1 = *(int *)(this + 0x10);
  iVar12 = *(int *)(this + 0xc);
  iVar6 = *(int *)(this + iVar15 * 4 + 0x18);
  iVar5 = iVar12 + iVar1 * 0x38;
  *(int *)(iVar5 + 0x2c) = iVar15;
  *(int *)(this + iVar15 * 4 + 0x18) = iVar1;
  *(int *)(iVar5 + 0x30) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar12 + iVar6 * 0x38 + 0x34) = iVar1;
  }
  return;
}
