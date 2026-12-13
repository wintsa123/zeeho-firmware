// 功能：功能未能确认；可见对 uname、open 的调用。
// rea decompile_all
// name: _dl_discover_osversion
// address: 0x1145e8
// body: available
// range: 0x1145e8-0x1147ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _dl_discover_osversion(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  char *__buf;
  char *pcVar7;
  int *piVar8;
  ulong uVar9;
  char acStack_1c8 [64];
  utsname uStack_188;
  
  if (DAT_0012bd80 != (long *)0x0) {
    piVar8 = (int *)DAT_0012bd80[0x54];
    if ((ulong)*(ushort *)(DAT_0012bd80 + 0x56) != 0) {
      uVar9 = 0;
      do {
        if (*piVar8 == 4) {
          puVar6 = (uint *)(*(long *)(piVar8 + 4) + *DAT_0012bd80);
          if (0xc < *(ulong *)(piVar8 + 10)) {
            do {
              if (((*(long *)puVar6 == 0x400000006) && (*(long *)(puVar6 + 2) == 0x756e694c00000000)
                  ) && (puVar6[4] == 0x78)) {
                return puVar6[5];
              }
              puVar6 = (uint *)((long)puVar6 +
                               ((ulong)*puVar6 + 3 & 0xfffffffffffffffc) +
                               ((ulong)puVar6[1] + 3 & 0xfffffffffffffffc) + 0xc);
            } while ((ulong)((long)puVar6 + (0xc - (*(long *)(piVar8 + 4) + *DAT_0012bd80))) <
                     *(ulong *)(piVar8 + 10));
          }
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 0xe;
      } while (*(ushort *)(DAT_0012bd80 + 0x56) != uVar9);
    }
  }
  iVar3 = uname(&uStack_188);
  __buf = uStack_188.release;
  if (iVar3 == 0) {
LAB_001146dc:
    iVar3 = 0;
    uVar4 = 0;
    while (uVar2 = (byte)*__buf - 0x30, (uVar2 & 0xff) < 10) {
      pcVar7 = __buf + 1;
      bVar1 = __buf[1];
      while ((bVar1 - 0x30 & 0xff) < 10) {
        pcVar7 = pcVar7 + 1;
        uVar2 = (bVar1 - 0x30) + uVar2 * 10;
        bVar1 = *pcVar7;
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar2 | uVar4 << 8;
      __buf = pcVar7 + 1;
      if (bVar1 != 0x2e) {
        if (iVar3 == 3) {
          return uVar4;
        }
        break;
      }
      if (iVar3 == 3) {
        return uVar4;
      }
    }
    uVar4 = uVar4 << (ulong)((3 - iVar3) * 8 & 0x1f);
  }
  else {
    iVar3 = open("/proc/sys/kernel/osrelease",0);
    if (-1 < iVar3) {
      __buf = acStack_1c8;
      lVar5 = read(iVar3,__buf,0x40);
      close(iVar3);
      if (0 < lVar5) {
        if (0x3e < lVar5) {
          lVar5 = 0x3f;
        }
        __buf[lVar5] = 0;
        goto LAB_001146dc;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

