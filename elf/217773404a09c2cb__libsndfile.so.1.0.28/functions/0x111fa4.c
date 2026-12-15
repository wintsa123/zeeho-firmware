// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_00111fa4
// address: 0x111fa4
// body: available
// range: 0x111fa4-0x1121ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00111fa4(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  lVar3 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar4 = FUN_0012e770(param_1);
    lVar5 = lVar4 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar4;
    *(long *)(param_1 + 0x3038) = lVar5;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar5 - (lVar4 - *(long *)(param_1 + 0x3040));
    }
    if (0 < *(int *)(param_1 + 0x304c)) {
      lVar5 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
      lVar4 = 0;
      if (lVar5 != 0) {
        lVar4 = *(long *)(param_1 + 0x3038) / lVar5;
      }
      *(long *)(param_1 + 0x2fb8) = lVar4;
    }
  }
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    pcVar6 = "10";
  }
  else {
    pcVar6 = "01";
    if (*(int *)(param_1 + 0x2f8c) != 0x10000000) {
      pcVar6 = "error";
    }
  }
  memset(*(void **)(param_1 + 0x2d38),0,*(size_t *)(param_1 + 0x2d50));
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012bba8(param_1,"NIST_1A\n   1024\n");
  FUN_0012bba8(param_1,"channel_count -i %d\n",*(undefined4 *)(param_1 + 0x2fc4));
  FUN_0012bba8(param_1,"sample_rate -i %d\n",*(undefined4 *)(param_1 + 0x2fc0));
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar1 < 5) {
    if (1 < uVar1) {
      FUN_0012bba8(param_1,"sample_n_bytes -i %d\n",*(undefined4 *)(param_1 + 0x304c));
      FUN_0012bba8(param_1,"sample_sig_bits -i %d\n",*(int *)(param_1 + 0x304c) << 3);
      FUN_0012bba8(param_1,"sample_coding -s3 pcm\nsample_byte_format -s%d %s\n",
                   *(undefined4 *)(param_1 + 0x304c),pcVar6);
      goto LAB_00112168;
    }
    if (uVar1 != 1) {
      return 0x12;
    }
    FUN_0012bba8(param_1,"sample_coding -s3 pcm\n");
    pcVar6 = "sample_n_bytes -i 1\nsample_sig_bits -i 8\n";
  }
  else {
    if (uVar1 == 0x10) {
      pcVar6 = "sample_coding -s4 ulaw\n";
    }
    else {
      if (uVar1 != 0x11) {
        return 0x12;
      }
      pcVar6 = "sample_coding -s4 alaw\n";
    }
    FUN_0012bba8(param_1,pcVar6);
    pcVar6 = "sample_n_bytes -s1 1\n";
  }
  FUN_0012bba8(param_1,pcVar6);
LAB_00112168:
  *(undefined8 *)(param_1 + 0x3030) = 0x400;
  FUN_0012bba8(param_1,"sample_count -i %ld\n",*(undefined8 *)(param_1 + 0x2fb8));
  FUN_0012bba8(param_1,"end_head\n");
  FUN_0012bc80(param_1,&DAT_00146904,0x400 - *(long *)(param_1 + 0x2d40));
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  iVar2 = *(int *)(param_1 + 0x2f88);
  if (iVar2 == 0) {
    if (0 < lVar3) {
      FUN_0012eaf4(param_1,lVar3,0);
    }
    iVar2 = *(int *)(param_1 + 0x2f88);
  }
  return iVar2;
}

