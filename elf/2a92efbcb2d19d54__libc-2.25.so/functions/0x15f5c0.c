// 功能：功能未能确认；可见对 fcntl 的调用。
// rea decompile_all
// name: fdopen
// address: 0x15f5c0
// body: available
// range: 0x15f5c0-0x15f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * fdopen(int __fd,char *__modes)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  FILE *pFVar8;
  undefined *puVar9;
  uint uVar10;
  long lVar11;
  
  cVar3 = *__modes;
  if (cVar3 == 'r') {
    uVar10 = 8;
  }
  else if (cVar3 == 'w') {
    uVar10 = 4;
  }
  else {
    if (cVar3 != 'a') {
      puVar9 = PTR_00246e40;
      lVar11 = tpidr_el0;
      *(undefined4 *)(puVar9 + lVar11) = 0x16;
      return (FILE *)0x0;
    }
    uVar10 = 0x1004;
  }
  pcVar1 = __modes + 4;
  bVar4 = false;
  do {
    __modes = __modes + 1;
    cVar3 = *__modes;
    if (cVar3 == '+') {
      uVar10 = uVar10 & 0x1000;
      break;
    }
    if (cVar3 == 'm') {
      bVar4 = true;
    }
    else if (cVar3 == '\0') break;
  } while (pcVar1 != __modes);
  uVar6 = fcntl(__fd,3);
  if (uVar6 == 0xffffffff) {
    return (FILE *)0x0;
  }
  if ((uVar6 & 3) == 0) {
    uVar2 = uVar10 >> 3;
  }
  else {
    if ((uVar6 & 3) != 1) goto LAB_0015f66c;
    uVar2 = uVar10 >> 2;
  }
  if ((uVar2 & 1) == 0) {
    puVar9 = PTR_00246e40;
    lVar11 = tpidr_el0;
    *(undefined4 *)(puVar9 + lVar11) = 0x16;
    return (FILE *)0x0;
  }
LAB_0015f66c:
  if (uVar10 >> 0xc == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = false;
    if ((uVar6 >> 10 & 1) == 0) {
      iVar7 = fcntl(__fd,4,(ulong)(uVar6 | 0x400));
      if (iVar7 == -1) {
        return (FILE *)0x0;
      }
      bVar5 = true;
    }
  }
  pFVar8 = malloc(0x228);
  if (pFVar8 == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  pFVar8->_lock = &pFVar8[1]._IO_read_ptr;
  if ((bVar4) && ((uVar10 >> 3 & 1) != 0)) {
    FUN_0016dfe0(pFVar8,0,0,&pFVar8[1]._IO_read_base,&DAT_002441a0);
    puVar9 = &DAT_00244788;
  }
  else {
    FUN_0016dfe0(pFVar8,0,0,&pFVar8[1]._IO_read_base,_IO_wfile_jumps);
    puVar9 = &_IO_file_jumps;
  }
  *(undefined **)(pFVar8 + 1) = puVar9;
  FUN_0016c038(pFVar8);
  pFVar8->_fileno = __fd;
  pFVar8->_flags = pFVar8->_flags & 0xffffefb3U | uVar10;
  if ((bVar5) && (((uVar10 ^ 0xffffffff) & 0x1004) == 0)) {
    lVar11 = *(long *)(pFVar8 + 1);
    if (0xbcf < lVar11 - 0x243db0U) {
      FUN_0016a2d8();
    }
    lVar11 = (**(code **)(lVar11 + 0x80))(pFVar8,0,2);
    if (lVar11 == -1) {
      puVar9 = PTR_00246e40;
      lVar11 = tpidr_el0;
      if (*(int *)(puVar9 + lVar11) != 0x1d) {
        return (FILE *)0x0;
      }
    }
  }
  return pFVar8;
}

