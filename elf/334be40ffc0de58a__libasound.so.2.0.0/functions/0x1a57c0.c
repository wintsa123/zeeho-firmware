// 功能：功能未能确认；可见对 strcpy、strncpy 的调用。
// rea decompile_all
// name: uc_mgr_import_master_config
// address: 0x1a57c0
// body: available
// range: 0x1a57c0-0x1a5acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int uc_mgr_import_master_config(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 local_10;
  char *local_8;
  
  iVar1 = FUN_001a35cc();
  if (iVar1 == 0) {
    iVar1 = FUN_001a37f0(param_1 + 1,&local_10);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0xb),(char *)(param_1 + 1));
      goto LAB_001a5808;
    }
  }
  iVar1 = FUN_001a37f0(*param_1,&local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  strncpy((char *)(param_1 + 0xb),(char *)*param_1,0x50);
  *(undefined1 *)((long)param_1 + 0xa7) = 0;
LAB_001a5808:
  uVar6 = local_10;
  iVar1 = snd_config_get_type(local_10);
  if (iVar1 == 0x400) {
    lVar2 = snd_config_iterator_first(uVar6);
    lVar3 = snd_config_iterator_next();
    while (lVar4 = snd_config_iterator_end(uVar6), lVar2 != lVar4) {
      uVar5 = snd_config_iterator_entry(lVar2);
      iVar1 = snd_config_get_id(uVar5,&local_8);
      pcVar7 = local_8;
      if (-1 < iVar1) {
        iVar1 = strcmp(local_8,"Comment");
        if (iVar1 == 0) {
          iVar1 = parse_string(uVar5,param_1 + 0x15);
          if (iVar1 < 0) {
            pcVar8 = "error: failed to get master comment";
            pcVar7 = "parse_master_file";
            uVar6 = 0x519;
            goto LAB_001a592c;
          }
        }
        else {
          iVar1 = strcmp(pcVar7,"SectionUseCase");
          if (iVar1 == 0) {
            iVar1 = FUN_001a3920(param_1,uVar5,FUN_001a5090,0,0);
            if (iVar1 < 0) goto LAB_001a5974;
          }
          else {
            iVar1 = strcmp(pcVar7,"SectionDefaults");
            if (iVar1 == 0) {
              if (param_1 + 0x18 != (undefined8 *)param_1[0x18]) {
                pcVar8 = "Default list is not empty";
                pcVar7 = "parse_controls";
                uVar6 = 0x4cc;
                goto LAB_001a5844;
              }
              iVar1 = FUN_001a42a4(param_1,param_1 + 0x18,uVar5);
              if (iVar1 < 0) {
                pcVar8 = "Unable to parse SectionDefaults";
                pcVar7 = "parse_controls";
                uVar6 = 0x4d1;
LAB_001a592c:
                (*(code *)snd_lib_error)("parser.c",uVar6,pcVar7,0,pcVar8);
                goto LAB_001a5974;
              }
            }
            else {
              iVar1 = strcmp(pcVar7,"ValueDefaults");
              if (iVar1 == 0) {
                iVar1 = FUN_001a3e28(param_1 + 0x1a,uVar5);
                if (iVar1 < 0) {
                  pcVar8 = "error: failed to parse ValueDefaults";
                  pcVar7 = "parse_master_file";
                  uVar6 = 0x535;
                  goto LAB_001a592c;
                }
              }
              else {
                (*(code *)snd_lib_error)
                          ("parser.c",0x53b,"parse_master_file",0,"uknown master file field %s",
                           pcVar7);
              }
            }
          }
        }
      }
      lVar4 = snd_config_iterator_next(lVar3);
      lVar2 = lVar3;
      lVar3 = lVar4;
    }
    iVar1 = 0;
  }
  else {
    pcVar8 = "compound type expected for master file";
    pcVar7 = "parse_master_file";
    uVar6 = 0x50b;
LAB_001a5844:
    iVar1 = -0x16;
    (*(code *)snd_lib_error)("parser.c",uVar6,pcVar7,0,pcVar8);
  }
LAB_001a5974:
  snd_config_delete(local_10);
  if (iVar1 != 0) {
    uc_mgr_free_verb(param_1);
  }
  return iVar1;
}

