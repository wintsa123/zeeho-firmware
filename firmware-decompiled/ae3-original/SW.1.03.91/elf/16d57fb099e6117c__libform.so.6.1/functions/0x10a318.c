// 功能：功能未能确认；可见对 field_buffer、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0010a318
// address: 0x10a318
// body: available
// range: 0x10a318-0x10a46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a318(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char *__nptr;
  byte *pbVar5;
  ushort **ppuVar6;
  char *pcVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  char acStack_40 [64];
  
  dVar11 = *(double *)(param_2 + 2);
  dVar10 = *(double *)(param_2 + 4);
  uVar1 = *param_2;
  __nptr = (char *)field_buffer(param_1,0);
  for (pcVar7 = __nptr; cVar2 = *pcVar7, cVar2 == ' '; pcVar7 = pcVar7 + 1) {
  }
  if (cVar2 != '\0') {
    pbVar8 = (byte *)(pcVar7 + (cVar2 == '-' || cVar2 == '+'));
    while( true ) {
      bVar3 = *pbVar8;
      if ((bVar3 == 0) || (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar3] >> 0xb & 1) == 0)) break;
      pbVar8 = pbVar8 + 1;
    }
    if ((*(undefined8 **)(param_2 + 6) == (undefined8 *)0x0) ||
       (pbVar5 = (byte *)**(undefined8 **)(param_2 + 6), pbVar5 == (byte *)0x0)) {
      bVar4 = 0x2e;
    }
    else {
      bVar4 = *pbVar5;
    }
    if (bVar3 == bVar4) {
      do {
        pbVar8 = pbVar8 + 1;
        bVar3 = *pbVar8;
        if (bVar3 == 0) goto LAB_0010a3a4;
        ppuVar6 = __ctype_b_loc();
      } while (((*ppuVar6)[bVar3] >> 0xb & 1) != 0);
    }
    for (; *pbVar8 == 0x20; pbVar8 = pbVar8 + 1) {
    }
    if (*pbVar8 == 0) {
LAB_0010a3a4:
      dVar9 = atof(__nptr);
      if ((dVar10 <= dVar11) || ((dVar11 <= dVar9 && (dVar9 <= dVar10)))) {
        if ((int)uVar1 < 0) {
          uVar1 = 0;
        }
        sprintf(acStack_40,"%.*f",(ulong)uVar1);
        set_field_buffer(param_1,0,acStack_40);
        return 1;
      }
    }
  }
  return 0;
}

