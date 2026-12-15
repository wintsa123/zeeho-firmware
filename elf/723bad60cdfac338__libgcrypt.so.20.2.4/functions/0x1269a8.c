// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001269a8
// address: 0x1269a8
// body: available
// range: 0x1269a8-0x126b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001269a8(long param_1,long param_2,uint param_3)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_118 [16];
  byte local_108 [264];
  
  if (DAT_001aa7e0 == 0) {
    DAT_001aa7e0 = 1;
    FUN_001269a8(local_108,&DAT_0016e42a,5);
    FUN_00126924(local_108,auStack_118,&DAT_0016e42f,5);
    iVar4 = memcmp(auStack_118,&DAT_0016e434,5);
    if (iVar4 == 0) {
      FUN_001269a8(local_108,&DAT_0016e42a,5);
      FUN_00126924(local_108,auStack_118,auStack_118,5);
      iVar4 = memcmp(auStack_118,&DAT_0016e42f,5);
      if (iVar4 == 0) {
        DAT_001aa7e8 = (char *)0x0;
        goto LAB_00126a70;
      }
      DAT_001aa7e8 = "Arcfour decryption test 1 failed.";
    }
    else {
      DAT_001aa7e8 = "Arcfour encryption test 1 failed.";
    }
    FUN_0010dde0("ARCFOUR selftest failed (%s)\n");
  }
LAB_00126a70:
  if (DAT_001aa7e8 == (char *)0x0) {
    if (param_3 < 5) {
      uVar6 = 0x2c;
    }
    else {
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar7 = 0;
      do {
        *(char *)(param_1 + lVar7) = (char)lVar7;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x100);
      lVar7 = 0;
      uVar5 = 0;
      do {
        if (param_3 <= uVar5) {
          uVar5 = 0;
        }
        lVar1 = (long)(int)uVar5;
        uVar5 = uVar5 + 1;
        local_108[lVar7] = *(byte *)(param_2 + lVar1);
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x100);
      lVar7 = 0;
      uVar5 = 0;
      do {
        bVar3 = *(byte *)(param_1 + lVar7);
        uVar5 = bVar3 + uVar5 + (uint)local_108[lVar7] & 0xff;
        *(undefined1 *)(param_1 + lVar7) = *(undefined1 *)(param_1 + (int)uVar5);
        lVar7 = lVar7 + 1;
        *(byte *)(param_1 + (int)uVar5) = bVar3;
      } while (lVar7 != 0x100);
      lVar7 = 0;
      do {
        pbVar2 = local_108 + lVar7;
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2[4] = 0;
        pbVar2[5] = 0;
        pbVar2[6] = 0;
        pbVar2[7] = 0;
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x100);
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0x32;
  }
  return uVar6;
}

