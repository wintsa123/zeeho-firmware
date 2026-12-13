// 功能：功能未能确认；可见对 getpid、strcmp 的调用。
// rea decompile_all
// name: mnt_cache_read_tags
// address: 0x10da34
// body: available
// range: 0x10da34-0x10dd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_cache_read_tags(long *param_1,char *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *__ptr;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 local_58;
  undefined *local_50 [4];
  undefined *local_30;
  undefined *local_28 [5];
  
  pFVar1 = _stderr;
  local_50[0] = PTR_s_LABEL_0013bf21_4_00154d00;
  local_50[1] = PTR_s_UUID_0013bf18_4_00154d08;
  local_50[2] = PTR_DAT_00154d10;
  local_50[3] = PTR_s_PARTUUID_00154d18;
  local_28[0] = PTR_s_LABEL_0013bf21_4_00154d28;
  local_28[1] = PTR_s_UUID_0013bf18_4_00154d30;
  local_30 = PTR_s_PARTLABEL_00154d20;
  local_28[2] = PTR_DAT_00154d38;
  local_28[3] = PTR_s_PART_ENTRY_UUID_00154d40;
  local_28[4] = PTR_s_PART_ENTRY_NAME_00154d48;
  if (param_1 == (long *)0x0 || param_2 == (char *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    if ((DAT_00154eac >> 2 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CACHE");
      FUN_0010d118(param_1,"tags for %s requested",param_2);
    }
    lVar7 = param_1[1];
    for (lVar6 = 0; lVar7 != lVar6; lVar6 = lVar6 + 1) {
      lVar8 = *param_1 + lVar6 * 0x18;
      if (((*(uint *)(lVar8 + 0x10) >> 3 & 1) != 0) &&
         (iVar4 = strcmp(*(char **)(lVar8 + 8),param_2), iVar4 == 0)) {
        return 0;
      }
    }
    lVar6 = blkid_new_probe_from_filename(param_2);
    if (lVar6 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      blkid_probe_enable_superblocks(lVar6,1);
      blkid_probe_set_superblocks_flags(lVar6,0x2a);
      blkid_probe_enable_partitions(lVar6,1);
      blkid_probe_set_partitions_flags(lVar6,4);
      uVar3 = blkid_do_safeprobe(lVar6);
      pFVar1 = _stderr;
      if (uVar3 == 0) {
        if ((DAT_00154eac >> 2 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CACHE");
          FUN_0010d118(param_1,"reading tags for: %s",param_2);
        }
        lVar8 = 0;
        lVar7 = 0;
        do {
          puVar9 = local_50[lVar7];
          lVar5 = FUN_0010d678(param_1,param_2,puVar9);
          pFVar1 = _stderr;
          if (lVar5 == 0) {
            iVar4 = blkid_probe_lookup_value(lVar6,local_28[lVar7],&local_58,0);
            if (iVar4 == 0) {
              __ptr = strdup(param_2);
              if (__ptr == (char *)0x0) goto LAB_0010dd44;
              iVar4 = FUN_0010d420(param_1,puVar9,local_58,__ptr,8);
              if (iVar4 != 0) {
                free(__ptr);
                goto LAB_0010dd44;
              }
              lVar8 = lVar8 + 1;
            }
          }
          else if ((DAT_00154eac >> 2 & 1) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CACHE");
            FUN_0010d118(param_1,"\ntag %s already cached",puVar9);
          }
          pFVar1 = _stderr;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 5);
        if ((DAT_00154eac >> 2 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CACHE");
          FUN_0010d118(param_1,"\tread %zd tags",lVar8);
        }
        blkid_free_probe(lVar6);
        uVar3 = (uint)(lVar8 == 0);
      }
      else {
LAB_0010dd44:
        blkid_free_probe(lVar6);
        if (-1 < (int)uVar3) {
          uVar3 = 0xffffffff;
        }
      }
    }
  }
  return uVar3;
}

