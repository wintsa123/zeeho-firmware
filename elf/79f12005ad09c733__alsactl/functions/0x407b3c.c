// 功能：功能未能确认；可见对 snd_config_search、snd_ctl_elem_info_get_min 的调用。
// rea decompile_all
// name: FUN_00407b3c
// address: 0x407b3c
// body: available
// range: 0x407b3c-0x407dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00407b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
            )

{
  void *__s;
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 auStack_d0 [3];
  int aiStack_b8 [2];
  undefined8 local_48;
  long local_40;
  long local_38;
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  iVar3 = snd_config_search(param_2,"range",&local_48);
  if ((-1 < iVar3) && (iVar3 = FUN_00407670(local_48,2,&local_40,&local_38,auStack_30), -1 < iVar3))
  {
    lVar4 = snd_ctl_elem_info_get_min(param_3);
    lVar5 = snd_ctl_elem_info_get_max(param_3);
    if (((local_40 != lVar4) && (local_38 != lVar5)) && ((DAT_00423c20 == 0 || (param_5 == 0)))) {
      return 0xffffffea;
    }
    if ((((local_40 < local_38) && (lVar4 < lVar5)) &&
        (iVar3 = snd_config_search(param_2,"dbmin",&local_48), -1 < iVar3)) &&
       (((iVar3 = FUN_00407388(local_48,&local_28,param_5), -1 < iVar3 &&
         (iVar3 = snd_config_search(param_2,"dbmax",&local_48), -1 < iVar3)) &&
        ((iVar3 = FUN_00407388(local_48,&local_20,param_5), -1 < iVar3 && (local_28 < local_20))))))
    {
      lVar6 = snd_ctl_elem_id_sizeof();
      lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
      __s = (void *)((long)aiStack_b8 + lVar6 + 8);
      __n = snd_ctl_elem_id_sizeof();
      memset(__s,0,__n);
      snd_ctl_elem_info_get_id(param_3,__s);
      iVar3 = snd_ctl_get_dB_range(param_1,__s,&local_18,&lStack_10);
      if (((-1 < iVar3) && (local_18 < lStack_10)) &&
         ((local_40 != lVar4 ||
          (((local_38 != lVar5 || (local_18 != local_28)) || (lStack_10 != local_20)))))) {
        iVar3 = snd_config_get_type(param_4);
        if (iVar3 == 0x400) {
          lVar7 = snd_config_iterator_first(param_4);
          lVar8 = snd_config_iterator_next();
          while (lVar9 = lVar8, lVar8 = snd_config_iterator_end(param_4), lVar7 != lVar8) {
            uVar10 = snd_config_iterator_entry(lVar7);
            iVar3 = snd_config_get_id(uVar10,&local_8);
            lVar7 = local_38;
            lVar8 = local_40;
            if (-1 < iVar3) {
              *(void **)((long)auStack_d0 + lVar6 + 0x10) = __s;
              lVar2 = local_20;
              lVar1 = local_28;
              *(int *)((long)aiStack_b8 + lVar6) = param_5;
              *(undefined8 *)((long)auStack_d0 + lVar6) = local_8;
              *(undefined8 *)((long)auStack_d0 + lVar6 + 8) = param_1;
              FUN_00406520(uVar10,lVar8,lVar7,lVar4,lVar5,lVar1,lVar2,param_2);
            }
            lVar8 = snd_config_iterator_next(lVar9);
            lVar7 = lVar9;
          }
        }
        else {
          *(char **)((long)auStack_d0 + lVar6) = "0";
          *(undefined8 *)((long)auStack_d0 + lVar6 + 8) = param_1;
          *(void **)((long)auStack_d0 + lVar6 + 0x10) = __s;
          *(int *)((long)aiStack_b8 + lVar6) = param_5;
          FUN_00406520(param_4,local_40,local_38,lVar4,lVar5,local_28,local_20,param_2);
        }
      }
    }
  }
  return 0;
}

