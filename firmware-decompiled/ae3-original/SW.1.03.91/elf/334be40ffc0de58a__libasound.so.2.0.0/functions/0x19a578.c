// 功能：功能未能确认；可见对 snd_ctl_hw_open、sprintf 的调用。
// rea decompile_all
// name: snd_rawmidi_hw_open
// address: 0x19a578
// body: available
// range: 0x19a578-0x19a9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a69c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_rawmidi_hw_open(undefined8 *param_1,undefined8 *param_2,char *param_3,int param_4,
                       int param_5,int param_6,uint param_7)

{
  undefined *puVar1;
  int iVar2;
  int __fd;
  char *pcVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  int local_154;
  uint local_144;
  undefined8 local_140;
  char acStack_138 [40];
  undefined1 auStack_110 [4];
  int local_10c;
  uint local_108;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  iVar2 = snd_ctl_hw_open(&local_140,0,param_4,0);
  if (-1 < iVar2) {
    sprintf(acStack_138,"/dev/snd/midiC%iD%i",param_4,param_5);
    local_154 = 5;
    while (local_154 = local_154 + -1, local_154 != 0) {
      iVar2 = snd_ctl_rawmidi_prefer_subdevice(local_140,param_6);
      if (iVar2 < 0) goto LAB_0019a658;
      if (param_1 == (undefined8 *)0x0) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(param_2 != (undefined8 *)0x0) << 1;
      }
      if ((param_7 & 1) != 0) {
        if (param_2 == (undefined8 *)0x0) {
          pcVar3 = "outputp";
          uVar6 = 0xd5;
          goto LAB_0019a69c;
        }
        uVar6 = uVar6 | 0x400;
      }
      if ((param_7 >> 1 & 1) != 0) {
        uVar6 = uVar6 | 0x800;
      }
      if ((param_7 >> 2 & 1) != 0) {
        uVar6 = uVar6 | 0x101000;
      }
      if ((param_7 & 0xfffffff8) != 0) {
        pcVar3 = "!(mode & ~(SND_RAWMIDI_APPEND|SND_RAWMIDI_NONBLOCK|SND_RAWMIDI_SYNC))";
        uVar6 = 0xe1;
LAB_0019a69c:
                    /* WARNING: Subroutine does not return */
        __assert_fail(pcVar3,"rawmidi_hw.c",uVar6,"snd_rawmidi_hw_open");
      }
      __fd = open64(acStack_138,uVar6 | 0x80000);
      if (__fd < 0) {
        snd_card_load(param_4);
        __fd = open64(acStack_138,uVar6 | 0x80000);
        if (__fd < 0) {
          snd_ctl_close(local_140);
          puVar1 = snd_lib_error;
          piVar4 = __errno_location();
          (*(code *)puVar1)("rawmidi_hw.c",0xe9,"snd_rawmidi_hw_open",*piVar4,"open %s failed",
                            acStack_138);
          return -*piVar4;
        }
      }
      fcntl(__fd,2,1);
      iVar2 = ioctl(__fd,0x80045700,&local_144);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        (*(code *)snd_lib_error)
                  ("rawmidi_hw.c",0xef,"snd_rawmidi_hw_open",iVar2,
                   "SNDRV_RAWMIDI_IOCTL_PVERSION failed");
LAB_0019a768:
        iVar2 = -iVar2;
        close(__fd);
LAB_0019a658:
        snd_ctl_close(local_140);
        return iVar2;
      }
      if ((local_144 >> 0x10 != 2) || ((local_144 >> 8 & 0xff) != 0)) {
        close(__fd);
        snd_ctl_close(local_140);
        return -500000;
      }
      if (param_6 < 0) {
LAB_0019a840:
        snd_ctl_close(local_140);
        piVar4 = calloc(1,0x14);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = __fd;
          piVar4[2] = param_4;
          piVar4[3] = param_5;
          piVar4[4] = param_6;
          if (param_1 != (undefined8 *)0x0) {
            pvVar5 = calloc(1,0x48);
            if (pvVar5 == (void *)0x0) goto LAB_0019a90c;
            if (param_3 != (char *)0x0) {
              pcVar3 = strdup(param_3);
              *(char **)((long)pvVar5 + 8) = pcVar3;
            }
            *(undefined4 *)((long)pvVar5 + 0x10) = 0;
            *(undefined4 *)((long)pvVar5 + 0x14) = 1;
            *(undefined ***)((long)pvVar5 + 0x20) = &PTR_FUN_001d8b00;
            iVar2 = *piVar4;
            *param_1 = pvVar5;
            *(uint *)((long)pvVar5 + 0x18) = param_7;
            *(int *)((long)pvVar5 + 0x1c) = __fd;
            *(int **)((long)pvVar5 + 0x28) = piVar4;
            *piVar4 = iVar2 + 1;
          }
          if (param_2 == (undefined8 *)0x0) {
            return 0;
          }
          pvVar5 = calloc(1,0x48);
          if (pvVar5 != (void *)0x0) {
            if (param_3 != (char *)0x0) {
              pcVar3 = strdup(param_3);
              *(char **)((long)pvVar5 + 8) = pcVar3;
            }
            *(undefined ***)((long)pvVar5 + 0x20) = &PTR_FUN_001d8b00;
            *(int **)((long)pvVar5 + 0x28) = piVar4;
            iVar2 = *piVar4;
            *param_2 = pvVar5;
            *(undefined4 *)((long)pvVar5 + 0x10) = 0;
            *(undefined4 *)((long)pvVar5 + 0x14) = 0;
            *(uint *)((long)pvVar5 + 0x18) = param_7;
            *(int *)((long)pvVar5 + 0x1c) = __fd;
            *piVar4 = iVar2 + 1;
            return 0;
          }
        }
LAB_0019a90c:
        close(__fd);
        free(piVar4);
        if (param_1 != (undefined8 *)0x0) {
          free((void *)*param_1);
        }
        if (param_2 != (undefined8 *)0x0) {
          free((void *)*param_2);
        }
        return -0xc;
      }
      memset(auStack_110,0,0x10c);
      local_108 = (uint)(param_2 == (undefined8 *)0x0);
      iVar2 = ioctl(__fd,0x810c5701,auStack_110);
      puVar1 = snd_lib_error;
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        (*(code *)puVar1)("rawmidi_hw.c",0xfd,"snd_rawmidi_hw_open",*piVar4,
                          "SNDRV_RAWMIDI_IOCTL_INFO failed");
        iVar2 = *piVar4;
        goto LAB_0019a768;
      }
      if (local_10c == param_6) goto LAB_0019a840;
      close(__fd);
    }
    iVar2 = -0x10;
    snd_ctl_close();
  }
  return iVar2;
}

