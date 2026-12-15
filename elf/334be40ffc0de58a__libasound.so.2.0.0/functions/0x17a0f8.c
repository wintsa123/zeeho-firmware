// 功能：功能未能确认；可见对 snd1_pcm_set_hw_ptr、snd1_pcm_set_appl_ptr 的调用。
// rea decompile_all
// name: FUN_0017a0f8
// address: 0x17a0f8
// body: available
// range: 0x17a0f8-0x17a2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017a0f8(long param_1,long *param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  ssize_t sVar5;
  size_t __len;
  void *pvVar6;
  undefined8 uVar7;
  int *piVar8;
  ulong *puVar9;
  int local_14;
  __off64_t local_10;
  long local_8;
  
  if (*(int *)(param_4 + 8) == 0) {
    uVar7 = 0;
    local_14 = -1;
    local_8 = param_4;
LAB_0017a130:
    if (param_3 == param_1 + 0x128) {
      snd1_pcm_set_hw_ptr();
    }
    else {
      snd1_pcm_set_appl_ptr(param_1,local_8,local_14,uVar7);
    }
    uVar4 = 0;
  }
  else {
    uVar2 = 0x41f9;
    if (param_3 != param_1 + 0x128) {
      uVar2 = 0x41fa;
    }
    piVar8 = *(int **)(param_1 + 0x1b0);
    puVar9 = *(ulong **)(piVar8 + 2);
    *(undefined4 *)(*param_2 + 8) = uVar2;
    sVar5 = write(*piVar8,&local_8,1);
    if (((int)sVar5 == 1) && (iVar3 = snd_receive_fd(*piVar8,&local_8,1,&local_14), iVar3 == 1)) {
      if ((int)puVar9[1] == 0) {
        uVar4 = *puVar9;
        if ((long)uVar4 < 0) {
          return uVar4;
        }
        __len = page_ptr(*(undefined8 *)(param_4 + 0x10),8,&local_8,&local_10);
        pvVar6 = mmap64((void *)0x0,__len,3,1,local_14,local_10);
        puVar1 = snd_lib_error;
        if (0xfffffffffffffffc < (long)pvVar6 - 1U && pvVar6 != (void *)0xfffffffffffffffe) {
          piVar8 = __errno_location();
          (*(code *)puVar1)("pcm_shm.c",0x65,"snd_pcm_shm_new_rbptr",*piVar8,"shm rbptr mmap failed"
                           );
          return (ulong)(uint)-*piVar8;
        }
        local_8 = (long)pvVar6 + local_8;
        uVar7 = *(undefined8 *)(param_4 + 0x10);
        goto LAB_0017a130;
      }
      (*(code *)snd_lib_error)
                ("pcm_shm.c",0x4a,"snd_pcm_shm_action_fd0",0,"Server has not done the cmd");
    }
    uVar4 = 0xffffffffffffffb3;
  }
  return uVar4;
}

