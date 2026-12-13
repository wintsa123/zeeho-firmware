// 功能：功能未能确认；可见对 socket、bind 的调用。
// rea decompile_all
// name: rresvport_af
// address: 0x1ded18
// body: available
// range: 0x1ded18-0x1deef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rresvport_af(int *__alport,sa_family_t __af)

{
  long lVar1;
  undefined *puVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  socklen_t __len;
  uint uVar5;
  undefined1 local_20 [18];
  undefined8 local_e;
  undefined2 local_6;
  
  if (__af == 2) {
    __len = 0x10;
  }
  else {
    if (__af != 10) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x61;
      return -1;
    }
    __len = 0x1c;
  }
  __fd = socket((uint)__af,1,0);
  if (__fd < 0) {
    return -1;
  }
  local_e = 0;
  local_6 = 0;
  uVar4 = *__alport;
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20._10_8_ = 0;
  if ((int)uVar4 < 0x200) {
    uVar4 = 0x200;
    *__alport = 0x200;
  }
  else if (0x3ff < (int)uVar4) {
    uVar4 = 0x3ff;
    *__alport = 0x3ff;
  }
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  uVar5 = uVar4;
  local_20._0_2_ = __af;
  while( true ) {
    local_20._2_2_ = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff00ff) << 8);
    iVar3 = bind(__fd,(sockaddr *)local_20,__len);
    if (-1 < iVar3) {
      return __fd;
    }
    if (*(int *)(puVar2 + lVar1) != 0x62) break;
    uVar5 = *__alport - 1;
    if (*__alport == 0x200) {
      uVar5 = 0x3ff;
    }
    *__alport = uVar5;
    if (uVar5 == uVar4) {
      close(__fd);
      *(undefined4 *)(puVar2 + lVar1) = 0xb;
      return -1;
    }
  }
  close(__fd);
  return -1;
}

