// 功能：功能未能确认；可见对 __errno_location、ioctl 的调用。
// rea decompile_all
// name: FUN_001656ec
// address: 0x1656ec
// body: available
// range: 0x1656ec-0x165b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00165ae4) */
/* WARNING: Removing unreachable block (ram,0x00165afc) */
/* WARNING: Removing unreachable block (ram,0x00165b04) */

int FUN_001656ec(long param_1,int *param_2)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  piVar9 = *(int **)(param_1 + 0x1b0);
  iVar4 = piVar9[1];
  bVar2 = *(byte *)((long)param_2 + 0x87);
  *(undefined1 *)((long)param_2 + 0x87) = 0;
  puVar3 = snd_err_msg;
  iVar5 = param_2[0x13];
  if (((((*param_2 == *(int *)(param_1 + 0x60)) && (*(int *)(param_1 + 100) == iVar5)) &&
       (param_2[1] == *(int *)(param_1 + 0x68))) &&
      ((*(long *)(param_2 + 8) == *(long *)(param_1 + 0x80) &&
       (*(long *)(param_2 + 10) == *(long *)(param_1 + 0x88))))) &&
     ((*(long *)(param_2 + 0xc) == *(long *)(param_1 + 0x90) &&
      ((*(long *)(param_2 + 0xe) == *(long *)(param_1 + 0x98) && (piVar9[0x10] == (uint)bVar2))))))
  {
    *(undefined8 *)(*(long *)(piVar9 + 10) + 8) = *(undefined8 *)(param_2 + 4);
    if (*(char *)((long)piVar9 + 0x31) == '\0') {
      return 0;
    }
    iVar4 = FUN_00164928(piVar9,2);
    return iVar4;
  }
  if (iVar5 == 2) {
    if (*piVar9 < 0x2000c) {
      piVar9 = __errno_location();
      iVar4 = *piVar9;
      pcVar7 = "Kernel doesn\'t support SND_PCM_TSTAMP_TYPE_MONOTONIC_RAW";
      uVar6 = 0x205;
      goto LAB_00165828;
    }
  }
  else if ((iVar5 == 1) && (*piVar9 < 0x20005)) {
    piVar9 = __errno_location();
    pcVar7 = "Kernel doesn\'t support SND_PCM_TSTAMP_TYPE_MONOTONIC";
    uVar6 = 0x20a;
    iVar4 = *piVar9;
LAB_00165828:
    (*(code *)puVar3)("pcm_hw.c",uVar6,"snd_pcm_hw_sw_params",iVar4,pcVar7);
    return -0x16;
  }
  iVar5 = ioctl(iVar4,0xc0884113,param_2);
  if (iVar5 < 0) {
    piVar9 = __errno_location();
    iVar4 = -*piVar9;
    (*(code *)snd_err_msg)
              ("pcm_hw.c",0x20f,"snd_pcm_hw_sw_params",*piVar9,
               "SNDRV_PCM_IOCTL_SW_PARAMS failed (%i)",iVar4);
    return iVar4;
  }
  if (param_2[0x13] != *(int *)(param_1 + 100)) {
    if (*piVar9 < 0x2000c) {
      local_50 = CONCAT44(local_50._4_4_,(uint)(param_2[0x13] == 1));
      iVar4 = ioctl(iVar4,0x40044102);
      if (iVar4 < 0) {
        piVar9 = __errno_location();
        iVar4 = *piVar9;
        (*(code *)snd_err_msg)("pcm_hw.c",0x218,"snd_pcm_hw_sw_params",0,"TSTAMP failed\n");
        return -iVar4;
      }
    }
    *(int *)(param_1 + 100) = param_2[0x13];
  }
  *(byte *)((long)param_2 + 0x87) = bVar2;
  *(undefined8 *)(*(long *)(piVar9 + 10) + 8) = *(undefined8 *)(param_2 + 4);
  uVar10 = (uint)bVar2;
  if (piVar9[0x10] != uVar10) {
    lVar8 = *(long *)(param_1 + 0x1b0);
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    lVar1 = lVar8 + 0x48;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    if (uVar10 == 0) {
      FUN_001656b8(lVar1);
      *(undefined ***)(param_1 + 0x198) = &PTR_FUN_001d6830;
      *(undefined4 *)(lVar8 + 0x40) = 0;
    }
    else {
      iVar4 = snd_timer_hw_open(lVar1,"hw-pcm-period-event",3,0,*(undefined4 *)(lVar8 + 0x10),
                                *(undefined4 *)(lVar8 + 0x14),
                                *(uint *)(param_1 + 0x14) & 1 | *(int *)(lVar8 + 0x18) << 1);
      if (iVar4 < 0) {
        iVar4 = snd_timer_hw_open(lVar1,"hw-pcm-period-event",3,0,*(undefined4 *)(lVar8 + 0x10),
                                  *(undefined4 *)(lVar8 + 0x14),
                                  *(uint *)(param_1 + 0x14) & 1 | *(int *)(lVar8 + 0x18) << 1,1);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        iVar4 = snd_timer_poll_descriptors_count(*(undefined8 *)(lVar8 + 0x48));
        if (iVar4 != 1) {
          FUN_001656b8(lVar1);
          return -0x16;
        }
        *(undefined4 *)(lVar8 + 0x54) = 1;
        snd_timer_poll_descriptors(*(undefined8 *)(lVar8 + 0x48),lVar8 + 0x50,1);
        *(undefined4 *)(lVar8 + 0x58) = 0;
        ioctl(*(int *)(lVar8 + 0x50),0x80045400);
        *(undefined4 *)(lVar8 + 0x58) = 1;
        snd_timer_params_set_auto_start(&local_50,1);
        snd_timer_params_set_ticks(&local_50,1);
        snd_timer_params_set_filter(&local_50,0xc002);
        iVar4 = snd_timer_params(*(undefined8 *)(lVar8 + 0x48),&local_50);
        if ((iVar4 < 0) || (iVar4 = snd_timer_start(*(undefined8 *)(lVar8 + 0x48)), iVar4 < 0)) {
          FUN_001656b8(lVar1);
          return iVar4;
        }
        *(undefined ***)(param_1 + 0x198) = &PTR_FUN_001d6748;
      }
    }
    piVar9[0x10] = uVar10;
  }
  return 0;
}

