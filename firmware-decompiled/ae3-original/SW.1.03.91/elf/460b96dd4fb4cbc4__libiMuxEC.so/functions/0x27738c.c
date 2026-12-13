// 功能：功能未能确认；可见对 ERR_put_error、strchr 的调用。
// rea decompile_all
// name: FUN_0027738c
// address: 0x27738c
// body: available
// range: 0x27738c-0x27738f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027738c(byte *param_1,int param_2,int param_3,code *param_4,undefined8 param_5)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  ushort **ppuVar4;
  size_t sVar5;
  byte *pbVar6;
  
  if (param_1 == (byte *)0x0) {
    ERR_put_error(0xe,0x77,0x73,"conf_mod.c",0x23b);
    return 0;
  }
  if (param_3 != 0) goto LAB_002773fc;
LAB_002773c0:
  do {
    pbVar2 = (byte *)strchr((char *)param_1,param_2);
    if (pbVar2 != param_1) {
      if (*param_1 != 0) {
        if (pbVar2 == (byte *)0x0) {
          sVar5 = strlen((char *)param_1);
          pbVar6 = param_1 + (sVar5 - 1);
        }
        else {
          pbVar6 = pbVar2 + -1;
        }
        if (param_3 != 0) {
          ppuVar4 = __ctype_b_loc();
          while (((*ppuVar4)[*pbVar6] >> 0xd & 1) != 0) {
            pbVar6 = pbVar6 + -1;
          }
        }
        uVar3 = (*param_4)(param_1,((int)pbVar6 - (int)param_1) + 1,param_5);
        if (0 < (int)uVar3) goto LAB_002773f0;
        return uVar3;
      }
      param_1 = pbVar2;
    }
    while( true ) {
      pbVar2 = param_1;
      uVar3 = (*param_4)(0,0,param_5);
      if ((int)uVar3 < 1) {
        return uVar3;
      }
LAB_002773f0:
      if (pbVar2 == (byte *)0x0) {
        return 1;
      }
      param_1 = pbVar2 + 1;
      if (param_3 == 0) break;
LAB_002773fc:
      bVar1 = *param_1;
      if (bVar1 != 0) {
        ppuVar4 = __ctype_b_loc();
        do {
          if (((*ppuVar4)[bVar1] >> 0xd & 1) == 0) goto LAB_002773c0;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        } while (bVar1 != 0);
      }
      param_1 = (byte *)strchr((char *)param_1,param_2);
    }
  } while( true );
}

