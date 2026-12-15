// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CRYPTO_ocb128_aad
// address: 0x23374c
// body: available
// range: 0x23374c-0x2338c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_ocb128_aad(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong *puVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  ulong local_10;
  ulong local_8;
  
  uVar11 = param_1[0xc];
  uVar1 = uVar11 + (param_3 >> 4);
  while( true ) {
    uVar11 = uVar11 + 1;
    if (uVar1 < uVar11) {
      param_3 = param_3 & 0xf;
      if (param_3 != 0) {
        uVar11 = param_1[0xe];
        uVar6 = param_1[0xf];
        uVar2 = param_1[7];
        local_10 = 0;
        local_8 = 0;
        uVar3 = param_1[8];
        param_1[0xe] = uVar11 ^ uVar2;
        param_1[0xf] = uVar6 ^ uVar3;
        pvVar4 = memcpy(&local_10,param_2,param_3);
        pcVar10 = (code *)*param_1;
        uVar8 = param_1[2];
        *(undefined1 *)((long)pvVar4 + param_3) = 0x80;
        local_10 = local_10 ^ uVar11 ^ uVar2;
        local_8 = local_8 ^ uVar6 ^ uVar3;
        (*pcVar10)(pvVar4,pvVar4,uVar8);
        param_1[0x10] = param_1[0x10] ^ local_10;
        param_1[0x11] = param_1[0x11] ^ local_8;
      }
      param_1[0xc] = uVar1;
      return 1;
    }
    iVar7 = 0;
    for (uVar6 = uVar11; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    puVar5 = (ulong *)FUN_002332e0(param_1,iVar7);
    if (puVar5 == (ulong *)0x0) break;
    uVar2 = *puVar5;
    uVar9 = param_1[0xe];
    param_1[0xe] = uVar9 ^ uVar2;
    uVar3 = param_1[0xf];
    uVar6 = puVar5[1];
    param_1[0xf] = uVar3 ^ uVar6;
    local_10 = *param_2;
    puVar5 = param_2 + 1;
    param_2 = param_2 + 2;
    local_10 = uVar9 ^ uVar2 ^ local_10;
    local_8 = uVar3 ^ uVar6 ^ *puVar5;
    (*(code *)*param_1)(&local_10,&local_10,param_1[2]);
    param_1[0x10] = param_1[0x10] ^ local_10;
    param_1[0x11] = param_1[0x11] ^ local_8;
  }
  return 0;
}

