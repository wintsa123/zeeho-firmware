// 功能：功能未能确认；可见对 snd_config_search、snd_config_evaluate 的调用。
// rea decompile_all
// name: FUN_0013e6fc
// address: 0x13e6fc
// body: available
// range: 0x13e6fc-0x13e92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013e6fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  iVar2 = snd_config_search(param_3,"integers",&local_20);
  if (iVar2 < 0) {
    pcVar7 = "field integers not found";
    uVar6 = 0x1d3;
  }
  else {
    iVar2 = snd_config_evaluate(local_20,param_2,param_4,0);
    if (-1 < iVar2) {
      iVar2 = 0;
      lVar8 = 0;
      do {
        bVar1 = false;
        lVar4 = snd_config_iterator_first(local_20);
        lVar5 = snd_config_iterator_next();
        while (lVar9 = lVar5, lVar5 = snd_config_iterator_end(local_20), lVar4 != lVar5) {
          uVar6 = snd_config_iterator_entry(lVar4);
          iVar3 = snd_config_get_id(uVar6,&local_10);
          if (-1 < iVar3) {
            iVar3 = safe_strtol(local_10,&local_8);
            if (iVar3 < 0) {
              pcVar7 = "id of field %s is not an integer";
              uVar6 = 0x1e5;
LAB_0013e89c:
              (*(code *)snd_lib_error)("confmisc.c",uVar6,"snd_func_iops",0,pcVar7,local_10);
              return -0x16;
            }
            if (local_8 == iVar2) {
              iVar2 = iVar2 + 1;
              iVar3 = snd_config_get_integer(uVar6,&local_18);
              if (iVar3 < 0) {
                pcVar7 = "invalid integer for id %s";
                uVar6 = 0x1ed;
                goto LAB_0013e89c;
              }
              if (param_5 == 1) {
                lVar8 = lVar8 * local_18;
              }
              else {
                lVar8 = lVar8 + local_18;
              }
              bVar1 = true;
            }
          }
          lVar5 = snd_config_iterator_next(lVar9);
          lVar4 = lVar9;
        }
        if (!bVar1) {
          iVar2 = snd_config_get_id(param_3,&local_8);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = snd_config_imake_integer(param_1,local_8,lVar8);
          return iVar2;
        }
      } while( true );
    }
    pcVar7 = "error evaluating integers";
    uVar6 = 0x1d8;
  }
  (*(code *)snd_lib_error)("confmisc.c",uVar6,"snd_func_iops",0,pcVar7);
  return iVar2;
}

