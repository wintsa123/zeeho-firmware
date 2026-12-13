// 功能：功能未能确认；可见对 strcmp、FT_List_Add 的调用。
// rea decompile_all
// name: FUN_0014451c
// address: 0x14451c
// body: available
// range: 0x14451c-0x144b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014451c(undefined8 *param_1,uint *param_2,long param_3,long *param_4,char param_5)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  byte bVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  uint local_14c;
  long local_148;
  long local_140;
  undefined8 local_138;
  int local_130 [10];
  undefined4 local_108 [6];
  long local_f0;
  long local_c8 [9];
  char local_80 [2];
  undefined6 uStack_7e;
  char local_41;
  char local_36;
  char local_2e;
  uint local_2d;
  
  local_148 = 0;
  local_140 = 0;
  if (((param_4 == (long *)0x0 && param_3 < 0) == (param_4 != (long *)0x0)) ||
     (param_2 == (uint *)0x0)) {
    return 6;
  }
  if ((*param_2 >> 1 & 1) == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = *(long *)(param_2 + 8) != 0;
  }
  local_14c = FUN_00141a08(param_1,param_2,&local_148);
  if (local_14c == 0) {
    uVar15 = *param_1;
    if (((*param_2 >> 3 & 1) == 0) ||
       (puVar14 = *(undefined8 **)(param_2 + 10), puVar14 == (undefined8 *)0x0)) {
      local_14c = 0xb;
      puVar16 = param_1 + 3;
      puVar1 = puVar16 + *(uint *)((long)param_1 + 0x14);
      puVar8 = (undefined8 *)0x0;
      for (; puVar16 < puVar1; puVar16 = puVar16 + 1) {
        puVar14 = (undefined8 *)*puVar16;
        if ((*(ulong *)*puVar14 & 1) != 0) {
          if ((*param_2 >> 4 & 1) == 0) {
            uVar12 = 0;
            uVar6 = 0;
          }
          else {
            uVar6 = param_2[0xc];
            uVar12 = *(undefined8 *)(param_2 + 0xe);
          }
          uVar6 = FUN_0014279c(puVar14,&local_148,bVar4,param_3,uVar6,uVar12,&local_140);
          local_14c = uVar6;
          if (uVar6 == 0) goto LAB_00144a00;
          if (((param_5 != '\0') &&
              (iVar5 = strcmp(*(char **)(*(long *)*puVar16 + 0x10),"truetype"), iVar5 == 0)) &&
             ((uVar6 & 0xff) == 0x8e)) {
            local_14c = FUN_0014071c(local_148,0);
            if (local_14c != 0) goto LAB_00144660;
            local_14c = FUN_00144ca0(param_1,local_148,param_3,param_4);
            if (local_14c == 0) goto LAB_00144720;
          }
          if ((char)local_14c != '\x02') goto LAB_00144660;
          puVar8 = puVar14;
        }
      }
      puVar14 = puVar8;
      goto LAB_00144660;
    }
    if ((*(ulong *)*puVar14 & 1) == 0) {
      local_14c = 0x20;
    }
    else {
      if ((*param_2 >> 4 & 1) == 0) {
        uVar12 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = param_2[0xc];
        uVar12 = *(undefined8 *)(param_2 + 0xe);
      }
      local_14c = FUN_0014279c(puVar14,&local_148,bVar4,param_3,uVar6,uVar12,&local_140);
      if (local_14c == 0) {
LAB_00144a00:
        lVar9 = FUN_00141510(uVar15,0x18,&local_14c);
        if (local_14c == 0) {
          *(long *)(lVar9 + 0x10) = local_140;
          FT_List_Add(*(long *)(local_140 + 0xb0) + 0x20);
          if (-1 < param_3) {
            local_14c = FUN_00142538(local_140,0);
            if ((local_14c != 0) || (local_14c = FT_New_Size(local_140,local_80), local_14c != 0))
            goto LAB_00144abc;
            *(ulong *)(local_140 + 0xa0) = CONCAT62(uStack_7e,CONCAT11(local_80[1],local_80[0]));
          }
          uVar6 = (uint)*(ulong *)(local_140 + 0x10);
          if ((*(ulong *)(local_140 + 0x10) & 1) != 0) {
            if (*(short *)(local_140 + 0x8e) < 0) {
              *(short *)(local_140 + 0x8e) = -*(short *)(local_140 + 0x8e);
            }
            if ((uVar6 >> 5 & 1) == 0) {
              *(undefined2 *)(local_140 + 0x92) = *(undefined2 *)(local_140 + 0x8e);
            }
          }
          if ((uVar6 >> 1 & 1) != 0) {
            iVar5 = *(int *)(local_140 + 0x38);
            for (lVar9 = 0; (int)lVar9 < iVar5; lVar9 = lVar9 + 1) {
              lVar10 = lVar9 * 0x20;
              lVar11 = *(long *)(local_140 + 0x40);
              lVar2 = lVar11 + lVar10;
              if (*(short *)(lVar11 + lVar10) < 0) {
                *(short *)(lVar11 + lVar10) = -*(short *)(lVar11 + lVar10);
              }
              if (*(long *)(lVar2 + 0x10) < 0) {
                *(long *)(lVar2 + 0x10) = -*(long *)(lVar2 + 0x10);
              }
              if (*(long *)(lVar2 + 0x18) < 0) {
                *(long *)(lVar2 + 0x18) = -*(long *)(lVar2 + 0x18);
              }
              if (((*(short *)(lVar11 + lVar10) < 0) || (*(long *)(lVar2 + 0x10) < 0)) ||
                 (*(long *)(lVar2 + 0x18) < 0)) {
                *(undefined4 *)(lVar11 + lVar10) = 0;
                *(undefined8 *)(lVar2 + 8) = 0;
                *(undefined8 *)(lVar2 + 0x10) = 0;
                *(undefined8 *)(lVar2 + 0x18) = 0;
              }
            }
          }
          puVar14 = *(undefined8 **)(local_140 + 0xf0);
          *puVar14 = 0x10000;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0x10000;
          puVar14[4] = 0;
          puVar14[5] = 0;
          *(undefined4 *)(puVar14 + 0xf) = 1;
          *(undefined1 *)(puVar14 + 0xe) = 0xff;
          if (param_4 != (long *)0x0) {
            *param_4 = local_140;
            return local_14c;
          }
LAB_00144abc:
          FT_Done_Face(local_140);
          return local_14c;
        }
        if (lVar9 != 0) goto LAB_00144abc;
        goto LAB_001445e8;
      }
    }
  }
  else {
    uVar15 = 0;
    puVar14 = (undefined8 *)0x0;
LAB_00144660:
    lVar9 = local_148;
    if ((local_14c & 0xff) == 0x51 || (local_14c & 0xff) == 2) {
      if (param_5 != '\0') goto LAB_00144780;
    }
    else {
      if (((char)local_14c != 'U') || (param_5 == '\0')) goto LAB_001445dc;
LAB_00144780:
      if (local_148 == 0) {
        uVar6 = 0x55;
      }
      else {
        uVar6 = FUN_0014071c(local_148,0);
        if (uVar6 == 0) {
          uVar6 = FUN_001408d0(lVar9,local_80,0x80);
          if (uVar6 == 0) {
            if (((((local_80[0] == '\0') && (local_36 == '\0')) && (local_2e == '\0')) &&
                ((((byte)local_80[1] - 1 & 0xff) < 0x21 && (local_41 == '\0')))) &&
               ((local_80[(int)((byte)local_80[1] + 2)] == '\0' && (-1 < (char)local_2d)))) {
              uVar6 = (local_2d & 0xff00ff00) >> 8 | (local_2d & 0xff00ff) << 8;
              uVar6 = FUN_00144f44(param_1,lVar9,
                                   ((long)(int)(uVar6 >> 0x10 | uVar6 << 0x10) + 0x7fU &
                                   0xffffffffffffff80) + 0x80,param_3,param_4);
            }
            else {
              uVar6 = 2;
            }
          }
        }
      }
      if ((uVar6 & 0xff) == 2) {
        uVar6 = FUN_00144f44(param_1,lVar9,0,param_3,param_4);
      }
      if (((uVar6 & 0xff) == 0x55 || (uVar6 & 0xff) == 2) && ((*param_2 >> 2 & 1) != 0)) {
        uVar12 = *param_1;
        local_138 = 0;
        FUN_00140770(param_1,lVar9,*(undefined8 *)(param_2 + 6),local_c8,local_80,local_130);
        lVar9 = 0;
        uVar7 = 2;
        bVar13 = 0;
        do {
          bVar3 = (&DAT_001e2770)[lVar9 * 4] - 3 < 2;
          if ((bool)(bVar3 & bVar13)) {
LAB_001449f8:
            bVar13 = 1;
          }
          else if (local_130[lVar9] == 0) {
            local_108[0] = 4;
            local_f0 = local_c8[lVar9];
            if (local_f0 == 0) {
              local_f0 = *(long *)(param_2 + 6);
            }
            uVar7 = FUN_00141a08(param_1,local_108,&local_138);
            if ((bVar3) && ((uVar7 & 0xff) == 0x51)) goto LAB_001449f8;
            if (uVar7 == 0) {
              uVar6 = FUN_00144f44(param_1,local_138,*(undefined8 *)(local_80 + lVar9 * 8),param_3,
                                   param_4);
              FUN_00141afc(local_138,0);
              uVar7 = 0;
              if (uVar6 == 0) break;
              uVar7 = uVar6;
              if (bVar3) {
                bVar13 = 1;
              }
            }
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 9);
        lVar9 = 0;
        do {
          if (local_c8[lVar9] != 0) {
            FUN_001418d0(uVar12);
            local_c8[lVar9] = 0;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 9);
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = 2;
        }
      }
      local_14c = uVar6;
      if (uVar6 == 0) {
LAB_00144720:
        FUN_00141afc(local_148,bVar4);
        return local_14c;
      }
    }
    if ((local_14c & 0xff) == 2) {
      local_14c = 2;
    }
  }
LAB_001445dc:
  FUN_00141afc(local_148,bVar4);
LAB_001445e8:
  if (local_140 != 0) {
    FUN_001443ac(uVar15,local_140,puVar14);
  }
  return local_14c;
}

