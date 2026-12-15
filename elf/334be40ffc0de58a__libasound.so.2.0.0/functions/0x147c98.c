// 功能：功能未能确认；可见对 snd_ctl_elem_id_get_numid、snd_ctl_elem_id_set_numid 的调用。
// rea decompile_all
// name: snd_ctl_add_integer64_elem_set
// address: 0x147c98
// body: available
// range: 0x147c98-0x147de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_ctl_add_integer64_elem_set
          (long param_1,undefined8 *param_2,int param_3,uint param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 auStack_480 [144];
  
  memset(&local_4c8,0,0x4c8);
  if ((param_1 != 0 && param_2 != (undefined8 *)0x0) && (*(char *)(param_2 + 2) != '\0')) {
    *(uint *)(param_2 + 9) = param_4;
    *(int *)((long)param_2 + 0x4c) = param_3;
    param_2[8] = 0x2000003300000006;
    param_2[10] = param_5;
    param_2[0xb] = param_6;
    param_2[0xc] = param_7;
    cVar1 = FUN_00145f48(param_2);
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x38))(param_1,param_2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      iVar2 = snd_ctl_elem_id_get_numid(param_2);
      local_4c8 = *param_2;
      uStack_4c0 = param_2[1];
      local_4b8 = param_2[2];
      uStack_4b0 = param_2[3];
      local_4a8 = param_2[4];
      uStack_4a0 = param_2[5];
      local_498 = param_2[6];
      uStack_490 = param_2[7];
      param_3 = param_3 + iVar2;
      do {
        if (iVar2 == param_3) {
          return 0;
        }
        snd_ctl_elem_id_set_numid(&local_4c8,iVar2);
        for (puVar4 = auStack_480; puVar4 != auStack_480 + param_4; puVar4 = puVar4 + 1) {
          *puVar4 = param_5;
        }
        iVar2 = iVar2 + 1;
        uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x58))(param_1,&local_4c8);
      } while (-1 < (int)uVar3);
      return uVar3;
    }
  }
  return 0xffffffea;
}

