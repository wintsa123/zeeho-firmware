// 功能：功能未能确认；可见对 parse_get_safe_id、parse_is_name_safe 的调用。
// rea decompile_all
// name: FUN_001a4918
// address: 0x1a4918
// body: available
// range: 0x1a4918-0x1a4cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a4918(undefined8 param_1,undefined8 param_2,long param_3,char *param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  char *local_10;
  char *local_8;
  
  if (param_4 == (char *)0x0) {
    iVar5 = parse_get_safe_id(param_2,&local_10);
    if (iVar5 < 0) {
      return -0x16;
    }
  }
  else {
    local_10 = param_4;
    iVar5 = parse_is_name_safe(param_4);
    if (iVar5 == 0) {
      return -0x16;
    }
  }
  plVar6 = calloc(1,0x88);
  if (plVar6 == (long *)0x0) {
    iVar5 = -0xc;
  }
  else {
    plVar1 = plVar6 + 6;
    plVar2 = plVar6 + 8;
    plVar3 = plVar6 + 10;
    plVar6[0xd] = (long)(plVar6 + 0xd);
    plVar6[0xe] = (long)(plVar6 + 0xd);
    plVar4 = plVar6 + 0xf;
    puVar7 = *(undefined8 **)(param_3 + 0x80);
    plVar6[6] = (long)plVar1;
    plVar6[7] = (long)plVar1;
    plVar6[8] = (long)plVar2;
    plVar6[9] = (long)plVar2;
    plVar6[10] = (long)plVar3;
    plVar6[0xb] = (long)plVar3;
    plVar6[0xf] = (long)plVar4;
    plVar6[0x10] = (long)plVar4;
    *puVar7 = plVar6;
    plVar6[1] = (long)puVar7;
    *plVar6 = param_3 + 0x78;
    *(long **)(param_3 + 0x80) = plVar6;
    pcVar8 = strdup(local_10);
    plVar6[4] = (long)pcVar8;
    lVar9 = snd_config_iterator_first(param_2);
    lVar10 = snd_config_iterator_next();
    while (lVar11 = snd_config_iterator_end(param_2), lVar9 != lVar11) {
      uVar12 = snd_config_iterator_entry(lVar9);
      iVar5 = snd_config_get_id(uVar12,&local_8);
      pcVar8 = local_8;
      if (-1 < iVar5) {
        iVar5 = strcmp(local_8,"Comment");
        if (iVar5 == 0) {
          iVar5 = parse_string(uVar12,plVar6 + 5);
          if (iVar5 < 0) {
            pcVar8 = "error: failed to get modifier comment";
            uVar12 = 0x297;
            goto LAB_001a4aa4;
          }
        }
        else {
          iVar5 = strcmp(pcVar8,"SupportedDevice");
          if ((iVar5 == 0) && (iVar5 = FUN_001a3c18(plVar6 + 0xc,1,uVar12), iVar5 < 0)) {
            pcVar8 = "error: failed to parse supported device list";
            uVar12 = 0x2a1;
LAB_001a4aa4:
            (*(code *)snd_lib_error)("parser.c",uVar12,"parse_modifier",0,pcVar8);
            return iVar5;
          }
          iVar5 = strcmp(local_8,"ConflictingDevice");
          if ((iVar5 == 0) && (iVar5 = FUN_001a3c18(plVar6 + 0xc,2,uVar12), iVar5 < 0)) {
            pcVar8 = "error: failed to parse conflicting device list";
            uVar12 = 0x2ab;
            goto LAB_001a4aa4;
          }
          pcVar8 = local_8;
          iVar5 = strcmp(local_8,"EnableSequence");
          if (iVar5 == 0) {
            iVar5 = FUN_001a42a4(param_1,plVar1,uVar12);
            if (iVar5 < 0) {
              pcVar8 = "error: failed to parse modifier enable sequence";
              uVar12 = 0x2b4;
              goto LAB_001a4aa4;
            }
          }
          else {
            iVar5 = strcmp(pcVar8,"DisableSequence");
            if (iVar5 == 0) {
              iVar5 = FUN_001a42a4(param_1,plVar2,uVar12);
              if (iVar5 < 0) {
                pcVar8 = "error: failed to parse modifier disable sequence";
                uVar12 = 0x2be;
                goto LAB_001a4aa4;
              }
            }
            else {
              iVar5 = strcmp(pcVar8,"TransitionSequence");
              if (iVar5 == 0) {
                iVar5 = FUN_001a47ac(param_1,plVar3,uVar12);
                if (iVar5 < 0) {
                  pcVar8 = "error: failed to parse transition modifier";
                  uVar12 = 0x2c8;
                  goto LAB_001a4aa4;
                }
              }
              else {
                iVar5 = strcmp(pcVar8,"Value");
                if ((iVar5 == 0) && (iVar5 = FUN_001a3e28(plVar4,uVar12), iVar5 < 0)) {
                  pcVar8 = "error: failed to parse Value";
                  uVar12 = 0x2d2;
                  goto LAB_001a4aa4;
                }
              }
            }
          }
        }
      }
      lVar11 = snd_config_iterator_next(lVar10);
      lVar9 = lVar10;
      lVar10 = lVar11;
    }
    iVar5 = 0;
  }
  return iVar5;
}

