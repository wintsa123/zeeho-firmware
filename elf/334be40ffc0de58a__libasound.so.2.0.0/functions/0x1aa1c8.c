// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_control_enum
// address: 0x1aa1c8
// body: available
// range: 0x1aa1c8-0x1aa447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_control_enum(long param_1,undefined8 param_2)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  char *local_10;
  undefined8 local_8;
  
  local_8 = 0;
  lVar3 = tplg_elem_new_common(param_1,param_2,0,2);
  if (lVar3 == 0) {
    return 0xfffffff4;
  }
  lVar8 = *(long *)(lVar3 + 0x40);
  FUN_001a971c(lVar8 + 8,lVar3);
  *(undefined4 *)(lVar8 + 4) = 3;
  *(undefined4 *)(lVar8 + 0xcc) = *(undefined4 *)(lVar3 + 0x34);
  *(undefined4 *)(param_1 + 0x24) = 0;
  bVar1 = false;
  *(undefined4 *)(lVar8 + 0xd8) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0xe8) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0xf8) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x108) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x118) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x128) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x138) = 0xffffffff;
  *(undefined4 *)(lVar8 + 0x148) = 0xffffffff;
  lVar4 = snd_config_iterator_first(param_2);
  lVar5 = snd_config_iterator_next();
  do {
    lVar6 = snd_config_iterator_end(param_2);
    if (lVar4 == lVar6) {
      if (!bVar1) {
        *(undefined4 *)(lVar8 + 0x34) = 3;
      }
      return 0;
    }
    uVar7 = snd_config_iterator_entry(lVar4);
    iVar2 = snd_config_get_id(uVar7,&local_10);
    __s1 = local_10;
    if (((-1 < iVar2) && (iVar2 = strcmp(local_10,"comment"), iVar2 != 0)) && (*__s1 != '#')) {
      iVar2 = strcmp(__s1,"texts");
      if (iVar2 == 0) {
        iVar2 = snd_config_get_string(uVar7,&local_8);
        if (iVar2 < 0) {
          return 0xffffffea;
        }
        tplg_ref_add(lVar3,3,local_8);
      }
      else {
        iVar2 = strcmp(__s1,"channel");
        if (iVar2 == 0) {
          if (7 < *(uint *)(lVar8 + 0xd0)) {
            (*(code *)snd_lib_error)
                      ("ctl.c",0x21f,"tplg_parse_control_enum",0,"error: too many channels %s\n",
                       lVar3);
            return 0xffffffea;
          }
          uVar7 = tplg_parse_compound(param_1,uVar7,tplg_parse_channel,lVar8 + 0xd4);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          *(undefined4 *)(lVar8 + 0xd0) = *(undefined4 *)(param_1 + 0x24);
        }
        else {
          iVar2 = strcmp(__s1,"ops");
          if (iVar2 == 0) {
            uVar7 = tplg_parse_compound(param_1,uVar7,tplg_parse_ops,lVar8);
          }
          else {
            iVar2 = strcmp(__s1,"data");
            if (iVar2 != 0) {
              iVar2 = strcmp(__s1,"access");
              if (iVar2 == 0) {
                uVar7 = parse_access(param_2,lVar8);
                if ((int)uVar7 < 0) {
                  return uVar7;
                }
                bVar1 = true;
              }
              goto LAB_001aa308;
            }
            uVar7 = tplg_parse_data_refs(uVar7,lVar3);
          }
          if ((int)uVar7 < 0) {
            return uVar7;
          }
        }
      }
    }
LAB_001aa308:
    lVar6 = snd_config_iterator_next(lVar5);
    lVar4 = lVar5;
    lVar5 = lVar6;
  } while( true );
}

