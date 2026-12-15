// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0012aed0
// address: 0x12aed0
// body: available
// range: 0x12aed0-0x12af73 inclusive
// range: 0x12af78-0x12afe3 inclusive
// range: 0x12afe8-0x12b04b inclusive
// range: 0x12b050-0x12b08b inclusive
// range: 0x12b090-0x12b0cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012aed0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  ulong __n;
  char *pcVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  char cVar12;
  undefined8 uVar13;
  ulong uVar14;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar7 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar7 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar14 = (ulong)(ushort)param_3[1];
  lVar10 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar14);
  uVar1 = *param_3 + uVar14;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar10 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar14;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    cVar12 = '\0';
    iVar9 = 0;
    pcVar7[(ushort)param_3[1]] = ' ';
    uVar6 = 0;
    uVar11 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while( true ) {
          cVar4 = pcVar7[iVar9];
          lVar10 = (long)iVar9;
          iVar9 = iVar9 + 1;
          if ((cVar4 != '\n' && cVar4 != '\r') && (cVar4 != '\0' && cVar4 != ',')) break;
          if (cVar4 == ',') {
            cVar12 = cVar12 + '\x01';
          }
          pcVar7[lVar10] = ' ';
          uVar11 = (uint)(ushort)param_3[1];
          if ((int)uVar11 <= iVar9) goto LAB_0012afcc;
        }
      } while (iVar9 < (int)uVar11);
LAB_0012afcc:
      uVar6 = uVar11;
      if (cVar12 != '\0') goto LAB_0012b060;
    }
    pcVar8 = pcVar7;
    do {
      cVar12 = *pcVar8;
      if ((cVar12 != ' ' && cVar12 != '\n') && cVar12 != '\r') {
        if ((pcVar7 + (int)(uVar6 + 1) != pcVar8) && (pcVar8 != (char *)0x0)) {
          pcVar8 = pcVar8 + 0xc;
          lVar10 = (long)(int)(uVar6 + 1) - ((long)pcVar8 - (long)pcVar7);
          pcVar2 = pcVar8 + lVar10;
          if (0 < lVar10 && pcVar8 != (char *)0x0) goto LAB_0012b09c;
          goto LAB_0012b030;
        }
        break;
      }
      pcVar8 = pcVar8 + 1;
    } while (pcVar7 + (int)(uVar6 + 1) != pcVar8);
  }
  else {
    memset(pcVar7 + (uVar14 - __n),0,__n);
  }
LAB_0012b060:
  uVar13 = 0xffffffea;
LAB_0012b064:
  atbm_mem_free(pcVar7);
  return uVar13;
  while (pcVar8 = pcVar8 + 1, pcVar2 != pcVar8) {
LAB_0012b09c:
    cVar12 = *pcVar8;
    if ((cVar12 != ' ' && cVar12 != '\n') && cVar12 != '\r') {
      if (pcVar8 != (char *)0x0 && pcVar2 != pcVar8) goto LAB_0012b060;
      break;
    }
  }
LAB_0012b030:
  uVar13 = 0;
  ieee80211_special_filter_clear(param_1 + 0x880);
  goto LAB_0012b064;
}

