// 功能：功能未能确认；可见对 sscanf 的调用。
// rea decompile_all
// name: FUN_00132108
// address: 0x132108
// body: available
// range: 0x132108-0x1322d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00132108(char *param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  undefined1 uStack_d;
  uint local_c;
  uint local_8;
  int local_4;
  
  iVar1 = 0;
  memset(param_2,0,param_3);
  do {
    pcVar2 = (char *)FUN_00131bb8(param_1,0x2c);
    if (param_1 == (char *)0x0) {
      return iVar1 == 2;
    }
    iVar1 = sscanf(param_1,"%u%c",&local_c,&uStack_d);
    if (iVar1 < 1) {
      return true;
    }
    local_8 = local_c;
    local_4 = 1;
    pcVar3 = (char *)FUN_00131bb8(param_1,0x2d);
    pcVar4 = (char *)FUN_00131bb8(param_1,0x2c);
    if ((pcVar3 != (char *)0x0) && (pcVar4 == (char *)0x0 || pcVar3 < pcVar4)) {
      iVar1 = sscanf(pcVar3,"%u%c",&local_8,&uStack_d);
      if (iVar1 < 1) {
        return true;
      }
      pcVar3 = (char *)FUN_00131bb8(pcVar3,0x3a);
      if ((pcVar3 != (char *)0x0) && (pcVar4 == (char *)0x0 || pcVar3 < pcVar4)) {
        iVar1 = sscanf(pcVar3,"%u%c",&local_4,&uStack_d);
        if (iVar1 < 1) {
          return true;
        }
        if (local_4 == 0) {
          return true;
        }
      }
    }
    uVar6 = local_c;
    if (local_8 < local_c) {
      return true;
    }
    for (; uVar6 <= local_8; uVar6 = uVar6 + local_4) {
      if ((param_4 != 0) && (param_3 << 3 <= (ulong)uVar6)) {
        return (bool)2;
      }
      if (uVar6 >> 3 < param_3) {
        lVar5 = (ulong)(uVar6 >> 6) * 8;
        *(ulong *)((long)param_2 + lVar5) = *(ulong *)((long)param_2 + lVar5) | 1L << (uVar6 & 0x3f)
        ;
      }
    }
    param_1 = pcVar2;
  } while( true );
}

