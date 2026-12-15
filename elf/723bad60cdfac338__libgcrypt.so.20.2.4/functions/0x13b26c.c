// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0013b26c
// address: 0x13b26c
// body: available
// range: 0x13b26c-0x13b473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013b26c(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [128];
  
  if (DAT_001aa888 == 0) {
    DAT_001aa888 = 1;
    FUN_0013b26c(auStack_80,&DAT_00175d34,0x10);
    FUN_0013a76c(auStack_80,auStack_90,&DAT_00175d44);
    iVar3 = memcmp(auStack_90,&DAT_00175d54,0x10);
    if (iVar3 == 0) {
      FUN_00139c6c(auStack_80,auStack_90,auStack_90);
      iVar3 = memcmp(auStack_90,&DAT_00175d44,0x10);
      if (iVar3 == 0) {
        DAT_001aa890 = (char *)0x0;
        goto LAB_0013b31c;
      }
      DAT_001aa890 = "SEED test decryption failed.";
    }
    else {
      DAT_001aa890 = "SEED test encryption failed.";
    }
    FUN_0010dde0("%s\n");
  }
LAB_0013b31c:
  if (DAT_001aa890 == (char *)0x0) {
    if (param_3 == 0x10) {
      uVar6 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
      uVar4 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar6 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar7 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
      uVar5 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar7 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar8 = 0;
      do {
        uVar2 = (uVar4 + uVar5) - (&DAT_00175d64)[uVar8];
        uVar1 = (uVar6 - uVar7) + (&DAT_00175d64)[uVar8];
        *param_1 = *(uint *)(&DAT_00174d34 + ((ulong)uVar2 & 0xff) * 4) ^
                   *(uint *)(&DAT_00175134 + ((ulong)(uVar2 >> 8) & 0xff) * 4) ^
                   *(uint *)(&DAT_00175534 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4) ^
                   *(uint *)(&DAT_00175934 + (ulong)(uVar2 >> 0x18) * 4);
        param_1[1] = *(uint *)(&DAT_00174d34 + ((ulong)uVar1 & 0xff) * 4) ^
                     *(uint *)(&DAT_00175134 + ((ulong)(uVar1 >> 8) & 0xff) * 4) ^
                     *(uint *)(&DAT_00175534 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) ^
                     *(uint *)(&DAT_00175934 + (ulong)(uVar1 >> 0x18) * 4);
        if ((uVar8 & 1) == 0) {
          uVar9 = CONCAT44(uVar6,uVar4);
          uVar6 = (uint)(CONCAT44(uVar4,uVar6) >> 8);
          uVar4 = (uint)((ulong)uVar9 >> 8);
        }
        else {
          uVar9 = CONCAT44(uVar5,uVar7);
          uVar7 = (uint)(CONCAT44(uVar7,uVar5) >> 0x18);
          uVar5 = (uint)((ulong)uVar9 >> 0x18);
        }
        uVar8 = uVar8 + 1;
        param_1 = param_1 + 2;
      } while (uVar8 != 0x10);
      uVar9 = 0;
    }
    else {
      uVar9 = 0x2c;
    }
  }
  else {
    uVar9 = 0x32;
  }
  FUN_0010e718(0x30);
  return uVar9;
}

