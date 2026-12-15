// 功能：实现 xmlRegexpExec：处理相关业务逻辑；调用 FUN_00083190、memset、FUN_00085200、FUN_00083d78、fwrite，使用字符串 "running regexp"，并访问全局量 LAB_000877e4，根据条件分支处理。
// 名称：xmlRegexpExec
// 地址：0x87580
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlRegexpExec(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int local_88;
  uint local_84;
  undefined4 local_80;
  int local_7c;
  int *local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint uStack_60;
  uint local_5c;
  void *local_58;
  uint local_54;
  uint local_4c;
  int local_44;
  uint local_40;
  uint local_2c;

  local_84 = (uint)(param_2 == 0);
  if (param_1 == 0) {
    local_84 = 1;
  }
  if (local_84 != 0) {
    return 0xffffffff;
  }
  local_70 = (int *)**(int **)(param_1 + 8);
  local_80 = 1;
  local_7c = param_1;
  local_6c = local_84;
  local_68 = local_84;
  local_64 = local_84;
  uStack_60 = local_84;
  local_5c = local_84;
  local_54 = local_84;
  local_4c = local_84;
  local_44 = param_2;
  local_40 = local_84;
  local_2c = local_84;
  if (*(int *)(param_1 + 0x14) < 1) {
    local_58 = (void *)0x0;
  }
  else {
    local_58 = (void *)(*xmlMalloc)(*(int *)(param_1 + 0x14) << 2);
    if (local_58 == (void *)0x0) {
      FUN_00083190(0,"running regexp");
      return 0xffffffff;
    }
    memset(local_58,0,*(int *)(param_1 + 0x14) << 2);
    if (local_84 != 0) goto LAB_000877e4;
  }
  do {
    if (local_70 == (int *)0x0) {
      if (local_5c == 0) {
        return 0xffffffff;
      }
      goto LAB_000877ea;
    }
    if ((*(char *)(local_44 + local_4c) == '\0') && (*local_70 == 2)) {
      if (local_5c == 0) goto LAB_00087878;
      goto LAB_000877ea;
    }
    local_88 = 1;
    if ((*(char *)(local_44 + local_4c) == '\0') && (local_58 == (void *)0x0)) {
      if ((int)local_6c < local_70[6]) {
        iVar7 = local_70[7];
        iVar6 = *(int *)(iVar7 + local_6c * 0x14 + 4);
        if ((iVar6 < 0) ||
           ((iVar3 = *(int *)(iVar7 + local_6c * 0x14), *(int *)(iVar3 + 0xc) == 0 &&
            (0 < *(int *)(iVar3 + 0x10))))) goto LAB_00087656;
      }
LAB_000877d4:
      local_80 = 0;
      FUN_00085200(&local_84);
    }
    else {
      local_68 = 0;
      if ((int)local_6c < local_70[6]) {
        iVar7 = local_70[7];
        iVar6 = *(int *)(local_6c * 0x14 + iVar7 + 4);
LAB_00087656:
        local_68 = 0;
        do {
          if (iVar6 < 0) goto LAB_000877a8;
          piVar10 = (int *)(iVar7 + local_6c * 0x14);
          iVar6 = piVar10[3];
          if (-1 < iVar6) {
            if (local_58 == (void *)0x0) {
LAB_00087864:
              local_84 = 0xffffffff;
              if (local_5c != 0) goto LAB_000878ea;
              goto LAB_00087870;
            }
            iVar3 = *(int *)((int)local_58 + iVar6 * 4);
            iVar7 = *(int *)(*(int *)(local_7c + 0x18) + iVar6 * 8);
            if ((iVar3 < iVar7) ||
               (iVar6 = *(int *)(*(int *)(local_7c + 0x18) + iVar6 * 8 + 4), iVar6 < iVar3))
            goto LAB_000877a8;
            if (piVar10[4] == 1) goto LAB_0008773a;
            if ((iVar7 != iVar6) && ((int)(local_6c + 1) < local_70[6])) {
              FUN_00083d78(&local_84);
            }
LAB_0008769e:
            iVar6 = piVar10[2];
            if (iVar6 < 0) {
              uVar8 = piVar10[3];
              if (uVar8 < 0x123456) {
                if (local_58 == (void *)0x0) goto LAB_00087864;
LAB_000878a6:
                *(undefined4 *)((int)local_58 + uVar8 * 4) = 0;
              }
            }
            else {
              if (((local_58 == (void *)0x0) || (local_7c == 0)) || (*(int *)(local_7c + 0x18) == 0)
                 ) {
LAB_00087918:
                local_84 = 0xffffffff;
                goto LAB_000877e4;
              }
              iVar7 = *(int *)((int)local_58 + iVar6 * 4);
              if (*(int *)(*(int *)(local_7c + 0x18) + iVar6 * 8 + 4) <= iVar7) goto LAB_000877a8;
              *(int *)((int)local_58 + iVar6 * 4) = iVar7 + 1;
              uVar8 = piVar10[3];
              if (uVar8 < 0x123456) goto LAB_000878a6;
            }
            local_70 = *(int **)(*(int *)(param_1 + 8) + piVar10[1] * 4);
            local_6c = 0;
            if (*piVar10 != 0) {
              local_4c = local_4c + local_88;
            }
            goto joined_r0x000876fa;
          }
          iVar6 = *(int *)(iVar7 + local_6c * 0x14);
          if (iVar6 == 0) {
            fwrite("epsilon transition left at runtime\n",1,0x23,stderr);
            local_84 = 0xfffffffe;
            break;
          }
          if (*(char *)(local_44 + local_4c) == '\0') {
            if ((*(int *)(iVar6 + 0xc) != 0) || (*(int *)(iVar6 + 0x10) < 1)) goto LAB_000877a8;
            iVar6 = piVar10[4];
            local_68 = 1;
            local_88 = 0;
joined_r0x00087738:
            if (iVar6 == 1) {
LAB_0008773a:
              FUN_00083d78(&local_84);
            }
            goto LAB_0008769e;
          }
          uVar4 = xmlStringCurrentChar(0,local_44 + local_4c,&local_88);
          iVar7 = FUN_00085d38(iVar6,uVar4);
          if (iVar7 == 1) {
            if ((*(int *)(iVar6 + 0xc) < 0) || (*(int *)(iVar6 + 0x10) < 1)) {
LAB_0008790e:
              iVar6 = piVar10[4];
              goto joined_r0x00087738;
            }
            iVar7 = piVar10[2];
            uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + piVar10[1] * 4);
            if (-1 < iVar7) {
              if (((local_58 != (void *)0x0) && (local_7c != 0)) && (*(int *)(local_7c + 0x18) != 0)
                 ) {
                iVar3 = *(int *)((int)local_58 + iVar7 * 4);
                if (*(int *)(*(int *)(local_7c + 0x18) + iVar7 * 8 + 4) <= iVar3) goto LAB_000877a8;
                *(int *)((int)local_58 + iVar7 * 4) = iVar3 + 1;
                goto LAB_00087930;
              }
              goto LAB_00087918;
            }
LAB_00087930:
            if ((int)(local_6c + 1) < local_70[6]) {
              FUN_00083d78(&local_84);
            }
            local_68 = 1;
            do {
              uVar8 = local_6c;
              piVar2 = local_70;
              iVar7 = 1;
              if (*(uint *)(iVar6 + 0x10) == local_68) {
                bVar1 = false;
                goto LAB_000879b2;
              }
              uVar9 = local_88 + local_4c;
              iVar3 = local_44 + uVar9;
              if (*(char *)(local_44 + uVar9) == '\0') {
                if ((int)local_68 < *(int *)(iVar6 + 0xc)) goto LAB_000877d4;
                iVar6 = piVar10[2];
                if (-1 < iVar6) goto LAB_000879ca;
                goto LAB_0008790e;
              }
              iVar7 = *(int *)(iVar6 + 0xc);
              local_4c = uVar9;
              if (*(int *)(iVar6 + 0xc) <= (int)local_68) {
                local_6c = 0xffffffff;
                local_70 = (int *)uVar4;
                FUN_00083d78(&local_84,iVar3);
                iVar3 = local_4c + local_44;
                iVar7 = local_44;
              }
              local_70 = piVar2;
              local_6c = uVar8;
              uVar5 = xmlStringCurrentChar(0,iVar3,&local_88,iVar7,uVar4);
              iVar7 = FUN_00085d38(iVar6,uVar5);
              local_68 = local_68 + 1;
            } while (iVar7 == 1);
            bVar1 = iVar7 < 1;
LAB_000879b2:
            if ((int)local_68 < *(int *)(iVar6 + 0xc)) {
              bVar1 = true;
            }
            if (!bVar1) {
              iVar6 = piVar10[2];
              if (-1 < iVar6) {
LAB_000879ca:
                if (local_58 == (void *)0x0) goto LAB_00087864;
                *(int *)((int)local_58 + iVar6 * 4) = *(int *)((int)local_58 + iVar6 * 4) + -1;
              }
              if (iVar7 != 1) goto LAB_000877a8;
              goto LAB_0008790e;
            }
            goto LAB_000877d4;
          }
          if (iVar7 == 0) {
            if ((*(int *)(iVar6 + 0xc) == 0) && (0 < *(int *)(iVar6 + 0x10))) {
              iVar6 = piVar10[4];
              local_68 = 1;
              local_88 = 0;
              goto joined_r0x00087738;
            }
          }
          else if (iVar7 < 0) {
            local_84 = 0xfffffffc;
            break;
          }
LAB_000877a8:
          local_6c = local_6c + 1;
          if (local_70[6] <= (int)local_6c) break;
          iVar7 = local_70[7];
          iVar6 = *(int *)(local_6c * 0x14 + iVar7 + 4);
        } while( true );
      }
      if ((local_6c != 0) || (local_70[6] == 0)) goto LAB_000877d4;
    }
joined_r0x000876fa:
  } while (local_84 == 0);
LAB_000877e4:
  if (local_5c != 0) {
LAB_000877ea:
    if (local_58 == (void *)0x0) {
LAB_000878ea:
      (*xmlFree)(local_5c);
    }
    else {
      uVar8 = local_5c;
      if (0 < (int)local_64) {
        iVar6 = 0;
        uVar9 = local_64;
        do {
          iVar7 = iVar6 * 0x10;
          iVar6 = iVar6 + 1;
          if (*(int *)(uVar8 + iVar7 + 0xc) != 0) {
            (*xmlFree)();
            uVar9 = local_64;
            uVar8 = local_5c;
          }
        } while (iVar6 < (int)uVar9);
      }
      (*xmlFree)(uVar8);
    }
  }
LAB_00087870:
  if (local_70 == (int *)0x0) {
    return 0xffffffff;
  }
LAB_00087878:
  if (local_58 != (void *)0x0) {
    (*xmlFree)();
  }
  if (local_84 == 0) {
    return 1;
  }
  if (local_84 != 0xffffffff) {
    return local_84;
  }
  if ((int)local_2c < 0x989681) {
    return 0;
  }
  return 0xffffffff;
}
