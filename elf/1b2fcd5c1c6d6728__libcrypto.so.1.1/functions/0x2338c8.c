// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CRYPTO_ocb128_encrypt
// address: 0x2338c8
// body: available
// range: 0x2338c8-0x233acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_ocb128_encrypt(undefined8 *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong local_10 [2];
  
  uVar9 = param_1[0xd];
  uVar10 = param_4 >> 4;
  uVar1 = uVar9 + uVar10;
  if ((uVar10 == 0) || (param_1[4] == 0)) {
    while (uVar9 = uVar9 + 1, uVar9 <= uVar1) {
      iVar4 = 0;
      for (uVar10 = uVar9; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1) {
        iVar4 = iVar4 + 1;
      }
      puVar2 = (ulong *)FUN_002332e0(param_1,iVar4);
      if (puVar2 == (ulong *)0x0) {
        return 0;
      }
      uVar6 = *puVar2;
      uVar8 = param_1[0x12];
      param_1[0x12] = uVar8 ^ uVar6;
      uVar7 = param_1[0x13];
      uVar3 = puVar2[1];
      param_1[0x13] = uVar7 ^ uVar3;
      local_10[0] = *param_2;
      uVar10 = param_2[1];
      param_2 = param_2 + 2;
      param_1[0x14] = param_1[0x14] ^ local_10[0];
      local_10[0] = uVar8 ^ uVar6 ^ local_10[0];
      local_10[1] = uVar7 ^ uVar3 ^ uVar10;
      param_1[0x15] = param_1[0x15] ^ uVar10;
      (*(code *)*param_1)(local_10,local_10,param_1[2]);
      local_10[0] = local_10[0] ^ param_1[0x12];
      local_10[1] = local_10[1] ^ param_1[0x13];
      *param_3 = local_10[0];
      param_3[1] = local_10[1];
      param_3 = param_3 + 2;
    }
  }
  else {
    lVar5 = 0;
    uVar9 = uVar1;
    while (uVar9 = uVar9 >> 1, uVar9 != 0) {
      lVar5 = lVar5 + 1;
    }
    lVar5 = FUN_002332e0(param_1,lVar5);
    if (lVar5 == 0) {
      return 0;
    }
    (*(code *)param_1[4])
              (param_2,param_3,uVar10,param_1[2],param_1[0xd] + 1,param_1 + 0x12,param_1[0xb],
               param_1 + 0x14);
  }
  param_4 = param_4 & 0xf;
  if (param_4 != 0) {
    param_1[0x12] = param_1[0x12] ^ param_1[7];
    param_1[0x13] = param_1[0x13] ^ param_1[8];
    (*(code *)*param_1)(param_1 + 0x12,local_10,param_1[2]);
    uVar9 = param_4;
    FUN_00233198(param_2,local_10,param_4,param_3);
    local_10[0] = 0;
    local_10[1] = 0;
    memcpy(local_10,param_2,uVar9);
    *(undefined1 *)((long)local_10 + param_4) = 0x80;
    param_1[0x14] = param_1[0x14] ^ local_10[0];
    param_1[0x15] = param_1[0x15] ^ local_10[1];
  }
  param_1[0xd] = uVar1;
  return 1;
}

