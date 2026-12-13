// 功能：功能未能确认；可见对 _nc_putp_sp、strcmp 的调用。
// rea decompile_all
// name: _nc_init_acs_sp
// address: 0x126cb4
// body: available
// range: 0x126cb4-0x126f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_init_acs_sp(long param_1)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  undefined1 *puVar8;
  char *__s;
  
  if ((param_1 == 0) || (puVar8 = *(undefined1 **)(param_1 + 0x3f8), puVar8 == acs_map)) {
    puVar8 = acs_map;
    lVar5 = 1;
    do {
      *(undefined4 *)(acs_map + lVar5 * 4) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x80);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x400);
    lVar5 = 1;
    do {
      *(undefined4 *)(puVar8 + lVar5 * 4) = 0;
      *(uint *)(acs_map + lVar5 * 4) = (uint)lVar5 | 0x400000;
      *(undefined1 *)(lVar7 + lVar5) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x80);
  }
  *(undefined8 *)(puVar8 + 0x180) = 0x3a0000002b;
  *(undefined8 *)(puVar8 + 0xac) = 0x3c0000003e;
  *(undefined4 *)(puVar8 + 0x144) = 0x2d;
  *(undefined8 *)(puVar8 + 0xb4) = 0x760000005e;
  *(undefined4 *)(puVar8 + 0x148) = 0x2d;
  *(undefined8 *)(puVar8 + 0x150) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x158) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x1a8) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x1b0) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x1d0) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x1d8) = 0x2b0000002b;
  *(undefined8 *)(puVar8 + 0x160) = 0x7c0000007c;
  *(undefined4 *)(puVar8 + 0x104) = 0x2b;
  *(undefined4 *)(puVar8 + 0x108) = 0x2b;
  *(undefined4 *)(puVar8 + 0x10c) = 0x2b;
  *(undefined4 *)(puVar8 + 0x110) = 0x2b;
  *(undefined4 *)(puVar8 + 0x114) = 0x2b;
  *(undefined4 *)(puVar8 + 0x118) = 0x2b;
  *(undefined4 *)(puVar8 + 0x11c) = 0x2b;
  *(undefined4 *)(puVar8 + 0x120) = 0x2b;
  *(undefined4 *)(puVar8 + 0xc0) = 0x23;
  *(undefined8 *)(puVar8 + 0x198) = 0x2300000027;
  *(undefined4 *)(puVar8 + 0x124) = 0x2b;
  *(undefined8 *)(puVar8 + 0x1a0) = 0x2300000023;
  *(undefined4 *)(puVar8 + 0x128) = 0x2b;
  *(undefined8 *)(puVar8 + 0x1b8) = 0x7e0000002b;
  *(undefined8 *)(puVar8 + 0x1c0) = 0x2d0000002d;
  *(undefined8 *)(puVar8 + 0x1c8) = 0x5f0000002d;
  *(undefined8 *)(puVar8 + 0x1e0) = 0x3c0000007c;
  *(undefined8 *)(puVar8 + 0x1e8) = 0x2a0000003e;
  *(undefined8 *)(puVar8 + 0x1f0) = 0x6600000021;
  *(undefined4 *)(puVar8 + 0x1f8) = 0x6f;
  *(undefined4 *)(puVar8 + 300) = 0x2b;
  *(undefined4 *)(puVar8 + 0x130) = 0x2b;
  *(undefined4 *)(puVar8 + 0x134) = 0x2b;
  *(undefined4 *)(puVar8 + 0x138) = 0x2b;
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x4d8) != 0) {
    _nc_putp_sp(param_1,"ena_acs");
  }
  lVar5 = *(long *)(cur_term + 0x20);
  if (((((*(char **)(lVar5 + 0xbd8) != (char *)0x0) && (*(char **)(lVar5 + 200) != (char *)0x0)) &&
       (iVar2 = strcmp(*(char **)(lVar5 + 0xbd8),*(char **)(lVar5 + 200)), iVar2 == 0)) &&
      ((*(char **)(lVar5 + 0xbe0) != (char *)0x0 && (*(char **)(lVar5 + 0x130) != (char *)0x0)))) &&
     (iVar2 = strcmp(*(char **)(lVar5 + 0xbe0),*(char **)(lVar5 + 0x130)), lVar7 = SP, iVar2 == 0))
  {
    lVar3 = 1;
    do {
      if (((*(int *)(puVar8 + lVar3 * 4) == 0) &&
          (*(int *)(puVar8 + lVar3 * 4) = (int)lVar3, puVar8 != acs_map)) && (lVar7 != 0)) {
        *(undefined1 *)(*(long *)(lVar7 + 0x400) + lVar3) = 1;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x80);
  }
  __s = *(char **)(lVar5 + 0x490);
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    lVar5 = SP;
    pbVar6 = (byte *)(__s + 1);
    pbVar1 = pbVar6 + (sVar4 & 0xfffffffffffffffe);
    for (; pbVar1 != pbVar6; pbVar6 = pbVar6 + 2) {
      if (('\0' < (char)pbVar6[-1]) &&
         (*(uint *)(puVar8 + (ulong)pbVar6[-1] * 4) = *pbVar6 | 0x400000, lVar5 != 0)) {
        *(undefined1 *)(*(long *)(lVar5 + 0x400) + (ulong)pbVar6[-1]) = 1;
      }
    }
  }
  return;
}

