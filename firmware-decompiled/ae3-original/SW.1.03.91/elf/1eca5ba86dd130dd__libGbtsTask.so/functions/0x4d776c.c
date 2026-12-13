// 功能：功能未能确认；可见对 memcpy_pack128、CsrBtMemCpyPack 的调用。
// rea decompile_all
// name: sm_sign_block
// address: 0x4d776c
// body: available
// range: 0x4d776c-0x4d78c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_sign_block(long param_1,ushort param_2,ushort *param_3,undefined8 param_4)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;
  long lVar7;
  ushort local_10 [8];
  
  uVar2 = *(short *)(param_1 + 0x14) - param_2;
  lVar7 = *(long *)(param_1 + 0x18);
  if (uVar2 < 0x11) {
    sVar3 = 0;
    puVar6 = param_3;
    do {
      uVar4 = *puVar6;
      puVar5 = puVar6 + 1;
      *puVar6 = sVar3 + uVar4 * 2;
      sVar3 = -((short)uVar4 >> 0xf);
      puVar6 = puVar5;
    } while (param_3 + 8 != puVar5);
    if (sVar3 != 0) {
      *param_3 = *param_3 ^ 0x87;
    }
    sVar3 = 0;
    puVar6 = param_3;
    if (uVar2 == 0x10) {
      memcpy_pack128(local_10);
    }
    else {
      do {
        uVar4 = *puVar6;
        puVar5 = puVar6 + 1;
        *puVar6 = sVar3 + uVar4 * 2;
        sVar3 = -((short)uVar4 >> 0xf);
        puVar6 = puVar5;
      } while (param_3 + 8 != puVar5);
      if (sVar3 != 0) {
        *param_3 = *param_3 ^ 0x87;
      }
      uVar1 = (uint)(uVar2 >> 1);
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[4] = 0;
      local_10[5] = 0;
      local_10[6] = 0;
      local_10[7] = 0;
      CsrBtMemCpyPack(local_10 + (int)(8 - uVar1),lVar7 + (ulong)param_2 + (ulong)(uVar2 & 1),uVar1)
      ;
      uVar4 = 0x8000;
      if ((uVar2 & 1) != 0) {
        uVar4 = (ushort)*(byte *)(lVar7 + (ulong)param_2) << 8 | 0x80;
      }
      local_10[(int)(7 - uVar1)] = uVar4;
    }
    sm_xor_128(local_10,param_3,local_10);
  }
  else {
    memcpy_pack128(local_10);
  }
  sm_xor_128(param_4,local_10,param_4);
  return;
}

