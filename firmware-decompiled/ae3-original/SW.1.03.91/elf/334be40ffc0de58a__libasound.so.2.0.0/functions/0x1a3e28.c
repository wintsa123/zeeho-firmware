// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: FUN_001a3e28
// address: 0x1a3e28
// body: available
// range: 0x1a3e28-0x1a409b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a3e28(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  void *pvVar10;
  undefined8 local_20;
  undefined8 local_18;
  double local_10;
  char *local_8;
  
  iVar1 = snd_config_get_type(param_2);
  if (iVar1 == 0x400) {
    lVar3 = snd_config_iterator_first(param_2);
    lVar4 = snd_config_iterator_next();
    while (lVar5 = snd_config_iterator_end(param_2), lVar3 != lVar5) {
      uVar6 = snd_config_iterator_entry(lVar3);
      iVar1 = snd_config_get_id(uVar6,&local_8);
      if (iVar1 < 0) goto LAB_001a3ef0;
      plVar7 = calloc(1,0x20);
      if (plVar7 == (long *)0x0) {
        return -0xc;
      }
      puVar8 = *(undefined8 **)(param_1 + 8);
      *puVar8 = plVar7;
      *plVar7 = param_1;
      plVar7[1] = (long)puVar8;
      *(long **)(param_1 + 8) = plVar7;
      pcVar9 = strdup(local_8);
      plVar7[2] = (long)pcVar9;
      if (pcVar9 == (char *)0x0) {
        return -0xc;
      }
      uVar2 = snd_config_get_type(uVar6);
      switch(uVar2) {
      case 0:
        pvVar10 = malloc(0x10);
        plVar7[3] = (long)pvVar10;
        if (pvVar10 == (void *)0x0) {
          return -0xc;
        }
        snd_config_get_integer(uVar6,&local_20);
        pcVar9 = "%li";
        uVar6 = local_20;
        goto LAB_001a3f80;
      case 1:
        pvVar10 = malloc(0x20);
        plVar7[3] = (long)pvVar10;
        if (pvVar10 == (void *)0x0) {
          return -0xc;
        }
        snd_config_get_integer64(uVar6,&local_18);
        pcVar9 = "%lli";
        uVar6 = local_18;
LAB_001a3f80:
        sprintf((char *)plVar7[3],pcVar9,uVar6);
        break;
      case 2:
        pvVar10 = malloc(0x40);
        plVar7[3] = (long)pvVar10;
        if (pvVar10 == (void *)0x0) {
          return -0xc;
        }
        snd_config_get_real(uVar6,&local_10);
        sprintf((char *)plVar7[3],"%-16g",local_10);
        break;
      case 3:
        iVar1 = parse_string(uVar6,plVar7 + 3);
        if (iVar1 < 0) {
          (*(code *)snd_lib_error)
                    ("parser.c",0x234,"parse_value",0,
                     "error: unable to parse a string for id \'%s\'!",local_8);
          return iVar1;
        }
        break;
      default:
        (*(code *)snd_lib_error)
                  ("parser.c",0x239,"parse_value",0,"error: invalid type %i in Value compound",uVar2
                  );
        goto LAB_001a3e90;
      }
LAB_001a3ef0:
      lVar5 = snd_config_iterator_next(lVar4);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
    iVar1 = 0;
  }
  else {
    (*(code *)snd_lib_error)
              ("parser.c",0x208,"parse_value",0,"error: compound is expected for value definition");
LAB_001a3e90:
    iVar1 = -0x16;
  }
  return iVar1;
}

