// 功能：功能未能确认；可见对 snd_pcm_info、snd_pcm_info_get_card 的调用。
// rea decompile_all
// name: FUN_001912ac
// address: 0x1912ac
// body: available
// range: 0x1912ac-0x191733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001912ac(double param_1,double param_2,undefined8 param_3,long param_4,int param_5,
                undefined8 *param_6,int param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  double dVar7;
  undefined1 auStack_260 [16];
  char acStack_250 [32];
  undefined1 auStack_230 [64];
  int local_1f0;
  uint local_1ec;
  int local_1e8;
  long local_1e0;
  long local_1d8;
  undefined1 auStack_120 [288];
  
  memset(auStack_120,0,0x120);
  memset(auStack_230,0,0x110);
  if (param_5 < 0) {
    iVar2 = snd_pcm_info(param_3,auStack_120);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_5 = snd_pcm_info_get_card(auStack_120);
    if (param_5 < 0) {
      (*(code *)snd_lib_error)
                ("pcm_softvol.c",0x303,"softvol_load_control",0,
                 "No card defined for softvol control");
      return -0x16;
    }
  }
  sprintf(acStack_250,"hw:%d",param_5);
  iVar2 = snd_ctl_open(param_4 + 0x50,acStack_250,0);
  if (iVar2 < 0) {
    pcVar5 = "Cannot open CTL %s";
    uVar4 = 0x30a;
LAB_001913f4:
    (*(code *)snd_lib_error)("pcm_softvol.c",uVar4,"softvol_load_control",0,pcVar5,acStack_250);
  }
  else {
    uVar4 = param_6[1];
    *(undefined8 *)(param_4 + 0x58) = *param_6;
    *(undefined8 *)(param_4 + 0x60) = uVar4;
    uVar6 = param_8 - 1;
    uVar4 = param_6[3];
    *(undefined8 *)(param_4 + 0x68) = param_6[2];
    *(undefined8 *)(param_4 + 0x70) = uVar4;
    uVar4 = param_6[5];
    *(undefined8 *)(param_4 + 0x78) = param_6[4];
    *(undefined8 *)(param_4 + 0x80) = uVar4;
    uVar4 = param_6[7];
    *(undefined8 *)(param_4 + 0x88) = param_6[6];
    *(undefined8 *)(param_4 + 0x90) = uVar4;
    *(uint *)(param_4 + 0x528) = uVar6;
    *(double *)(param_4 + 0x530) = param_1;
    *(double *)(param_4 + 0x538) = param_2;
    if ((uVar6 == 1) || (param_2 == 0.0)) {
      *(uint *)(param_4 + 0x52c) = uVar6;
    }
    else if (0.0 <= param_2) {
      *(int *)(param_4 + 0x52c) = (int)((param_1 / (param_1 - param_2)) * (double)uVar6);
    }
    else {
      *(undefined4 *)(param_4 + 0x52c) = 0;
    }
    snd_ctl_elem_info_set_id(auStack_230,param_6);
    iVar2 = snd_ctl_elem_info(*(undefined8 *)(param_4 + 0x50),auStack_230);
    if (iVar2 < 0) {
      if (iVar2 != -2) {
        pcVar5 = "Cannot get info for CTL %s";
        uVar4 = 0x31d;
        goto LAB_001913f4;
      }
      iVar2 = FUN_001911ec(param_4,auStack_230,param_7);
      if (iVar2 < 0) {
        uVar4 = 0x322;
LAB_0019150c:
        (*(code *)snd_lib_error)
                  ("pcm_softvol.c",uVar4,"softvol_load_control",0,"Cannot add a control");
        return iVar2;
      }
    }
    else {
      if ((local_1ec >> 0x1d & 1) == 0) {
        return 1;
      }
      if ((((local_1f0 - 1U < 2) && (local_1e8 == param_7)) && (local_1e0 == 0)) &&
         (local_1d8 == (int)uVar6)) {
        if ((1 < *(uint *)(param_4 + 0x528)) &&
           (iVar2 = snd_ctl_elem_tlv_read
                              (*(undefined8 *)(param_4 + 0x50),auStack_230,auStack_260,0x10),
           iVar2 < 0)) {
          FUN_00190ebc(param_4,auStack_230);
        }
      }
      else {
        iVar2 = snd_ctl_elem_remove(*(undefined8 *)(param_4 + 0x50),auStack_230);
        if (iVar2 < 0) {
          pcVar5 = "Control %s mismatch";
          uVar4 = 0x331;
          goto LAB_001913f4;
        }
        snd_ctl_elem_info_set_id(auStack_230,param_6);
        iVar2 = FUN_001911ec(param_4,auStack_230,param_7);
        if (iVar2 < 0) {
          uVar4 = 0x337;
          goto LAB_0019150c;
        }
      }
    }
    if (*(int *)(param_4 + 0x528) != 1) {
      bVar1 = false;
      if ((param_2 == 0.0) && (bVar1 = false, !NAN(param_1))) {
        bVar1 = param_1 == -51.0;
      }
      if ((bVar1) && (param_8 == 0x100)) {
        *(undefined **)(param_4 + 0x540) = &DAT_001bd4bc;
      }
      else {
        pvVar3 = calloc((long)param_8,4);
        *(void **)(param_4 + 0x540) = pvVar3;
        if (pvVar3 == (void *)0x0) {
          (*(code *)snd_lib_error)
                    ("pcm_softvol.c",0x34f,"softvol_load_control",0,"cannot allocate dB table");
          return -0xc;
        }
        *(double *)(param_4 + 0x530) = param_1;
        *(double *)(param_4 + 0x538) = param_2;
        for (uVar6 = 0; uVar6 <= *(uint *)(param_4 + 0x528); uVar6 = uVar6 + 1) {
          dVar7 = pow(10.0,(((*(double *)(param_4 + 0x538) - *(double *)(param_4 + 0x530)) *
                            (double)uVar6) / (double)*(uint *)(param_4 + 0x528) +
                           *(double *)(param_4 + 0x530)) / 20.0);
          *(int *)(*(long *)(param_4 + 0x540) + (ulong)uVar6 * 4) = (int)(dVar7 * 65536.0);
        }
        if (*(uint *)(param_4 + 0x52c) != 0) {
          *(undefined4 *)(*(long *)(param_4 + 0x540) + (ulong)*(uint *)(param_4 + 0x52c) * 4) =
               0xffff;
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

