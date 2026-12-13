// 功能：功能未能确认；可见对 std::random_device::_M_init、std::random_device::_M_getval 的调用。
// rea decompile_all
// name: FUN_0041df18
// address: 0x41df18
// body: available
// range: 0x41df18-0x41e2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041df18(ulong *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  string *psVar6;
  string *psVar5;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint local_1d64;
  void *local_1d60;
  uint *local_1d58;
  uint *local_1d50;
  uint local_1d48;
  uint auStack_1d44 [3];
  undefined1 auStack_1d38 [2480];
  string asStack_1388 [5000];
  
  FUN_0040cdd8((string *)&local_1d48,"default");
                    /* try { // try from 0041df50 to 0041df53 has its CatchHandler @ 0041e2e4 */
  std::random_device::_M_init(asStack_1388);
  if ((undefined1 *)CONCAT44(auStack_1d44[0],local_1d48) != auStack_1d38) {
    operator_delete((undefined1 *)CONCAT44(auStack_1d44[0],local_1d48));
  }
                    /* try { // try from 0041df6c to 0041df97 has its CatchHandler @ 0041e2cc */
  uVar4 = std::random_device::_M_getval();
  local_1d48 = uVar4;
  auStack_1d44[0] = std::random_device::_M_getval();
  auStack_1d44[1] = std::random_device::_M_getval();
  auStack_1d44[2] = std::random_device::_M_getval();
  local_1d60 = (void *)0x0;
  local_1d58 = (uint *)0x0;
  lVar15 = 0;
  local_1d50 = (uint *)0x0;
  local_1d64 = uVar4;
  while( true ) {
    if (local_1d58 == local_1d50) {
                    /* try { // try from 0041dfe8 to 0041dfeb has its CatchHandler @ 0041e30c */
      FUN_0041de08(&local_1d60,local_1d58,&local_1d64);
    }
    else {
      *local_1d58 = local_1d64;
      local_1d58 = local_1d58 + 1;
    }
    if (lVar15 == 0xc) break;
    lVar15 = lVar15 + 4;
    local_1d64 = *(uint *)((string *)&local_1d48 + lVar15);
  }
  psVar5 = (string *)&local_1d48;
  do {
    psVar6 = psVar5 + 4;
    *(uint *)psVar5 = 0x8b8b8b8b;
    psVar5 = psVar6;
  } while (psVar6 != asStack_1388);
  uVar14 = 0xffffffffffffffff;
  uVar13 = (long)local_1d58 - (long)local_1d60 >> 2;
  uVar10 = 0;
  uVar9 = uVar13 + 1;
  if (uVar9 < 0x270) {
    uVar9 = 0x270;
  }
  do {
    uVar8 = uVar10 % 0x270;
    uVar11 = (uVar10 + 0x132) % 0x270;
    uVar1 = *(uint *)((string *)&local_1d48 + uVar11 * 4);
    uVar4 = *(uint *)((string *)&local_1d48 + (uVar14 % 0x270) * 4) ^
            *(uint *)((string *)&local_1d48 + uVar8 * 4) ^ uVar1;
    iVar2 = (uVar4 ^ uVar4 >> 0x1b) * 0x19660d;
    iVar12 = iVar2 + (int)uVar13;
    if (uVar10 != 0) {
      iVar12 = iVar2 + (int)uVar8;
      if (uVar10 <= uVar13) {
        iVar12 = iVar2 + *(int *)((long)local_1d60 + uVar14 * 4) + (int)uVar8;
      }
    }
    uVar7 = uVar10 + 0x13d;
    *(uint *)((string *)&local_1d48 + uVar11 * 4) = uVar1 + iVar2;
    uVar10 = uVar10 + 1;
    uVar14 = uVar14 + 1;
    uVar7 = uVar7 % 0x270;
    *(int *)((string *)&local_1d48 + uVar7 * 4) =
         *(int *)((string *)&local_1d48 + uVar7 * 4) + iVar12;
    *(int *)((string *)&local_1d48 + uVar8 * 4) = iVar12;
  } while (uVar10 < uVar9);
  uVar10 = uVar9 + 0x270;
  for (; uVar9 < uVar10; uVar9 = uVar9 + 1) {
    uVar8 = (uVar9 + 0x132) % 0x270;
    uVar14 = uVar9 % 0x270;
    uVar1 = *(uint *)((string *)&local_1d48 + uVar8 * 4);
    uVar13 = (uVar9 + 0x13d) % 0x270;
    uVar4 = uVar1 + *(int *)((string *)&local_1d48 + ((uVar9 - 1) % 0x270) * 4) +
            *(int *)((string *)&local_1d48 + uVar14 * 4);
    uVar4 = (uVar4 ^ uVar4 >> 0x1b) * 0x5d588b65;
    *(uint *)((string *)&local_1d48 + uVar8 * 4) = uVar1 ^ uVar4;
    uVar4 = uVar4 - (int)uVar14;
    *(uint *)((string *)&local_1d48 + uVar13 * 4) =
         *(uint *)((string *)&local_1d48 + uVar13 * 4) ^ uVar4;
    *(uint *)((string *)&local_1d48 + uVar14 * 4) = uVar4;
  }
  bVar3 = true;
  lVar15 = 0;
  do {
    uVar9 = (ulong)*(uint *)((string *)&local_1d48 + lVar15 * 4);
    param_1[lVar15] = uVar9;
    if (bVar3) {
      if (lVar15 == 0) {
        uVar9 = (ulong)auStack_1d44[0];
        param_1[1] = uVar9;
        if ((*param_1 & 0xffffffff80000000) != 0) {
          lVar15 = 2;
          goto LAB_0041e2bc;
        }
        lVar15 = 1;
      }
      bVar3 = uVar9 == 0;
    }
    else {
      lVar15 = lVar15 + 1;
      if (lVar15 == 0x270) goto LAB_0041e268;
LAB_0041e2bc:
      bVar3 = false;
      param_1[lVar15] = (ulong)*(uint *)((string *)&local_1d48 + lVar15 * 4);
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 != 0x270);
  if (bVar3) {
    *param_1 = 0x80000000;
  }
LAB_0041e268:
  param_1[0x270] = 0x270;
  if (local_1d60 != (void *)0x0) {
    operator_delete(local_1d60);
  }
  std::random_device::_M_fini();
  return;
}

