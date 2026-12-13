// 功能：功能未能确认；可见对 __errno_location、getrandom 的调用。
// rea decompile_all
// name: FUN_0012ed0c
// address: 0x12ed0c
// body: available
// range: 0x12ed0c-0x12eeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x154ce8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ed0c(byte *param_1,size_t param_2)

{
  ushort uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ssize_t sVar11;
  size_t __nbytes;
  byte *pbVar12;
  byte *pbVar13;
  timespec local_10;
  
  puVar7 = (uint *)__errno_location();
  iVar4 = 0;
  __nbytes = param_2;
  pbVar12 = param_1;
  while (__nbytes != 0) {
    *puVar7 = 0;
    iVar5 = getrandom(pbVar12,__nbytes,1);
    if (iVar5 < 1) {
      if ((*puVar7 != 0xb) || (7 < iVar4)) break;
      iVar4 = iVar4 + 1;
      local_10.tv_sec = 0;
      local_10.tv_nsec = 125000000;
      nanosleep(&local_10,(timespec *)0x0);
    }
    else {
      iVar4 = 0;
      __nbytes = __nbytes - (long)iVar5;
      pbVar12 = pbVar12 + iVar5;
    }
  }
  uVar8 = (ulong)*puVar7;
  if (*puVar7 == 0x26) {
    uVar8 = FUN_0012ec9c();
    iVar4 = (int)uVar8;
    if (-1 < iVar4) {
      iVar5 = 0;
      while (__nbytes != 0) {
        sVar11 = read(iVar4,pbVar12,__nbytes);
        if (sVar11 < 1) {
          if (8 < iVar5) break;
          iVar5 = iVar5 + 1;
          local_10.tv_sec = 0;
          local_10.tv_nsec = 125000000;
          nanosleep(&local_10,(timespec *)0x0);
        }
        else {
          __nbytes = __nbytes - sVar11;
          pbVar12 = pbVar12 + sVar11;
          iVar5 = 0;
        }
      }
      uVar6 = close(iVar4);
      uVar8 = (ulong)uVar6;
    }
  }
  pbVar12 = param_1 + param_2;
  FUN_0012eba4(uVar8);
  for (pbVar13 = param_1; pbVar13 != pbVar12; pbVar13 = pbVar13 + 1) {
    lVar10 = random();
    *pbVar13 = *pbVar13 ^ (byte)(lVar10 >> 7);
  }
  lVar2 = tpidr_el0;
  pcVar3 = (code *)PTR_00154ce8;
  lVar9 = (*pcVar3)(&PTR_00154ce8);
  lVar10 = lVar2 + lVar9;
  uVar1 = *(ushort *)(lVar10 + 4);
  local_10.tv_sec._0_6_ =
       CONCAT42(*(undefined4 *)(lVar10 + 2),(short)*(undefined4 *)(lVar2 + lVar9));
  lVar9 = syscall(0xb2);
  *(ushort *)(lVar10 + 4) = uVar1 ^ (ushort)lVar9;
  for (; param_1 != pbVar12; param_1 = param_1 + 1) {
    lVar10 = jrand48((ushort *)&local_10);
    *param_1 = *param_1 ^ (byte)(lVar10 >> 7);
  }
  pcVar3 = (code *)PTR_00154ce8;
  lVar10 = (*pcVar3)(&PTR_00154ce8);
  *(undefined4 *)(lVar2 + lVar10) = (undefined4)local_10.tv_sec;
  return;
}

