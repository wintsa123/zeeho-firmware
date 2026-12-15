// 功能：功能未能确认；可见查找字符串中的字符、查找子串的操作。
// rea decompile_all
// name: FUN_0043d7c4
// address: 0x43d7c4
// body: available
// range: 0x43d7c4-0x43db9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d7c4(char *param_1,undefined4 *param_2,uint param_3,char *param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  size_t sVar10;
  undefined8 uVar11;
  int iVar12;
  int local_b4;
  char *local_a8 [2];
  char *local_98;
  char *pcStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_a8[0] = param_4;
  pcVar6 = strchr(param_1,0x2f);
  if (pcVar6 != (char *)0x0) {
    param_2[2] = 0xffffffff;
    if (((param_3 >> 1 & 1) == 0) || (iVar3 = FUN_004076b0(param_1,auStack_80), -1 < iVar3)) {
      *param_2 = 0;
      return;
    }
LAB_0043d834:
    *param_2 = 0xffffffff;
    return;
  }
  bVar2 = (char *)(*(long *)(DAT_004be050 + 400) + 5) == local_a8[0];
  if (!bVar2) {
    pcVar6 = strstr(local_a8[0],"%builtin");
    uVar4 = param_3 | 8;
    param_3 = param_3 | 0x28;
    if (pcVar6 == (char *)0x0) {
      param_3 = uVar4;
    }
  }
  lVar7 = FUN_004329c8(param_1,0);
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x10) == 1) {
      uVar4 = 4;
    }
    else {
      uVar4 = 0x20;
      if (*(int *)(lVar7 + 0x10) != 2) {
        uVar4 = 8;
      }
    }
    if ((param_3 & uVar4) == 0) {
      if (*(char *)(lVar7 + 0x14) == '\0') goto LAB_0043da2c;
    }
    else {
      bVar2 = false;
      lVar7 = 0;
    }
  }
  puVar8 = (undefined8 *)FUN_00435174(param_1);
  if (puVar8 == (undefined8 *)0x0) goto LAB_0043d8e4;
  if ((*(byte *)*puVar8 >> 1 & 1) == 0) {
    if ((param_3 >> 3 & 1) == 0) {
      if (0 < DAT_004bdd4c) goto LAB_0043d8e4;
    }
    else if ((param_3 >> 5 & 1) != 0) {
LAB_0043d8e4:
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x14) == '\0')) {
        iVar3 = -1;
      }
      else if (*(int *)(lVar7 + 0x10) == 2) {
        iVar3 = DAT_004bdd4c;
      }
      else {
        iVar3 = *(int *)(lVar7 + 8);
      }
      iVar12 = -1;
      local_b4 = 2;
LAB_0043d91c:
      do {
        while( true ) {
          pcVar6 = (char *)FUN_004368e0(local_a8,param_1);
          if (pcVar6 == (char *)0x0) {
            if (lVar7 == 0) {
              bVar2 = false;
            }
            if (bVar2) {
              FUN_004333ec();
            }
            if ((param_3 & 1) != 0) {
              lVar7 = FUN_004329c8("command_not_found_handle",0);
              if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 1)) {
                uVar11 = FUN_00436d08(local_b4,"not found");
                FUN_0043468c("%s: %s",param_1,uVar11);
              }
              else {
                local_98 = "command_not_found_handle";
                local_88 = 0;
                pcStack_90 = param_1;
                FUN_0043d66c(*(undefined8 *)(lVar7 + 8),2,&local_98,0);
              }
            }
            goto LAB_0043d834;
          }
          FUN_00432294();
          lVar1 = DAT_004bdf10;
          iVar12 = iVar12 + 1;
          if (DAT_004bdf10 != 0) break;
LAB_0043da14:
          if ((*pcVar6 == '/') && (iVar12 <= iVar3)) {
            if (iVar3 <= iVar12) goto LAB_0043da2c;
          }
          else {
            iVar5 = FUN_004076b0(pcVar6,auStack_80);
            if (iVar5 < 0) {
              iVar5 = *DAT_004be030;
              if (iVar5 != 2 && iVar5 != 0x14) {
                local_b4 = iVar5;
              }
            }
            else {
              if ((local_70 & 0xf000) == 0x8000) {
                if (lVar1 == 0) {
                  if (!bVar2) {
                    *param_2 = 0;
                    param_2[2] = iVar12;
                    return;
                  }
                  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
                  lVar7 = FUN_004329c8(param_1,1);
                  *(int *)(lVar7 + 8) = iVar12;
                  *(undefined4 *)(lVar7 + 0x10) = 0;
                  goto LAB_0043db30;
                }
                sVar10 = strlen(pcVar6);
                FUN_00433ef4(sVar10 + 1);
                FUN_00434030(pcVar6,1);
                FUN_0043c970(0);
                FUN_0043325c();
                lVar7 = FUN_004329c8(param_1,0);
                if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 1)) {
                  FUN_00433874("%s not defined in %s",param_1,pcVar6);
                }
                FUN_00432294(pcVar6);
                goto LAB_0043da2c;
              }
              local_b4 = 0xd;
            }
          }
        }
        lVar9 = FUN_004322b8(DAT_004bdf10,"builtin");
        if (lVar9 == 0) {
          if (((param_3 >> 2 & 1) == 0) && (lVar9 = FUN_004322b8(lVar1,&DAT_004a32aa), lVar9 != 0))
          goto LAB_0043da14;
          goto LAB_0043d91c;
        }
      } while (puVar8 == (undefined8 *)0x0);
    }
  }
  if (!bVar2) {
    *param_2 = 2;
    *(undefined8 **)(param_2 + 2) = puVar8;
    return;
  }
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  lVar7 = FUN_004329c8(param_1,1);
  *(undefined8 **)(lVar7 + 8) = puVar8;
  *(undefined4 *)(lVar7 + 0x10) = 2;
LAB_0043db30:
  FUN_00432ef4();
LAB_0043da2c:
  *(undefined1 *)(lVar7 + 0x14) = 0;
  *param_2 = *(undefined4 *)(lVar7 + 0x10);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar7 + 8);
  return;
}

