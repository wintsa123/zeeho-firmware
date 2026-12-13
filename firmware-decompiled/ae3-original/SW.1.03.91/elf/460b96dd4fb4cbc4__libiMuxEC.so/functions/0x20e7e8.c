// 功能：功能未能确认；可见对 memcpy、tls12_get_psigalgs 的调用。
// rea decompile_all
// name: ssl3_get_req_cert_type
// address: 0x20e7e8
// body: available
// range: 0x20e7e8-0x20e9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ssl3_get_req_cert_type(int *param_1,undefined2 *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  void *__src;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long local_8;
  
  __src = *(void **)(*(long *)(param_1 + 0x40) + 0x230);
  if (__src != (void *)0x0) {
    memcpy(param_2,__src,*(size_t *)(*(long *)(param_1 + 0x40) + 0x238));
    return *(uint *)(*(long *)(param_1 + 0x40) + 0x238);
  }
  uVar6 = tls12_get_psigalgs(param_1,1,&local_8);
  bVar4 = (*(uint *)(*(long *)(param_1 + 0x40) + 0x6c) & 0x30001) == 0;
  if (uVar6 == 0) {
    bVar3 = false;
    bVar2 = false;
    uVar10 = 0;
  }
  else {
    bVar3 = false;
    bVar2 = false;
    uVar10 = 0;
    lVar7 = local_8;
    do {
      while (cVar1 = *(char *)(lVar7 + 1), cVar1 == '\x02') {
        lVar7 = lVar7 + 2;
        bVar2 = true;
        if (uVar6 <= (ulong)(lVar7 - local_8)) goto LAB_0020e8b0;
      }
      if (cVar1 == '\x03') {
        bVar3 = true;
      }
      else if (cVar1 == '\x01') {
        uVar10 = 1;
      }
      lVar7 = lVar7 + 2;
    } while ((ulong)(lVar7 - local_8) < uVar6);
  }
LAB_0020e8b0:
  iVar8 = *param_1;
  uVar6 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x20) + 0x3a8) + 0x18);
  if (iVar8 < 0x301) {
    uVar5 = 0;
    if ((uVar6 & 10) != 0) goto LAB_0020e8d8;
  }
  else {
    if (((uint)uVar6 >> 9 & 1) != 0) {
      *param_2 = 0x1615;
      return 2;
    }
    if ((uVar6 & 10) == 0) {
      uVar5 = 0;
      goto LAB_0020e910;
    }
LAB_0020e8d8:
    uVar5 = uVar10 | bVar4;
    if (uVar5 == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 2;
      *(undefined1 *)param_2 = 3;
    }
    if (bVar2 || bVar4 != 0) {
      *(undefined1 *)((long)param_2 + (ulong)(uVar5 != 0)) = 4;
      uVar5 = uVar9;
    }
    iVar8 = *param_1;
  }
  if ((iVar8 == 0x300) && ((uVar6 & 0xe) != 0)) {
    iVar8 = uVar5 + 1;
    *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 5;
    uVar5 = uVar5 + 2;
    *(undefined1 *)((long)param_2 + (long)iVar8) = 6;
  }
LAB_0020e910:
  if (uVar10 != 0) {
    *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 1;
    uVar5 = uVar5 + 1;
  }
  if (bVar2) {
    *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 2;
    uVar5 = uVar5 + 1;
  }
  iVar8 = *param_1;
  if ((uVar6 & 0x60) != 0) {
    if (iVar8 < 0x301) {
      return uVar5;
    }
    if (uVar10 != 0 || bVar4) {
      *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 0x41;
      uVar5 = uVar5 + 1;
    }
    if (!bVar3 && !bVar4) {
      return uVar5;
    }
    *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 0x42;
    uVar5 = uVar5 + 1;
    iVar8 = *param_1;
  }
  if ((bool)(0x300 < iVar8 & bVar3)) {
    *(undefined1 *)((long)param_2 + (long)(int)uVar5) = 0x40;
    uVar5 = uVar5 + 1;
  }
  return uVar5;
}

