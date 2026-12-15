// 功能：功能未能确认；可见对 snd_ctl_hw_open、__errno_location 的调用。
// rea decompile_all
// name: FUN_00166620
// address: 0x166620
// body: available
// range: 0x166620-0x166887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00166620(long param_1,uint *param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [1224];
  
  lVar8 = *(long *)(param_1 + 0x1b0);
  local_508 = 0;
  uStack_500 = 0;
  local_4f8 = 0;
  uStack_4f0 = 0;
  local_4e8 = 0;
  uStack_4e0 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  memset(auStack_4c8,0,0x4c8);
  puVar2 = snd_err_msg;
  if ((*(long *)(lVar8 + 0x70) == 0) &&
     (((*(uint *)(lVar8 + 0x68) >> 2 & 1) != 0 || ((*(uint *)(lVar8 + 0x68) >> 10 & 1) == 0)))) {
    uVar4 = *param_2;
    if (uVar4 < 0x81) {
      piVar5 = *(int **)(lVar8 + 0x20);
      if (*piVar5 == 2) {
        iVar3 = snd_ctl_hw_open(&local_510,0,*(undefined4 *)(lVar8 + 0x10),0);
        puVar2 = snd_err_msg;
        if (iVar3 < 0) {
          piVar5 = __errno_location();
          (*(code *)puVar2)("pcm_hw.c",0x57e,"snd_pcm_hw_set_chmap",*piVar5,
                            "Cannot open the associated CTL\n");
          uVar4 = *(uint *)(lVar8 + 0x68) | 0x400;
        }
        else {
          FUN_001648bc(&local_508,*(undefined4 *)(*(long *)(param_1 + 0x1b0) + 0x14),
                       *(undefined4 *)(*(long *)(param_1 + 0x1b0) + 0x18),
                       *(undefined4 *)(param_1 + 0x14));
          snd_ctl_elem_value_set_id(auStack_4c8,&local_508);
          for (uVar4 = 0; uVar4 < *param_2; uVar4 = uVar4 + 1) {
            snd_ctl_elem_value_set_integer(auStack_4c8,uVar4,param_2[(ulong)uVar4 + 1]);
          }
          iVar3 = snd_ctl_elem_write(local_510,auStack_4c8);
          snd_ctl_close(local_510);
          if (iVar3 < 0) {
            if ((iVar3 + 2U < 2) || (iVar3 == -6)) {
              iVar3 = -6;
              *(uint *)(lVar8 + 0x68) = *(uint *)(lVar8 + 0x68) | 0x400;
            }
            puVar2 = snd_err_msg;
            piVar5 = __errno_location();
            (*(code *)puVar2)("pcm_hw.c",0x590,"snd_pcm_hw_set_chmap",*piVar5,
                              "Cannot write Channel Map ctl\n");
            return iVar3;
          }
          uVar4 = *(uint *)(lVar8 + 0x68) | 4;
        }
        *(uint *)(lVar8 + 0x68) = uVar4;
      }
      else {
        piVar6 = __errno_location();
        iVar1 = *piVar6;
        iVar3 = -0x4d;
        uVar7 = snd_pcm_state_name(*piVar5);
        (*(code *)puVar2)("pcm_hw.c",0x579,"snd_pcm_hw_set_chmap",iVar1,
                          "Invalid PCM state for chmap_set: %s\n",uVar7);
      }
    }
    else {
      piVar5 = __errno_location();
      iVar3 = -0x16;
      (*(code *)puVar2)("pcm_hw.c",0x574,"snd_pcm_hw_set_chmap",*piVar5,
                        "Invalid number of channels %d\n",uVar4);
    }
  }
  else {
    iVar3 = -6;
  }
  return iVar3;
}

