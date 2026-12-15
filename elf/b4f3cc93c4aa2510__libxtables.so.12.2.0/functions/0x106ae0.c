// 功能：功能未能确认；可见对 xtables_strtoui、xtables_lmap_name2id 的调用。
// rea decompile_all
// name: xtables_parse_val_mask
// address: 0x106ae0
// body: available
// range: 0x106ae0-0x106c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * xtables_parse_val_mask(undefined8 *param_1,int *param_2,undefined4 *param_3,long param_4)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  undefined1 auVar10 [12];
  byte *local_8;
  
  uVar3 = *param_1;
  *param_3 = 0xffffffff;
  cVar1 = xtables_strtoui(uVar3,&local_8,param_2,0,0xffffffff);
  if (cVar1 == '\0') {
    if (param_4 == 0) {
      do {
        uVar3 = param_1[1];
        uVar7 = *(undefined8 *)param_1[2];
        pcVar6 = "%s: bad integer value for option \"--%s\", or out of range.\n";
        pcVar8 = *(code **)(xt_params + 0x28);
        while( true ) {
          pbVar4 = (byte *)(*pcVar8)(2,pcVar6,uVar3,uVar7);
LAB_00106b98:
          cVar1 = xtables_strtoui(pbVar4 + 1,&local_8,param_3,0,0xffffffff);
          if (cVar1 == '\0') break;
          if (*local_8 == 0) {
            return (char *)0x0;
          }
LAB_00106b70:
          uVar3 = param_1[1];
          uVar7 = *(undefined8 *)param_1[2];
          pcVar6 = "%s: trailing garbage after value for option \"--%s\".\n";
          pcVar8 = *(code **)(xt_params + 0x28);
        }
      } while( true );
    }
  }
  else {
    if (*local_8 == 0) {
      return (char *)local_8;
    }
    pbVar4 = local_8;
    if (*local_8 == 0x2f) goto LAB_00106b98;
    if (param_4 == 0) goto LAB_00106b70;
  }
  pcVar6 = (char *)xtables_lmap_name2id(param_4,*param_1);
  *param_2 = (int)pcVar6;
  if ((int)pcVar6 != -1) {
    return pcVar6;
  }
  lVar5 = param_1[1];
  auVar10 = (**(code **)(xt_params + 0x28))
                      (2,"%s: could not map name %s to an integer value for option \"--%s\".\n",
                       lVar5,*param_1,*(undefined8 *)param_1[2]);
  uVar9 = auVar10._0_8_ & 0xffffffff;
  if (auVar10._8_4_ != 0xffffffff) {
    uVar2 = printf(" 0x%x/0x%x",auVar10._0_8_ & 0xffffffff,(ulong)auVar10._8_4_);
    return (char *)(ulong)uVar2;
  }
  if ((lVar5 == 0) || (lVar5 = xtables_lmap_id2name(lVar5,uVar9), lVar5 == 0)) {
    uVar2 = printf(" 0x%x",uVar9);
    return (char *)(ulong)uVar2;
  }
  uVar2 = printf(" %s",lVar5);
  return (char *)(ulong)uVar2;
}

