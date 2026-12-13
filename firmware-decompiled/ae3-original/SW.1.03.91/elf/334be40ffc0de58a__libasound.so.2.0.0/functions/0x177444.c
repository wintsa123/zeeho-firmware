// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_plug_open
// address: 0x177444
// body: available
// range: 0x177444-0x177897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_plug_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  char *local_10;
  char *local_8;
  
  uVar1 = 1;
  lVar11 = 0;
  lVar12 = 0;
  local_1c = 0xffffffff;
  uStack_18 = 0xffffffff;
  lVar13 = 0;
  local_14 = 0xffffffff;
  lVar4 = snd_config_iterator_first(param_4);
  lVar5 = snd_config_iterator_next();
  do {
    lVar6 = snd_config_iterator_end(param_4);
    if (lVar4 == lVar6) {
      if (lVar13 == 0) {
        (*(code *)snd_lib_error)("pcm_plug.c",0x50a,"_snd_pcm_plug_open",0,"slave is not defined");
        return -0x16;
      }
      puVar16 = &local_14;
      puVar14 = &uStack_18;
      iVar2 = snd_pcm_slave_conf(param_3,lVar13,&local_8,3,1,2,&local_1c,10,2,puVar14,0xb,2,puVar16)
      ;
      uVar15 = (undefined4)((ulong)puVar14 >> 0x20);
      uVar17 = (undefined4)((ulong)puVar16 >> 0x20);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (lVar11 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        iVar3 = snd_pcm_route_determine_ttable(lVar11,&local_2c,&local_28);
        iVar2 = local_28;
        if (((iVar3 < 0) ||
            (pvVar7 = malloc((ulong)(uint)(local_2c * local_28) << 2), pvVar7 == (void *)0x0)) ||
           (iVar3 = snd_pcm_route_load_ttable
                              (lVar11,pvVar7,local_2c,iVar2,&local_24,&local_20,0xffffffff),
           iVar3 < 0)) {
          snd_config_delete(local_8);
          return iVar3;
        }
      }
      if (lVar12 == 0) {
        lVar12 = snd1_pcm_rate_get_default_converter(param_3);
      }
      iVar2 = snd1_pcm_open_named_slave(&local_10,0,param_3,local_8,param_5,param_6,param_4);
      snd_config_delete(local_8);
      if ((-1 < iVar2) &&
         (iVar2 = snd_pcm_plug_open(param_1,param_2,local_1c,uStack_18,local_14,lVar12,uVar1,pvVar7,
                                    local_28,CONCAT44(uVar15,local_24),local_20,local_10,
                                    CONCAT44(uVar17,1)), iVar2 < 0)) {
        snd_pcm_close(local_10);
      }
      return iVar2;
    }
    lVar4 = snd_config_iterator_entry(lVar4);
    iVar2 = snd_config_get_id(lVar4,&local_10);
    if ((-1 < iVar2) && (iVar2 = _snd_conf_generic_id(local_10), pcVar10 = local_10, iVar2 == 0)) {
      iVar2 = strcmp(local_10,"slave");
      if (iVar2 == 0) {
        lVar13 = lVar4;
      }
      else {
        iVar2 = strcmp(pcVar10,"ttable");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_type(lVar4);
          if (iVar2 != 0x400) {
            pcVar9 = "Invalid type for %s";
            uVar8 = 0x4e7;
            pcVar10 = local_10;
            goto LAB_001775a0;
          }
          uVar1 = 0;
          lVar11 = lVar4;
        }
        else {
          iVar2 = strcmp(pcVar10,"route_policy");
          if (iVar2 == 0) {
            iVar2 = snd_config_get_string(lVar4,&local_8);
            if (iVar2 < 0) {
              pcVar9 = "Invalid type for %s";
              uVar8 = 0x4f0;
              pcVar10 = local_10;
LAB_001775a0:
              (*(code *)snd_lib_error)("pcm_plug.c",uVar8,"_snd_pcm_plug_open",0,pcVar9,pcVar10);
              return -0x16;
            }
            if (lVar11 != 0) {
              (*(code *)snd_lib_error)
                        ("pcm_plug.c",0x4f4,"_snd_pcm_plug_open",0,
                         "Table is defined, route policy is ignored");
            }
            pcVar10 = local_8;
            iVar2 = strcmp(local_8,"default");
            if (iVar2 == 0) {
              uVar1 = 1;
            }
            else {
              iVar2 = strcmp(pcVar10,"average");
              if (iVar2 == 0) {
                uVar1 = 3;
              }
              else {
                iVar2 = strcmp(pcVar10,"copy");
                if (iVar2 == 0) {
                  uVar1 = 2;
                }
                else {
                  iVar2 = strcmp(pcVar10,"duplicate");
                  if (iVar2 == 0) {
                    uVar1 = 4;
                  }
                }
              }
            }
          }
          else {
            iVar2 = strcmp(pcVar10,"rate_converter");
            if (iVar2 != 0) {
              pcVar9 = "Unknown field %s";
              uVar8 = 0x506;
              goto LAB_001775a0;
            }
            lVar12 = lVar4;
          }
        }
      }
    }
    lVar6 = snd_config_iterator_next(lVar5);
    lVar4 = lVar5;
    lVar5 = lVar6;
  } while( true );
}

