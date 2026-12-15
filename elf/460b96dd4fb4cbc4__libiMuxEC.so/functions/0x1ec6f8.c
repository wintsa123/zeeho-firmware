// 功能：功能未能确认；可见对 tls12_get_psigalgs 的调用。
// rea decompile_all
// name: ssl_set_client_disabled
// address: 0x1ec6f8
// body: available
// range: 0x1ec6f8-0x1ec86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_set_client_disabled(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_8;
  
  iVar2 = *(int *)(param_1 + 0x1c4);
  lVar9 = *(long *)(param_1 + 0x100);
  uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70);
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined8 *)(lVar9 + 0x10) = 0;
  if ((uVar3 >> 3 & 1) == 0) {
    bVar1 = iVar2 < 0x303;
  }
  else {
    bVar1 = 0xfefd < iVar2;
  }
  *(ulong *)(lVar9 + 0x30) = (ulong)bVar1 << 2;
  uVar7 = tls12_get_psigalgs(param_1,1,&local_8);
  if (uVar7 == 0) {
    bVar1 = false;
    bVar6 = false;
  }
  else {
    bVar6 = false;
    bVar1 = false;
    bVar5 = false;
    lVar8 = local_8;
    do {
      while (cVar4 = *(char *)(lVar8 + 1), cVar4 != '\x02') {
        if (cVar4 == '\x03') {
          bVar6 = true;
        }
        else if (cVar4 == '\x01') {
          bVar5 = true;
        }
        lVar8 = lVar8 + 2;
        if (uVar7 <= (ulong)(lVar8 - local_8)) goto LAB_001ec7ac;
      }
      lVar8 = lVar8 + 2;
      bVar1 = true;
    } while ((ulong)(lVar8 - local_8) < uVar7);
LAB_001ec7ac:
    if (bVar5) goto LAB_001ec7b0;
  }
  *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) | 1;
  *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) | 0x22;
LAB_001ec7b0:
  if (!bVar1) {
    *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) | 2;
    *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) | 4;
  }
  if (!bVar6) {
    *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) | 0x40;
    *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) | 0x40;
  }
  if (*(long *)(param_1 + 0x160) == 0) {
    *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) | 0x80;
    *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) | 0x100;
  }
  if (((uint)*(undefined8 *)(param_1 + 800) >> 10 & 1) == 0) {
    *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) | 0x400;
    *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) | 0x400;
  }
  *(undefined4 *)(lVar9 + 8) = 1;
  return;
}

