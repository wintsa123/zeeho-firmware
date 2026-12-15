// 功能：功能未能确认；可见对 debugf_ 的调用。
// rea decompile_all
// name: DeconstructServiceName
// address: 0x28c058
// body: available
// range: 0x28c058-0x28c29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DeconstructServiceName(byte *param_1,long param_2,long param_3,undefined1 *param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  
  bVar3 = *param_1;
  uVar6 = (ulong)bVar3;
  if (bVar3 == 0) {
    debugf_("DeconstructServiceName: FQDN empty!");
    return 0;
  }
  if (0x3f < bVar3) {
    debugf_("DeconstructServiceName: Instance name too long");
    return 0;
  }
  lVar4 = 0;
  lVar1 = uVar6 + 1;
  uVar5 = uVar6;
  while( true ) {
    *(char *)(param_2 + lVar4) = (char)uVar5;
    lVar4 = lVar4 + 1;
    if (lVar1 == lVar4) break;
    uVar5 = (ulong)param_1[lVar4];
  }
  bVar3 = param_1[lVar1];
  uVar5 = (ulong)bVar3;
  if (bVar3 == 0) {
    debugf_("DeconstructServiceName: FQDN contains only one label!");
    return 0;
  }
  if (0x3f < bVar3) {
    debugf_("DeconstructServiceName: Application protocol name too long");
    return 0;
  }
  if (param_1[uVar6 + 2] != 0x5f) {
    debugf_("DeconstructServiceName: No _ at start of application protocol");
    return 0;
  }
  lVar2 = 0;
  lVar4 = uVar5 + 1;
  do {
    *(char *)(param_3 + lVar2) = (char)uVar5;
    lVar2 = lVar2 + 1;
    bVar3 = param_1[lVar2 + lVar1];
    uVar5 = (ulong)bVar3;
  } while (lVar2 != lVar4);
  lVar1 = lVar2 + lVar1;
  if (bVar3 == 0) {
    debugf_("DeconstructServiceName: FQDN contains only two labels!");
    return 0;
  }
  if ((bVar3 == 4) && (param_1[lVar1 + 1] == 0x5f)) {
    if ((param_1[lVar1 + 2] | 0x20) == 0x75) {
      if ((param_1[lVar1 + 3] | 0x20) != 100) goto LAB_0028c0f4;
    }
    else if (((param_1[lVar1 + 2] | 0x20) != 0x74) || ((param_1[lVar1 + 3] | 0x20) != 99))
    goto LAB_0028c0f4;
    if ((param_1[lVar1 + 4] | 0x20) == 0x70) {
      lVar4 = 0;
      bVar3 = 4;
      while( true ) {
        *(byte *)(param_3 + lVar2 + lVar4) = bVar3;
        lVar4 = lVar4 + 1;
        if (lVar4 == 5) break;
        bVar3 = param_1[lVar4 + lVar1];
      }
      pbVar7 = param_1 + lVar1 + 5;
      *(undefined1 *)(param_3 + lVar2 + 5) = 0;
      while( true ) {
        bVar3 = *pbVar7;
        uVar6 = (ulong)bVar3;
        if (bVar3 == 0) {
          *param_4 = 0;
          return 1;
        }
        if (0x3f < bVar3) break;
        if (param_1 + 0x100 <= pbVar7 + uVar6 + 2) {
          debugf_("DeconstructServiceName: Total service domain too long");
          return 0;
        }
        lVar1 = uVar6 + 1;
        lVar4 = 0;
        while( true ) {
          param_4[lVar4] = (char)uVar6;
          lVar4 = lVar4 + 1;
          if (lVar4 == lVar1) break;
          uVar6 = (ulong)pbVar7[lVar4];
        }
        pbVar7 = pbVar7 + lVar4;
        param_4 = param_4 + lVar4;
      }
      debugf_("DeconstructServiceName: Label in service domain too long");
      return 0;
    }
  }
LAB_0028c0f4:
  debugf_("DeconstructServiceName: Transport protocol must be _udp or _tcp");
  return 0;
}

