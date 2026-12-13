// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkGetLength 的调用。
// rea decompile_all
// name: FUN_004e1534
// address: 0x4e1534
// body: available
// range: 0x4e1534-0x4e1687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004e1534(long param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  pcVar7 = (char *)(param_1 + 0x21);
  cVar2 = '\0';
  while (((cVar1 = cVar2 + '\x01', *pcVar7 != *param_2 || (pcVar7[-1] != param_2[1])) ||
         (*(short *)(pcVar7 + 1) != *(short *)(param_2 + 4)))) {
    pcVar7 = pcVar7 + 4;
    cVar2 = cVar1;
    if (cVar1 == '\x04') {
      return 0;
    }
  }
  if ((*(char *)(param_1 + 0x30) == cVar2) && (*(long *)(param_1 + 0x38) != 0)) {
    puVar4 = (undefined8 *)CsrPmemAlloc(0x44);
    *(undefined4 *)(puVar4 + 8) = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    if (puVar4 != (undefined8 *)0x0) {
      uVar3 = CsrMblkGetLength(*(undefined8 *)(param_1 + 0x38));
      lVar5 = CsrMblkDuplicateCreate(*(undefined8 *)(param_1 + 0x38),0,uVar3);
      puVar4[3] = lVar5;
      if (lVar5 == 0) {
        CsrPmemFree(puVar4);
        return 1;
      }
      cVar2 = dm_acl_is_ble(param_1 + -0x70);
      uVar6 = 5;
      if (cVar2 == '\0') {
        uVar6 = 1;
      }
      CH_DataAddHeader(puVar4,uVar6,uVar3,0,0);
      *puVar4 = *(undefined8 *)(param_1 + 0x58);
      *(undefined2 *)((long)puVar4 + 0x24) = 0;
      *(undefined4 *)(puVar4 + 1) = 2;
      *(undefined8 **)(param_1 + 0x58) = puVar4;
      CH_DataSendQueued(param_1,param_1 + 0x50,0,0);
    }
  }
  return 1;
}

