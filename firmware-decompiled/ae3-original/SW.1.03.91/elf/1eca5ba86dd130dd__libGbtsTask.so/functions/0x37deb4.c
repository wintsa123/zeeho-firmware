// 功能：功能未能确认；可见对 CsrBtObexHeaderIndex、memcpy 的调用。
// rea decompile_all
// name: CsrBtObexCopyAuthResponse
// address: 0x37deb4
// body: available
// range: 0x37deb4-0x37dfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtObexCopyAuthResponse
          (undefined8 param_1,long param_2,undefined8 *param_3,void *param_4,byte *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  ushort local_2;
  
  *param_5 = 0;
  uVar5 = CsrBtObexHeaderIndex(param_1,param_2,0x4e,&local_2);
  if ((uVar5 & 0xffff) != 0) {
    uVar7 = 3;
    uVar8 = 0;
    while( true ) {
      while( true ) {
        lVar6 = (long)(int)((uVar5 & 0xffff) + uVar7);
        if (local_2 <= uVar7) {
          return uVar8;
        }
        cVar4 = *(char *)(param_2 + lVar6);
        if (cVar4 == '\x01') break;
        if (cVar4 == '\0') {
          puVar1 = (undefined8 *)(param_2 + lVar6 + 2);
          uVar7 = uVar7 + 0x12 & 0xffff;
          if (*(char *)(param_2 + lVar6 + 1) != '\x10') {
            return 0;
          }
          uVar2 = puVar1[1];
          uVar8 = 1;
          *param_3 = *puVar1;
          param_3[1] = uVar2;
        }
        else {
          if (cVar4 != '\x02') {
            return 0;
          }
          uVar7 = uVar7 + 0x12 & 0xffff;
          if (*(char *)(param_2 + lVar6 + 1) != '\x10') {
            return 0;
          }
        }
      }
      bVar3 = *(byte *)(param_2 + lVar6 + 1);
      if (0x14 < bVar3) break;
      *param_5 = bVar3;
      memcpy(param_4,(void *)(param_2 + lVar6 + 2),(ulong)bVar3);
      uVar7 = (uint)bVar3 + (uVar7 + 2 & 0xffff) & 0xffff;
    }
  }
  return 0;
}

