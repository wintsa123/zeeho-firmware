// 功能：功能未能确认；可见对 IDEA_encrypt 的调用。
// rea decompile_all
// name: IDEA_cfb64_encrypt
// address: 0x229fe8
// body: available
// range: 0x229fe8-0x22a167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_cfb64_encrypt(byte *param_1,byte *param_2,long param_3,undefined8 param_4,uint *param_5,
                       uint *param_6,int param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong local_10;
  ulong local_8;
  
  pbVar1 = param_2 + param_3;
  uVar6 = *param_6;
  if (param_7 == 0) {
    for (; param_2 != pbVar1; param_2 = param_2 + 1) {
      if (uVar6 == 0) {
        uVar4 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8;
        local_10 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
        local_8 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
        IDEA_encrypt(&local_10,param_4);
        *(char *)((long)param_5 + 3) = (char)local_10;
        *(char *)param_5 = (char)(local_10 >> 0x18);
        *(char *)((long)param_5 + 1) = (char)(local_10 >> 0x10);
        *(char *)((long)param_5 + 2) = (char)(local_10 >> 8);
        *(char *)((long)param_5 + 7) = (char)local_8;
        *(char *)(param_5 + 1) = (char)(local_8 >> 0x18);
        *(char *)((long)param_5 + 5) = (char)(local_8 >> 0x10);
        *(char *)((long)param_5 + 6) = (char)(local_8 >> 8);
      }
      lVar5 = (long)(int)uVar6;
      bVar2 = *param_1;
      uVar6 = uVar6 + 1 & 7;
      bVar3 = *(byte *)((long)param_5 + lVar5);
      *(byte *)((long)param_5 + lVar5) = bVar2;
      *param_2 = bVar2 ^ bVar3;
      param_1 = param_1 + 1;
    }
  }
  else {
    for (; pbVar1 != param_2; param_2 = param_2 + 1) {
      if (uVar6 == 0) {
        uVar4 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8;
        local_10 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
        uVar4 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
        local_8 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
        IDEA_encrypt(&local_10,param_4);
        *(char *)((long)param_5 + 3) = (char)local_10;
        *(char *)param_5 = (char)(local_10 >> 0x18);
        *(char *)((long)param_5 + 1) = (char)(local_10 >> 0x10);
        *(char *)((long)param_5 + 2) = (char)(local_10 >> 8);
        *(char *)((long)param_5 + 7) = (char)local_8;
        *(char *)(param_5 + 1) = (char)(local_8 >> 0x18);
        *(char *)((long)param_5 + 5) = (char)(local_8 >> 0x10);
        *(char *)((long)param_5 + 6) = (char)(local_8 >> 8);
      }
      lVar5 = (long)(int)uVar6;
      uVar6 = uVar6 + 1 & 7;
      bVar2 = *param_1 ^ *(byte *)((long)param_5 + lVar5);
      *param_2 = bVar2;
      *(byte *)((long)param_5 + lVar5) = bVar2;
      param_1 = param_1 + 1;
    }
  }
  *param_6 = uVar6;
  return;
}

