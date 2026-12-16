// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a615c、FUN_000a5ee8、FUN_000ab274、FUN_000a63f0、FUN_000a68a0，使用字符串 "invalid file number in DW_AT_call_file attrib…"，并访问全局量 LAB_000a713a，按多分支选择处理路径。
// 名称：FUN_000a6d44
// 地址：0xa6d44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_000a6d44(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6
            ,int param_7,int param_8,code *param_9,undefined4 param_10,undefined4 param_11,
            undefined4 param_12)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  uint *local_a8;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_80;
  uint uStack_7c;
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  char *local_48;
  int iStack_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  int local_2c;

  iVar8 = *(int *)(param_7 + 0xc);
  local_70 = param_5;
  local_6c = param_6;
  do {
    if (iVar8 == 0) {
      return 1;
    }
    lVar14 = FUN_000a615c(param_7);
    if (lVar14 == 0) {
      return 1;
    }
    iVar8 = FUN_000a5ee8(*(undefined4 *)(param_3 + 0x34),*(undefined4 *)(param_3 + 0x38),(int)lVar14
                         ,(int)((ulonglong)lVar14 >> 0x20),param_9,param_10);
    if (iVar8 == 0) {
      return 0;
    }
    iVar9 = *(int *)(iVar8 + 8);
    if (iVar9 == 3 || iVar9 == 0x2e) {
      puVar1 = &param_11;
      if (iVar9 == 0x1d) {
        puVar1 = &param_12;
      }
      local_74 = *puVar1;
LAB_000a713a:
      local_a8 = (uint *)FUN_000ab274(param_1,0x14,param_9,param_10);
      if (local_a8 == (uint *)0x0) {
        return 0;
      }
      bVar13 = true;
      *local_a8 = 0;
      local_a8[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_a8[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_a8[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_a8[3] = 0;
      local_a8[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    }
    else {
      if (iVar9 == 0x1d) {
        local_74 = param_12;
        goto LAB_000a713a;
      }
      bVar13 = false;
      local_a8 = (uint *)0x0;
      local_74 = param_11;
    }
    local_80 = 0;
    uStack_7c = 0;
    if (*(int *)(iVar8 + 0x10) != 0) {
      local_90 = 0;
      uStack_8c = 0;
      uVar11 = 0;
      local_98 = 0;
      uStack_94 = 0;
      bVar5 = 0;
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      bVar6 = false;
LAB_000a6df6:
      iVar12 = uVar11 * 8;
      iVar9 = FUN_000a63f0(*(undefined4 *)(*(int *)(iVar8 + 0x14) + iVar12 + 4),param_7,
                           *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x14),
                           *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_2 + 0x34),
                           *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 4),&local_48);
      if (iVar9 == 0) {
        return 0;
      }
      if ((*(int *)(iVar8 + 8) == 0x11) && (*(int *)(*(int *)(iVar8 + 0x14) + iVar12) == 0x11)) {
        if (local_48 == (char *)0x1) {
          local_70 = local_40;
          local_6c = local_3c;
          if (bVar13) {
LAB_000a706e:
            uVar11 = uVar11 + 1;
            bVar5 = 1;
            local_98 = local_40;
            uStack_94 = local_3c;
            if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
            goto LAB_000a6df6;
          }
        }
      }
      else {
        if (!bVar13) goto switchD_000a6e4c_caseD_48;
        uVar10 = *(uint *)(*(int *)(iVar8 + 0x14) + iVar12);
        if (uVar10 < 0x6f) {
          if (uVar10 < 0x47) {
            if (uVar10 == 0x12) {
              if (local_48 != (char *)0x1) {
                if (local_48 != (char *)0x2) goto switchD_000a6e4c_caseD_48;
                uVar11 = uVar11 + 1;
                local_90 = local_40;
                uStack_8c = local_3c;
                bVar4 = bVar13;
                bVar6 = bVar13;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                goto LAB_000a6df6;
              }
              uVar11 = uVar11 + 1;
              local_90 = local_40;
              uStack_8c = local_3c;
              bVar4 = bVar13;
              if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
              goto LAB_000a6df6;
            }
            if (uVar10 < 0x13) {
              if (uVar10 != 3) {
                if ((uVar10 == 0x11) && (local_48 == (char *)0x1)) goto LAB_000a706e;
                goto switchD_000a6e4c_caseD_48;
              }
              if ((*local_a8 == 0) && (local_48 == (char *)0x4)) {
                uVar11 = uVar11 + 1;
                *local_a8 = local_40;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                goto LAB_000a6df6;
              }
            }
            else if (uVar10 == 0x31) goto switchD_000a6e4c_caseD_47;
          }
          else {
            switch(uVar10) {
            case 0x47:
switchD_000a6e4c_caseD_47:
              if (bVar2) break;
              if (*(int *)(*(int *)(iVar8 + 0x14) + iVar12 + 4) == 0x20) {
                bVar2 = false;
              }
              else {
                uVar10 = FUN_000a68a0(param_2,param_3,&local_48,&local_40,param_9,param_10);
                if (uVar10 == 0) {
                  uVar11 = uVar11 + 1;
                  bVar2 = false;
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                  goto LAB_000a6df6;
                }
                *local_a8 = uVar10;
                bVar2 = false;
              }
              break;
            case 0x55:
              if (local_48 == (char *)0x8 || local_48 == (char *)0x2) {
                uVar11 = uVar11 + 1;
                local_80 = local_40;
                uStack_7c = local_3c;
                bVar3 = bVar13;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                goto LAB_000a6df6;
              }
              break;
            case 0x58:
              if (local_48 == (char *)0x2) {
                if (local_3c == 0 && local_40 == 0) {
                  uVar11 = uVar11 + 1;
                  local_a8[1] = (uint)"";
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                }
                else {
                  if ((local_3c - 1) + (uint)(local_40 != 0) != 0 ||
                      *(uint *)(param_8 + 0x24) <= local_40 - 1) {
                    FUN_000a5d08(param_7,"invalid file number in DW_AT_call_file attribute");
                    return 0;
                  }
                  uVar11 = uVar11 + 1;
                  local_a8[1] = *(uint *)(*(int *)(param_8 + 0x28) + (local_40 - 1) * 4);
                  if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                }
                goto LAB_000a6df6;
              }
              break;
            case 0x59:
              if (local_48 == (char *)0x2) {
                uVar11 = uVar11 + 1;
                local_a8[2] = local_40;
                if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
                goto LAB_000a6df6;
              }
              break;
            case 0x6e:
              goto switchD_000a6e4c_caseD_6e;
            }
          }
        }
        else if (uVar10 == 0x2007) {
switchD_000a6e4c_caseD_6e:
          if (local_48 != (char *)0x4) goto switchD_000a6e4c_caseD_48;
          uVar11 = uVar11 + 1;
          *local_a8 = local_40;
          bVar2 = bVar13;
          if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
          goto LAB_000a6df6;
        }
      }
switchD_000a6e4c_caseD_48:
      uVar11 = uVar11 + 1;
      if (*(uint *)(iVar8 + 0x10) <= uVar11) goto LAB_000a6ee4;
      goto LAB_000a6df6;
    }
    local_90 = 0;
    uStack_8c = 0;
    local_98 = 0;
    uStack_94 = 0;
    bVar5 = 0;
    bVar3 = false;
    bVar4 = false;
    bVar6 = false;
LAB_000a6ee4:
    if (bVar13) {
      if (*local_a8 == 0) {
LAB_000a7082:
        FUN_000ab200(param_1,local_a8,0x14,param_9,param_10);
        goto LAB_000a7092;
      }
      if (bVar3) {
        if (uStack_7c != 0 || *(uint *)(param_2 + 0x30) <= local_80) {
          (*param_9)(param_10,"function ranges offset out of range",0);
          return 0;
        }
        iStack_44 = *(int *)(param_2 + 0x2c);
        local_3c = *(uint *)(param_2 + 0x30) - local_80;
        local_38 = *(undefined4 *)(param_2 + 0x3c);
        local_34 = param_9;
        local_40 = local_80 + iStack_44;
        local_30 = param_10;
        local_48 = ".debug_ranges";
        local_2c = 0;
        lVar14 = CONCAT44(local_6c,local_70);
        while( true ) {
          lVar15 = FUN_000a6300(&local_48,*(undefined4 *)(param_3 + 0x1c));
          lVar16 = FUN_000a6300(&local_48,*(undefined4 *)(param_3 + 0x1c));
          if (((int)((ulonglong)lVar16 >> 0x20) == 0 && (int)((ulonglong)lVar15 >> 0x20) == 0) &&
              ((int)lVar16 == 0 && (int)lVar15 == 0)) break;
          switch(*(undefined4 *)(param_3 + 0x1c)) {
          case 1:
            bVar13 = lVar15 == 0xff;
            break;
          case 2:
            bVar13 = lVar15 == 0xffff;
            break;
          default:
            goto switchD_000a724e_caseD_3;
          case 4:
            bVar13 = lVar15 == 0xffffffff;
            break;
          case 8:
            bVar13 = lVar15 == -1;
          }
          if (!bVar13) {
switchD_000a724e_caseD_3:
            iVar9 = FUN_000a5fd0(param_1,*(undefined4 *)(param_2 + 8),local_a8,param_2,
                                 lVar15 + lVar14,lVar16 + lVar14,param_9,param_10,local_74);
            lVar16 = lVar14;
            if (iVar9 == 0) {
              return 0;
            }
          }
          lVar14 = lVar16;
          if (local_2c != 0) {
            return 0;
          }
        }
        if (local_2c != 0) {
          return 0;
        }
        iVar8 = *(int *)(iVar8 + 0xc);
        local_2c = 0;
      }
      else {
        if (!(bool)(bVar5 & bVar4)) goto LAB_000a7082;
        if (bVar6) {
          bVar13 = CARRY4(local_98,local_90);
          local_90 = local_98 + local_90;
          uStack_8c = uStack_94 + uStack_8c + (uint)bVar13;
        }
        iVar9 = FUN_000a5fd0(param_1,*(undefined4 *)(param_2 + 8),local_a8,param_9,local_98,
                             uStack_94,local_90,uStack_8c,param_9,param_10,local_74);
        if (iVar9 == 0) {
          return 0;
        }
        iVar8 = *(int *)(iVar8 + 0xc);
      }
      if (iVar8 != 0) {
        iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_48 = (char *)0x0;
        iVar8 = FUN_000a6d44(param_1,param_2,param_3,local_6c,local_70,local_6c,param_7,param_8,
                             param_9,param_10,param_11,&local_48);
        if (iVar8 == 0) {
          return 0;
        }
        if (local_3c != 0) {
          iVar8 = FUN_000ab41c(param_1,&local_48,param_9,param_10);
          pcVar7 = local_48;
          if (iVar8 == 0) {
            return 0;
          }
          FUN_000a8938(local_48,local_3c,0x18,&LAB_000a6344_1);
          local_a8[3] = (uint)pcVar7;
          local_a8[4] = local_3c;
        }
      }
    }
    else {
LAB_000a7092:
      if ((*(int *)(iVar8 + 0xc) != 0) &&
         (iVar8 = FUN_000a6d44(param_1,param_2,param_3,local_6c,local_70,local_6c,param_7,param_8,
                               param_9,param_10,param_11,param_12), iVar8 == 0)) {
        return 0;
      }
    }
    iVar8 = *(int *)(param_7 + 0xc);
  } while( true );
}
