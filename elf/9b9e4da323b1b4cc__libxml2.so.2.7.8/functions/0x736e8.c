// 功能：实现 xmlRegexpExec：处理相关业务逻辑；调用 FUN_0006fe58、memset、xmlStringCurrentChar、FUN_0007243c、FUN_00070894，使用字符串 "running regexp"，并访问全局量 LAB_00073738，根据条件分支处理。
// 名称：xmlRegexpExec
// 地址：0x736e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlRegexpExec(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_88;
  int local_84 [5];
  int *local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 uStack_60;
  int local_5c;
  void *local_58;
  undefined4 local_54;
  int local_4c;
  int local_44;
  undefined4 local_40;
  int local_2c;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_00073738:
    local_84[0] = -1;
  }
  else {
    local_84[1] = 1;
    local_70 = (int *)**(undefined4 **)(param_1 + 8);
    local_4c = 0;
    local_2c = 0;
    local_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    local_84[0] = 0;
    local_6c = 0;
    local_68 = 0;
    local_40 = 0;
    local_54 = 0;
    local_84[2] = param_1;
    local_44 = param_2;
    if (*(int *)(param_1 + 0x14) < 1) {
      local_58 = (void *)0x0;
    }
    else {
      local_58 = (void *)(*xmlMalloc)(*(int *)(param_1 + 0x14) << 2);
      if (local_58 == (void *)0x0) {
        FUN_0006fe58(0,"running regexp");
        goto LAB_00073738;
      }
      memset(local_58,0,*(int *)(param_1 + 0x14) << 2);
    }
LAB_00073748:
    if ((local_84[0] == 0) &&
       ((*(char *)(local_44 + local_4c) != '\0' || ((local_70 != (int *)0x0 && (*local_70 != 2))))))
    {
      local_88 = 1;
      if ((*(char *)(local_44 + local_4c) != '\0') || (local_58 != (void *)0x0)) goto LAB_000737a2;
      if (local_6c < local_70[5]) {
        if ((*(int *)(local_70[6] + local_6c * 0x14 + 4) < 0) ||
           ((iVar5 = *(int *)(local_70[6] + local_6c * 0x14), *(int *)(iVar5 + 0xc) == 0 &&
            (0 < *(int *)(iVar5 + 0x10))))) goto LAB_000737a2;
      }
      goto LAB_00073776;
    }
LAB_000737dc:
    if (local_5c != 0) {
      if (local_58 != (void *)0x0) {
        for (iVar5 = 0; iVar5 < local_64; iVar5 = iVar5 + 1) {
          if (*(int *)(local_5c + iVar5 * 0x10 + 0xc) != 0) {
            (*xmlFree)();
          }
        }
      }
      (*xmlFree)(local_5c);
    }
    if (local_58 != (void *)0x0) {
      (*xmlFree)();
    }
    if (local_84[0] == 0) {
      local_84[0] = 1;
    }
    else if ((local_84[0] == -1) && (local_84[0] = -1, local_2c < 0x989681)) {
      local_84[0] = 0;
    }
  }
  return local_84[0];
LAB_000737a2:
  local_68 = 0;
  for (; local_6c < local_70[5]; local_6c = local_6c + 1) {
    piVar7 = (int *)(local_70[6] + local_6c * 0x14);
    if (-1 < piVar7[1]) {
      iVar5 = piVar7[3];
      if (-1 < iVar5) {
        if (local_58 != (void *)0x0) {
          iVar4 = *(int *)((int)local_58 + iVar5 * 4);
          iVar6 = *(int *)(*(int *)(local_84[2] + 0x18) + iVar5 * 8);
          if ((iVar6 <= iVar4) &&
             (iVar5 = *(int *)(*(int *)(local_84[2] + 0x18) + iVar5 * 8 + 4), iVar4 <= iVar5)) {
            bVar8 = iVar6 == iVar5;
            goto LAB_00073842;
          }
          goto LAB_00073a64;
        }
LAB_000737d6:
        local_84[0] = -1;
        goto LAB_000737dc;
      }
      iVar5 = *(int *)(local_70[6] + local_6c * 0x14);
      if (iVar5 != 0) {
        if (*(char *)(local_44 + local_4c) == '\0') {
LAB_00073a24:
          if ((*(int *)(iVar5 + 0xc) != 0) || (*(int *)(iVar5 + 0x10) < 1)) goto LAB_00073a64;
          bVar8 = true;
          local_68 = 1;
          local_88 = 0;
        }
        else {
          uVar2 = xmlStringCurrentChar(0,local_44 + local_4c,&local_88);
          iVar4 = FUN_0007243c(iVar5,uVar2);
          if (iVar4 != 1) {
            if (iVar4 == 0) goto LAB_00073a24;
            if (-1 < iVar4) goto LAB_00073a64;
            local_84[0] = -4;
            break;
          }
          bVar8 = true;
          if ((-1 < *(int *)(iVar5 + 0xc)) && (0 < *(int *)(iVar5 + 0x10))) {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + piVar7[1] * 4);
            iVar4 = piVar7[2];
            if (-1 < iVar4) {
              if (((local_58 == (void *)0x0) || (local_84[2] == 0)) ||
                 (*(int *)(local_84[2] + 0x18) == 0)) goto LAB_000737d6;
              iVar6 = *(int *)((int)local_58 + iVar4 * 4);
              if (*(int *)(*(int *)(local_84[2] + 0x18) + iVar4 * 8 + 4) <= iVar6)
              goto LAB_00073a64;
              *(int *)((int)local_58 + iVar4 * 4) = iVar6 + 1;
            }
            if (local_6c + 1 < local_70[5]) {
              FUN_00070894(local_84);
            }
            local_68 = 1;
            do {
              iVar4 = local_6c;
              piVar1 = local_70;
              if ((local_68 == *(int *)(iVar5 + 0x10)) ||
                 (iVar6 = local_88 + local_4c, *(char *)(local_44 + iVar6) == '\0')) {
                iVar4 = 1;
                break;
              }
              local_4c = iVar6;
              if (*(int *)(iVar5 + 0xc) <= local_68) {
                local_6c = 0xffffffff;
                local_70 = (int *)uVar2;
                FUN_00070894(local_84);
              }
              local_70 = piVar1;
              local_6c = iVar4;
              uVar3 = xmlStringCurrentChar(0,local_4c + local_44,&local_88);
              iVar4 = FUN_0007243c(iVar5,uVar3);
              local_68 = local_68 + 1;
            } while (iVar4 == 1);
            if ((local_68 < *(int *)(iVar5 + 0xc)) || (iVar4 < 1)) goto LAB_00073776;
            iVar5 = piVar7[2];
            if (-1 < iVar5) {
              if (local_58 == (void *)0x0) goto LAB_000737d6;
              *(int *)((int)local_58 + iVar5 * 4) = *(int *)((int)local_58 + iVar5 * 4) + -1;
            }
            if (iVar4 != 1) goto LAB_00073a64;
          }
        }
LAB_00073842:
        if ((piVar7[4] == 1) || (((-1 < piVar7[3] && (!bVar8)) && (local_6c + 1 < local_70[5])))) {
          FUN_00070894(local_84);
        }
        iVar5 = piVar7[2];
        if (-1 < iVar5) {
          if (((local_58 == (void *)0x0) || (local_84[2] == 0)) ||
             (*(int *)(local_84[2] + 0x18) == 0)) goto LAB_000737d6;
          iVar4 = *(int *)((int)local_58 + iVar5 * 4);
          if (*(int *)(*(int *)(local_84[2] + 0x18) + iVar5 * 8 + 4) <= iVar4) goto LAB_00073a64;
          *(int *)((int)local_58 + iVar5 * 4) = iVar4 + 1;
        }
        if ((uint)piVar7[3] < 0x123456) {
          if (local_58 == (void *)0x0) goto LAB_000737d6;
          *(undefined4 *)((int)local_58 + piVar7[3] * 4) = 0;
        }
        local_70 = *(int **)(*(int *)(param_1 + 8) + piVar7[1] * 4);
        local_6c = 0;
        if (*piVar7 != 0) {
          local_4c = local_4c + local_88;
        }
        goto LAB_00073748;
      }
      fputs("epsilon transition left at runtime\n",stderr);
      local_84[0] = -2;
      break;
    }
LAB_00073a64:
  }
  if ((local_6c != 0) || (local_70[5] == 0)) {
LAB_00073776:
    local_84[1] = 0;
    FUN_00071ab4(local_84);
  }
  goto LAB_00073748;
}
