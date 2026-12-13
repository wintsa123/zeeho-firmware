// 功能：功能未能确认；可见对 memcpy_unpack128、sm_acl_from_pairing 的调用。
// rea decompile_all
// name: sm_process_pairing_information
// address: 0x4d9f34
// body: available
// range: 0x4d9f34-0x4da107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sm_process_pairing_information(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar4;
  char cVar3;
  byte bVar5;
  undefined4 uVar6;
  long lVar7;
  ushort uVar8;
  undefined4 *puVar9;
  ushort uVar10;
  undefined1 auStack_10 [3];
  byte local_d;
  char local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  byte local_8;
  byte local_6;
  char local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  byte local_1;
  
  puVar9 = (undefined4 *)*param_1;
  memcpy_unpack128(auStack_10,(long)puVar9 + 0x3e);
  lVar7 = sm_acl_from_pairing(puVar9);
  uVar10 = (ushort)(local_2 & local_9);
  if ((*(ushort *)(lVar7 + 0x1e) & 1) == 0) {
    bVar5 = local_b | *(byte *)((long)puVar9 + 0xd);
    *(byte *)((long)puVar9 + 0xd) = bVar5;
    uVar8 = *(ushort *)((long)puVar9 + 10) | uVar10;
    uVar10 = (ushort)(local_1 & local_8);
    cVar3 = local_5;
    bVar4 = local_6;
  }
  else {
    bVar5 = local_4 | *(byte *)((long)puVar9 + 0xd);
    *(byte *)((long)puVar9 + 0xd) = bVar5;
    uVar8 = *(ushort *)((long)puVar9 + 10) | (ushort)(local_1 & local_8);
    local_4 = local_b;
    cVar3 = local_c;
    local_c = local_5;
    bVar4 = local_d;
    local_d = local_6;
  }
  *(ushort *)((long)puVar9 + 10) = uVar8 | uVar10 << 8;
  if (local_3 < local_a) {
    local_a = local_3;
  }
  *(byte *)(puVar9 + 3) = local_a;
  if (local_a < DAT_00736519) {
    sm_pairing_failed(puVar9,6);
    *param_1 = 0;
    return 0;
  }
  uVar2 = (local_4 | 0xfffffffc) & (uint)bVar5;
  *(char *)((long)puVar9 + 0xd) = (char)uVar2;
  if ((cVar3 == '\0') || (uVar6 = 3, local_c == '\0')) {
    *(undefined8 *)((long)puVar9 + 0x2e) = 0;
    *(undefined8 *)((long)puVar9 + 0x36) = 0;
    uVar6 = 2;
    if (((uVar2 | local_4) >> 2 & 1) != 0) {
      uVar1 = (uint)local_d + (uint)bVar4 * 5;
      if ((0x8fa16bU >> (ulong)(uVar1 & 0x1f) & 1) == 0) {
        lVar7 = sm_acl_from_pairing(puVar9);
        uVar2 = 0x401294;
        if ((*(ushort *)(lVar7 + 0x1e) & 1) != 0) {
          uVar2 = 0x1401294;
        }
        uVar6 = 5;
        if ((uVar2 & 1 << (ulong)(uVar1 & 0x1f)) == 0) {
          uVar6 = 4;
        }
      }
      else {
        if (((uVar2 >> 2 & 1) != 0) && (-1 < (char)uVar2)) {
          sm_pairing_failed(puVar9,3);
          *param_1 = 0;
          return 0;
        }
        uVar6 = 2;
      }
    }
  }
  *puVar9 = uVar6;
  return uVar6;
}

