// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineMulti::boundingBox、FUN_41b0f908、FUN_41b0f8b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingBox
// 地址：0x41b0cddc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::boundingBox(QGlyphLayout const&) */

QGlyphLayout * QFontEngineMulti::boundingBox(QGlyphLayout *param_1)

{
  int *piVar1;
  undefined4 in_r1;
  int in_r2;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_78;
  int local_74;
  int local_70;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [28];

  iVar7 = 0;
  if (*(int *)(in_r2 + 0x14) < 1) {
    *(undefined4 *)param_1 = 6400000;
    *(undefined4 *)(param_1 + 4) = 6400000;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    iVar6 = 0;
    iVar8 = 0;
    iVar10 = 6400000;
    local_78 = 6400000;
    local_74 = 0;
    uVar9 = (uint)*(byte *)(*(int *)(in_r2 + 4) + 3);
    local_70 = 0;
    do {
      iVar2 = *(int *)(in_r2 + 4);
      uVar3 = *(uint *)(iVar2 + iVar8 * 4);
      if (uVar9 != uVar3 >> 0x18) {
        for (iVar4 = iVar6; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          *(uint *)(iVar2 + iVar4 * 4) = *(uint *)(iVar2 + iVar4 * 4) & 0xffffff;
        }
        piVar1 = (int *)FUN_41b0f908(in_r1,uVar9);
        pcVar5 = *(code **)(*piVar1 + 0x6c);
        FUN_41b0f8b8(auStack_40);
        (*pcVar5)(&local_58,piVar1,auStack_40);
        if (local_58 <= local_78) {
          local_78 = local_58;
        }
        if (local_54 <= iVar10) {
          iVar10 = local_54;
        }
        iVar2 = local_54;
        if (iVar10 <= local_54) {
          iVar2 = iVar10;
        }
        if (local_4c + local_54 < local_70 + iVar10) {
          local_70 = (local_70 + iVar10) - iVar2;
        }
        else {
          local_70 = (local_4c + local_54) - iVar2;
        }
        local_74 = local_74 + local_48;
        iVar7 = iVar7 + local_44;
        for (; iVar6 < iVar8; iVar6 = iVar6 + 1) {
          *(uint *)(*(int *)(in_r2 + 4) + iVar6 * 4) =
               *(uint *)(*(int *)(in_r2 + 4) + iVar6 * 4) | uVar9 << 0x18;
        }
        iVar6 = iVar8;
        uVar9 = uVar3 >> 0x18;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_r2 + 0x14));
    for (iVar2 = iVar6; iVar2 < iVar8; iVar2 = iVar2 + 1) {
      *(uint *)(*(int *)(in_r2 + 4) + iVar2 * 4) =
           *(uint *)(*(int *)(in_r2 + 4) + iVar2 * 4) & 0xffffff;
    }
    piVar1 = (int *)FUN_41b0f908(in_r1,uVar9);
    pcVar5 = *(code **)(*piVar1 + 0x6c);
    FUN_41b0f8b8();
    (*pcVar5)(&local_58,piVar1,auStack_40);
    if (local_58 <= local_78) {
      local_78 = local_58;
    }
    if (local_54 <= iVar10) {
      iVar10 = local_54;
    }
    iVar2 = local_54;
    if (iVar10 <= local_54) {
      iVar2 = iVar10;
    }
    if (local_4c + local_54 < local_70 + iVar10) {
      iVar2 = (local_70 + iVar10) - iVar2;
    }
    else {
      iVar2 = (local_4c + local_54) - iVar2;
    }
    for (; iVar6 < iVar8; iVar6 = iVar6 + 1) {
      *(uint *)(*(int *)(in_r2 + 4) + iVar6 * 4) =
           *(uint *)(*(int *)(in_r2 + 4) + iVar6 * 4) | uVar9 << 0x18;
    }
    *(int *)param_1 = local_78;
    *(int *)(param_1 + 4) = iVar10;
    *(int *)(param_1 + 8) = local_50 + local_74;
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(param_1 + 0x10) = local_74 + local_48;
    *(int *)(param_1 + 0x14) = local_44 + iVar7;
  }
  return param_1;
}
