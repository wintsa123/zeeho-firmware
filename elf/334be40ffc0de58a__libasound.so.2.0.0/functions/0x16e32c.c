// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: FUN_0016e32c
// address: 0x16e32c
// body: available
// range: 0x16e32c-0x16e66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0016e32c(undefined8 param_1,long param_2,uint param_3,uint param_4,int *param_5,int *param_6,
            int param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_170 [128];
  long local_28;
  undefined8 local_20;
  double local_18;
  undefined8 local_10;
  long local_8;
  
  puVar2 = auStack_170 + 0x80;
  uVar13 = (ulong)param_4;
  for (lVar6 = 0; (uint)lVar6 < param_3 * param_4; lVar6 = lVar6 + 1) {
    *(undefined4 *)(param_2 + lVar6 * 4) = 0;
  }
  uVar12 = 0xffffffff;
  iVar4 = -1;
  lVar7 = snd_config_iterator_first(param_1);
  lVar6 = snd_config_iterator_next();
  do {
    lVar14 = lVar6;
    lVar6 = snd_config_iterator_end(param_1);
    if (lVar7 == lVar6) {
      *param_6 = uVar12 + 1;
      *param_5 = iVar4 + 1;
      return 0;
    }
    uVar8 = snd_config_iterator_entry(lVar7);
    iVar3 = snd_config_get_id(uVar8,&local_20);
    if (-1 < iVar3) {
      iVar3 = safe_strtol(local_20,&local_28);
      if (((iVar3 < 0) || (local_28 < 0)) || (param_3 < (uint)local_28)) {
        pcVar11 = "Invalid client channel: %s";
        uVar8 = 0x485;
LAB_0016e450:
        (*(code *)snd_lib_error)
                  ("pcm_route.c",uVar8,"_snd_pcm_route_load_ttable",0,pcVar11,local_20);
        return 0xffffffea;
      }
      iVar3 = snd_config_get_type(uVar8);
      if (iVar3 != 0x400) {
        return 0xffffffea;
      }
      lVar7 = snd_config_iterator_first(uVar8);
      lVar6 = snd_config_iterator_next();
      while( true ) {
        lVar15 = lVar6;
        lVar6 = snd_config_iterator_end(uVar8);
        if (lVar7 == lVar6) break;
        uVar9 = snd_config_iterator_entry(lVar7);
        lVar7 = -(uVar13 * 8 + 0x1e & 0xffffffff0);
        iVar3 = snd_config_get_id(uVar9,&local_10);
        uVar1 = local_10;
        if (-1 < iVar3) {
          iVar3 = safe_strtol(local_10,(long)puVar2 + lVar7);
          if (iVar3 < 0) {
            iVar3 = FUN_0016e294(uVar1,param_8,(long)puVar2 + lVar7,uVar13);
            if (iVar3 < 0) {
              pcVar11 = "Invalid slave channel: %s";
              uVar8 = 0x495;
              local_20 = local_10;
              goto LAB_0016e450;
            }
          }
          else {
            iVar3 = 1;
          }
          iVar5 = snd_config_get_real(uVar9,&local_18);
          if (iVar5 < 0) {
            iVar5 = snd_config_get_integer(uVar9,&local_8);
            if (iVar5 < 0) {
              pcVar11 = "Invalid type for %s";
              uVar8 = 0x49e;
              local_20 = local_10;
              goto LAB_0016e450;
            }
            local_18 = (double)local_8;
          }
          for (lVar6 = 0; (int)lVar6 < iVar3; lVar6 = lVar6 + 1) {
            lVar10 = *(long *)(puVar2 + lVar6 * 8 + lVar7);
            if (((lVar10 < 0) || (param_4 < (uint)lVar10)) || ((0 < param_7 && (param_7 <= lVar10)))
               ) {
              pcVar11 = "Invalid slave channel: %s";
              uVar8 = 0x4a8;
              local_20 = local_10;
              goto LAB_0016e450;
            }
            if ((int)uVar12 < lVar10) {
              uVar12 = (uint)lVar10;
            }
            *(float *)(param_2 + (uVar13 * local_28 + lVar10) * 4) = (float)local_18;
          }
        }
        lVar6 = snd_config_iterator_next(lVar15);
        puVar2 = puVar2 + lVar7;
        lVar7 = lVar15;
      }
      if (iVar4 < local_28) {
        iVar4 = (int)local_28;
      }
    }
    lVar6 = snd_config_iterator_next(lVar14);
    lVar7 = lVar14;
  } while( true );
}

