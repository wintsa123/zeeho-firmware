// 功能：实现 x_AddSubDoc：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_AddSubDoc、x_GetFreePos、memset、x_ParseElem、ElemStack::PushTagAndCount，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_00192124，根据条件分支处理。
// 名称：x_AddSubDoc
// 地址：0x191fb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AddSubDoc(char const*, int) */

bool __thiscall ECSDK_MARKUP::CMarkup::x_AddSubDoc(CMarkup *this,char *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  uint local_94;
  undefined1 *local_90;
  uint local_7c;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  char *local_64;
  undefined4 local_60;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];

  if ((*(uint *)(this + 0x50) & 0x10) != 0) {
    return false;
  }
  if ((param_2 & 0x4000U) == 0) {
    *(undefined4 *)(this + 0x1c) = 0;
    **(undefined1 **)(this + 0x18) = 0;
    local_74 = *(uint *)(this + 0x34);
    local_4c = *(int *)(this + 0x48);
    local_48 = *(int *)(this + 0x4c);
    uVar14 = *(uint *)(this + 0x30);
  }
  else {
    if ((int)(*(uint *)(this + 0x50) << 0x1a) < 0) {
      return false;
    }
    *(undefined4 *)(this + 0x1c) = 0;
    **(undefined1 **)(this + 0x18) = 0;
    uVar14 = *(uint *)(this + 0x34);
    if (uVar14 == 0) {
      return false;
    }
    local_74 = *(uint *)(this + 0x38);
    local_4c = 0;
    local_48 = 0;
  }
  local_3c = 0;
  local_38[0] = 0;
  local_90 = local_38;
  local_60 = *(undefined4 *)(this + 0x50);
  local_70 = 0;
  local_68 = 0;
  local_54 = 0;
  local_6c = -1;
  local_64 = param_1;
  local_50 = local_3c;
  local_44 = param_2;
  local_40 = local_90;
  uVar2 = x_GetFreePos(this);
  iVar13 = (int)uVar2 >> 0x10;
  iVar12 = (uVar2 & 0xffff) * 0x20;
  iVar9 = (uVar14 & 0xffff) * 0x20;
  memset((void *)(*(int *)(**(int **)(this + 0x5c) + iVar13 * 4) + iVar12),0,0x20);
  iVar15 = *(int *)(**(int **)(this + 0x5c) + iVar13 * 4) + iVar12;
  *(uint *)(iVar15 + 0xc) =
       *(ushort *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar14 >> 0x10) * 4) + iVar9 + 0xc) + 1
       | *(uint *)(iVar15 + 0xc) & 0xffff0000;
  uVar3 = x_ParseElem(this,uVar2,(TokenPos *)&local_70);
  iVar15 = **(int **)(this + 0x5c);
  uVar7 = *(uint *)(iVar12 + *(int *)(iVar15 + iVar13 * 4) + 0xc);
  if (uVar3 == 0) {
    local_94 = 0;
  }
  else {
    local_94 = ((uVar7 ^ 0x800000) & 0xffffff) >> 0x17;
  }
  uVar7 = uVar7 << 10;
  bVar17 = (int)uVar7 < 0;
  uVar4 = *(uint *)(this + 0x50);
  if (bVar17) {
    uVar7 = *(uint *)(iVar15 + ((int)uVar14 >> 0x10) * 4);
  }
  iVar12 = (uVar3 & 0xffff) * 0x20;
  if (bVar17) {
    iVar9 = iVar9 + uVar7;
    uVar7 = *(uint *)(iVar9 + 0xc);
  }
  if (bVar17) {
    *(uint *)(iVar9 + 0xc) = uVar7 | 0x200000;
  }
  iVar9 = (int)uVar3 >> 0x10;
  iVar13 = *(int *)(iVar15 + iVar9 * 4);
  piVar6 = (int *)(iVar12 + iVar13);
  if ((uVar4 & 0x20) == 0) {
    local_7c = 0;
    goto LAB_00192124;
  }
  if (local_94 == 0) {
    if (uVar3 != 0) {
      local_7c = 1;
      goto LAB_00192264;
    }
    uVar7 = piVar6[7];
    local_7c = 1;
    goto LAB_00192244;
  }
  if (piVar6[5] == 0) {
    local_7c = (uint)(piVar6[6] != 0);
  }
  else {
    local_7c = local_94;
  }
  if (uVar3 != 0) {
LAB_00192264:
    uVar7 = uVar3;
    iVar8 = iVar9;
    do {
      iVar11 = (uVar7 & 0xffff) * 0x20;
      iVar15 = *(int *)(iVar13 + iVar11);
      local_68 = iVar15 + 1;
      pbVar16 = (byte *)(local_64 + local_68);
      if (((byte)local_64[local_68] - 9 < 0x18) &&
         ("[ECTimerManager]run: end"[(byte)local_64[local_68] + 0x13] != '\0')) {
        pbVar1 = (byte *)(local_64 + iVar15 + 2);
        do {
          pbVar16 = pbVar1;
          local_68 = (int)pbVar16 - (int)local_64;
          if (0x17 < *pbVar16 - 9) break;
          pbVar1 = pbVar16 + 1;
        } while ("[ECTimerManager]run: end"[*pbVar16 + 0x13] != '\0');
      }
      local_70 = local_68;
      uVar7 = (uint)*pbVar16;
      if (uVar7 != 0) {
        pbVar16 = (byte *)(local_64 + local_68);
        do {
          if ((uVar7 - 9 < 0x54) && ((&DAT_002ca55f)[uVar7] != '\0')) break;
          local_68 = local_68 + 1;
          pbVar16 = pbVar16 + 1;
          uVar7 = (uint)*pbVar16;
        } while (uVar7 != 0);
        if (local_70 == local_68) {
          local_68 = local_68 + 1;
        }
      }
      local_6c = local_68 + -1;
      ElemStack::PushTagAndCount((ElemStack *)(*(int *)(this + 0x54) + 0x54),(TokenPos *)&local_70);
      iVar15 = **(int **)(this + 0x5c);
      uVar7 = *(uint *)(iVar11 + *(int *)(iVar15 + iVar8 * 4) + 0x18);
      if (uVar7 == 0) goto LAB_00192324;
      iVar8 = (int)uVar7 >> 0x10;
      iVar13 = *(int *)(iVar15 + iVar8 * 4);
    } while( true );
  }
  uVar7 = piVar6[7];
LAB_0019212e:
  bVar17 = uVar3 == uVar7;
  iVar13 = *piVar6;
  uVar4 = piVar6[1];
  if (!bVar17) {
    iVar15 = *(int *)(iVar15 + ((int)uVar7 >> 0x10) * 4);
    iVar8 = (uVar7 & 0xffff) * 0x20;
    uVar4 = (*(int *)(iVar15 + iVar8) - iVar13) + *(int *)(iVar15 + iVar8 + 4);
  }
  std::__cxx11::string::_M_replace((string *)&local_40,0,local_3c,param_1 + iVar13,uVar4);
LAB_00192162:
  iVar15 = x_InsertNew(this,uVar14,(int *)&local_74,(NodePos *)&local_50);
  if ((*(uint *)(this + 0x50) & 0x20) == 0) {
    iVar8 = local_4c - iVar13;
    if (uVar3 == 0 || local_4c == iVar13) {
      if (uVar3 != 0) {
        piVar6 = *(int **)(this + 0x5c);
        goto LAB_001921d6;
      }
    }
    else {
      x_Adjust(this,uVar3,iVar8,false);
      piVar6 = *(int **)(this + 0x5c);
      iVar9 = *(int *)(*piVar6 + iVar9 * 4);
      *(int *)(iVar9 + iVar12) = *(int *)(iVar9 + iVar12) + iVar8;
LAB_001921d6:
      uVar4 = uVar3;
      while( true ) {
        uVar10 = uVar4;
        uVar4 = *(uint *)(*(int *)(*piVar6 + ((int)uVar10 >> 0x10) * 4) + (uVar10 & 0xffff) * 0x20 +
                         0x18);
        x_LinkElem(this,uVar14,local_74,uVar10);
        local_74 = uVar10;
        if (uVar4 == 0) break;
        piVar6 = *(int **)(this + 0x5c);
      }
    }
    x_ReleasePos(this,uVar2);
    x_Adjust(this,uVar7,local_3c - iVar15,true);
  }
  else {
    if (local_7c != 0) {
      uVar5 = x_UnlinkPrevElem(this,uVar14,local_74,0);
      *(undefined4 *)(this + 0x30) = uVar5;
      *(undefined4 *)(this + 0x3c) = 1;
      *(undefined4 *)(this + 0x40) = 0;
      *(int *)(this + 0x48) = local_4c + local_48;
      *(undefined4 *)(this + 0x34) = 0;
      *(undefined4 *)(this + 0x4c) = 0;
      *(undefined4 *)(this + 0x44) = 0;
      goto LAB_001921a4;
    }
    iVar15 = **(int **)(this + 0x5c);
    *(uint *)(this + 0x34) = uVar3;
    *(int *)(*(int *)(iVar15 + iVar9 * 4) + iVar12) = local_4c;
    uVar5 = x_UnlinkPrevElem(this,uVar14,local_74,uVar3);
    *(undefined4 *)(this + 0x30) = uVar5;
    x_ReleasePos(this,uVar2);
  }
  if ((param_2 & 0x4000U) == 0) {
    x_SetPos(this,*(int *)(this + 0x30),uVar3,0);
  }
  else {
    x_SetPos(this,*(int *)(this + 0x30),uVar14,uVar3);
  }
LAB_001921a4:
  if (local_40 == local_90) {
    return bVar17;
  }
  operator_delete(local_40);
  return bVar17;
LAB_00192324:
  piVar6 = (int *)(*(int *)(iVar15 + iVar9 * 4) + iVar12);
LAB_00192124:
  uVar7 = piVar6[7];
  if (local_94 != 0) goto LAB_0019212e;
LAB_00192244:
  std::__cxx11::string::assign((string *)&local_40,param_1);
  bVar17 = false;
  local_44 = local_44 | 2;
  iVar13 = 0;
  goto LAB_00192162;
}
