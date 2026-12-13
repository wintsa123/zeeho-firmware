// 功能：功能未能确认；检查条件 param_1 == 0x22。
// rea decompile_all
// name: FUN_004c0db0
// address: 0x4c0db0
// body: available
// range: 0x4c0db0-0x4c112b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004c0db0(uint param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  long *unaff_x20;
  long *plVar8;
  int iVar9;
  undefined1 auStack_80 [16];
  uint local_70;
  int local_68;
  int local_64;
  long local_50;
  
  plVar8 = DAT_00529380;
  if (param_1 == 0x22) {
    lVar5 = *DAT_00529380;
    *DAT_00529380 = lVar5 + 8;
    iVar3 = FUN_004c0b84(*(undefined8 *)(lVar5 + 8));
    if (iVar3 == 0) {
      *plVar8 = *plVar8 + -8;
      return 1;
    }
    lVar5 = FUN_004c0db0();
    bVar2 = lVar5 == 0;
    goto LAB_004c0ed0;
  }
  if (param_1 == 0) {
    pcVar7 = "argument expected";
    uVar6 = 0;
    plVar8 = unaff_x20;
LAB_004c0e64:
    param_1 = (uint)uVar6;
    FUN_004c0ac8(0,pcVar7);
  }
  else if (param_1 == 0x25) {
    lVar5 = *DAT_00529380;
    *DAT_00529380 = lVar5 + 8;
    FUN_004c0b84(*(undefined8 *)(lVar5 + 8));
    uVar6 = FUN_004c11a8();
    lVar5 = *plVar8;
    *plVar8 = lVar5 + 8;
    iVar3 = FUN_004c0b84(*(undefined8 *)(lVar5 + 8));
    if (iVar3 == 0x26) {
      return uVar6;
    }
    pcVar7 = "closing paren expected";
    goto LAB_004c0e64;
  }
  lVar5 = plVar8[1];
  iVar3 = FUN_004c0b84(*(undefined8 *)(*plVar8 + 8));
  if (((iVar3 != 0) && (*(long *)(*plVar8 + 0x10) != 0)) && (*(char *)(plVar8[1] + 1) == '\x01')) {
LAB_004c0e98:
    uVar4 = FUN_004c0be0();
LAB_004c10e8:
    return (long)(int)uVar4;
  }
  if (*(char *)(lVar5 + 1) == '\0') {
    lVar5 = *plVar8;
    if (*(long *)(lVar5 + 8) != 0) {
      *plVar8 = lVar5 + 8;
      pcVar7 = *(char **)(lVar5 + 8);
      if (param_1 == 0x16) {
        bVar2 = *pcVar7 == '\0';
LAB_004c0ed0:
        return (ulong)bVar2;
      }
      if (param_1 == 0x17) goto LAB_004c1108;
      if (param_1 == 0xd) {
        FUN_004c0b10();
        uVar4 = FUN_0045fb18();
        goto LAB_004c10e8;
      }
      if (param_1 == 0xb) {
        iVar3 = FUN_0045e790();
        if (iVar3 == 0) {
          uVar4 = 0xa000;
LAB_004c1054:
          bVar2 = (local_70 & 0xf000) == uVar4;
          goto LAB_004c10e4;
        }
      }
      else {
        iVar3 = FUN_0045e770(pcVar7,auStack_80);
        if (iVar3 == 0) {
          uVar4 = 1;
          if (param_1 == 4) goto LAB_004c10e8;
          if (((param_1 & 0xff) - 1 & 0xff) < 3) {
            uVar4 = 2;
            if ((param_1 != 2) && (uVar4 = 4, param_1 == 3)) {
              uVar4 = 1;
            }
            iVar3 = FUN_00402330();
            if ((iVar3 != 0) || ((iVar9 = 0, uVar4 == 1 && ((local_70 & 0x49) == 0)))) {
              if (iVar3 == local_68) {
                uVar4 = uVar4 << 6;
              }
              else {
                iVar3 = FUN_00402340();
                if ((local_64 != iVar3) && (iVar3 = FUN_00402350(), local_64 != iVar3)) {
                  if ((int)plVar8[3] == 0) {
                    lVar5 = FUN_004c5700(plVar8 + 3,0);
                    plVar8[2] = lVar5;
                  }
                  lVar5 = 0;
                  do {
                    if ((int)plVar8[3] <= (int)lVar5) goto LAB_004c0fe8;
                    lVar1 = lVar5 * 4;
                    lVar5 = lVar5 + 1;
                  } while (local_64 != *(int *)(plVar8[2] + lVar1));
                }
                uVar4 = uVar4 << 3;
              }
LAB_004c0fe8:
              iVar9 = -(uint)((uVar4 & local_70) == 0);
            }
            bVar2 = iVar9 == 0;
          }
          else {
            if (((param_1 & 0xff) - 5 & 0xff) < 6) {
              uVar4 = 0x4000;
              if ((((param_1 != 6) && (uVar4 = 0x2000, param_1 != 7)) &&
                  (uVar4 = 0x6000, param_1 != 8)) &&
                 ((uVar4 = 0x1000, param_1 != 9 && (uVar4 = 0x8000, param_1 == 10)))) {
                uVar4 = 0xc000;
              }
              goto LAB_004c1054;
            }
            if (((param_1 & 0xff) - 0xe & 0xff) < 3) {
              uVar4 = 0x400;
              if ((param_1 != 0xf) && (uVar4 = 0x800, param_1 == 0x10)) {
                uVar4 = 0x200;
              }
              uVar4 = (uint)((uVar4 & local_70) != 0);
              goto LAB_004c10e8;
            }
            if (param_1 == 0xc) {
              uVar4 = (uint)(0 < local_50);
              goto LAB_004c10e8;
            }
            if (param_1 == 0x14) {
              iVar3 = FUN_00402330();
            }
            else {
              uVar4 = 1;
              if (param_1 != 0x15) goto LAB_004c10e8;
              iVar3 = FUN_00402350(1);
              local_68 = local_64;
            }
            bVar2 = local_68 == iVar3;
          }
LAB_004c10e4:
          uVar4 = (uint)bVar2;
          goto LAB_004c10e8;
        }
      }
      uVar4 = 0;
      goto LAB_004c10e8;
    }
  }
  else if (*(char *)(plVar8[1] + 1) == '\x01') goto LAB_004c0e98;
  pcVar7 = *(char **)*plVar8;
LAB_004c1108:
  return (ulong)(*pcVar7 != '\0');
}

