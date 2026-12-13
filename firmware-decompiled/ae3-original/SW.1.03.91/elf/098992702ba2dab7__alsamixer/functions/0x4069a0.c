// 功能：功能未能确认；可见将 2 写入 DAT_0041c97c 的操作。
// rea decompile_all
// name: FUN_004069a0
// address: 0x4069a0
// body: available
// range: 0x4069a0-0x406b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_004069a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_40 = 0x10;
  uStack_3f = 0xae;
  uStack_3e = 0x40;
  uStack_3d = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 0;
  uStack_38 = 0x16;
  uStack_37 = 0xae;
  uStack_36 = 0x40;
  uStack_35 = 0;
  uStack_34 = 0;
  uStack_33 = 0;
  uStack_32 = 0;
  uStack_31 = 0;
  uStack_30 = 0x1c;
  uStack_2f = 0xae;
  uStack_2e = 0x40;
  uStack_2d = 0;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_29 = 0;
  uStack_28 = 0x22;
  uStack_27 = 0xae;
  uStack_26 = 0x40;
  uStack_25 = 0;
  uStack_24 = 0;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  local_20 = 0xcd;
  uStack_1f = 0xad;
  uStack_1e = 0x40;
  uStack_1d = 0;
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_18 = 0xd7;
  uStack_17 = 0xad;
  uStack_16 = 0x40;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  uStack_10 = 0xef;
  uStack_f = 0xad;
  uStack_e = 0x40;
  uStack_d = 0;
  uStack_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 6;
  uStack_7 = 0xae;
  uStack_6 = 0x40;
  uStack_5 = 0;
  uStack_4 = 0;
  uStack_3 = 0;
  uStack_2 = 0;
  uStack_1 = 0;
  DAT_0041c978 = DAT_0041cac0 < 0xe || (int)DAT_0041cac4 < 0xc;
  DAT_0041c979 = 5 < DAT_0041cac0;
  if (5 < DAT_0041cac0) {
    iVar3 = FUN_00409ea0(&local_40,4);
    iVar4 = FUN_00409ea0(&local_20,4);
    if (DAT_0041cac4 < iVar3 + iVar4 + 0x21U) {
      iVar4 = 0;
    }
    if (DAT_0041cac4 < (uint)(iVar3 + 0x21 + iVar4)) {
      iVar3 = 0;
      DAT_0041c97c = 2;
    }
    else {
      DAT_0041c97c = iVar3 + 3;
      if (iVar3 == 0) {
        DAT_0041c97c = 2;
      }
    }
    iVar2 = (DAT_0041cac4 - 2) - iVar4;
    DAT_0041c980 = iVar2 - DAT_0041c97c;
    if (DAT_0041c980 < 1) {
      DAT_0041c979 = 0;
    }
    else {
      if (DAT_0041c628 != 0) {
        *(undefined4 *)(DAT_0041c628 + 0x10) = DAT_0041ca64;
      }
      if (iVar3 != 0) {
        lVar6 = 0;
        do {
          puVar1 = (undefined8 *)((long)&local_40 + lVar6 * 8);
          iVar5 = (int)lVar6;
          lVar6 = lVar6 + 1;
          FUN_00406794(iVar5 + 1,2,*puVar1,iVar3);
        } while (lVar6 != 4);
      }
      if (iVar4 != 0) {
        lVar6 = 0;
        do {
          puVar1 = (undefined8 *)((long)&local_20 + lVar6 * 8);
          iVar3 = (int)lVar6;
          lVar6 = lVar6 + 1;
          FUN_00406794(iVar3 + 1,iVar2,*puVar1,iVar4,0);
        } while (lVar6 != 4);
      }
    }
  }
  return;
}

