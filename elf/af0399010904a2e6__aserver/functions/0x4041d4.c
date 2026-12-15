// 功能：功能未能确认；可见对 read、snd_ctl_rawmidi_info 的调用。
// rea decompile_all
// name: FUN_004041d4
// address: 0x4041d4
// body: available
// range: 0x4041d4-0x404627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404498 to 0x402840 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004041d4(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  char *__assertion;
  uint __line;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_8 [8];
  
  piVar4 = *(int **)(param_1 + 0x170);
  sVar3 = read(*(int *)(param_1 + 0x14),auStack_8,1);
  if ((int)sVar3 != 1) {
    return 0xffffffb3;
  }
  iVar1 = piVar4[1];
  uVar5 = *(undefined8 *)(param_1 + 0x148);
  piVar4[1] = 0;
  if (iVar1 == -0x3ef3aabf) {
    iVar1 = snd_ctl_rawmidi_info(uVar5,piVar4 + 2);
  }
  else if (iVar1 < -0x3ef3aabe) {
    if (iVar1 == -0x7e87aaff) {
      iVar1 = snd_ctl_card_info(uVar5,piVar4 + 2);
    }
    else if (iVar1 < -0x7e87aafe) {
      if (iVar1 == -0x7ffbaa2f) {
        iVar1 = snd_ctl_get_power_state(uVar5,piVar4 + 2);
      }
      else if (iVar1 < -0x7ffbaa2e) {
        if (iVar1 != -0x7ffbaad0) goto LAB_00404260;
        iVar1 = snd_ctl_pcm_next_device(uVar5,piVar4 + 2);
      }
      else if (iVar1 == -0x7fb7aa0f) {
        iVar1 = snd_ctl_read(uVar5,piVar4 + 2);
      }
      else {
        if (iVar1 != -0x7f23aadf) goto LAB_00404260;
        iVar1 = snd_ctl_hwdep_info(uVar5,piVar4 + 2);
      }
    }
    else if (iVar1 == -0x3ffbaac0) {
      iVar1 = snd_ctl_rawmidi_next_device(uVar5,piVar4 + 2);
    }
    else if (iVar1 < -0x3ffbaabf) {
      if (iVar1 == -0x3ffbaaea) {
        iVar1 = snd_ctl_subscribe_events(uVar5,piVar4[2]);
      }
      else {
        if (iVar1 != -0x3ffbaae0) goto LAB_00404260;
        iVar1 = snd_ctl_hwdep_next_device(uVar5,piVar4 + 2);
      }
    }
    else if (iVar1 == -0x3ffbaa30) {
      iVar1 = snd_ctl_set_power_state(uVar5,piVar4[2]);
    }
    else {
      if (iVar1 != -0x3fafaaf0) goto LAB_00404260;
      if ((ulong)(uint)piVar4[3] << 6 < 0xfb31) {
        *(int **)(piVar4 + 6) = piVar4 + 0x134;
        iVar1 = snd_ctl_elem_list(uVar5,piVar4 + 2);
      }
      else {
        iVar1 = -0xe;
      }
    }
  }
  else {
    if (iVar1 == 0x55f3) {
      *piVar4 = 0;
      uVar2 = _snd_ctl_poll_descriptor(uVar5);
      uVar5 = FUN_004040fc(param_1 + 0x14,uVar2);
      return uVar5;
    }
    if (iVar1 < 0x55f4) {
      if (iVar1 == -0x3b37aaee) {
        iVar1 = snd_ctl_elem_read(uVar5,piVar4 + 2);
      }
      else if (iVar1 < -0x3b37aaed) {
        if (iVar1 == -0x3eefaaef) {
          iVar1 = snd_ctl_elem_info(uVar5,piVar4 + 2);
        }
        else {
          if (iVar1 != -0x3edfaacf) goto LAB_00404260;
          iVar1 = snd_ctl_pcm_info(uVar5,piVar4 + 2);
        }
      }
      else if (iVar1 == -0x3b37aaed) {
        iVar1 = snd_ctl_elem_write(uVar5,piVar4 + 2);
      }
      else {
        if (iVar1 == 0x55f2) {
          (**(code **)(*(long *)(param_1 + 0x130) + 0x10))(param_1);
          goto LAB_004044bc;
        }
LAB_00404260:
        fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x2c6,"ctl_shm_cmd");
        fprintf(stderr,"Bogus cmd: %x",piVar4[1]);
        _IO_putc(10,stderr);
        iVar1 = -0x26;
      }
    }
    else if (iVar1 == 0x40045542) {
      iVar1 = snd_ctl_rawmidi_prefer_subdevice(uVar5,piVar4[2]);
    }
    else if (iVar1 < 0x40045543) {
      if (iVar1 == 0x55f4) {
        iVar1 = snd_ctl_async(uVar5,piVar4[2],piVar4[3]);
        *piVar4 = iVar1;
        if (-1 < iVar1) {
          if (piVar4[2] < 0) {
            if (*(int *)(param_1 + 0x140) < 0) {
              __assertion = "client->async_sig >= 0";
              __line = 0x277;
              goto LAB_00404498;
            }
            snd_async_del_handler(*(undefined8 *)(param_1 + 0x138));
          }
          else {
            if (-1 < *(int *)(param_1 + 0x140)) {
              __assertion = "client->async_sig < 0";
              __line = 0x272;
LAB_00404498:
                    /* WARNING: Subroutine does not return */
              __assert_fail(__assertion,"aserver.c",__line,"ctl_shm_cmd");
            }
            iVar1 = snd_async_add_ctl_handler(param_1 + 0x138,uVar5,FUN_00403738,param_1);
            *piVar4 = iVar1;
            if (iVar1 < 0) goto LAB_004044bc;
          }
          *(int *)(param_1 + 0x140) = piVar4[2];
          *(int *)(param_1 + 0x144) = piVar4[3];
        }
        goto LAB_004044bc;
      }
      if (iVar1 != 0x40045532) goto LAB_00404260;
      iVar1 = snd_ctl_pcm_prefer_subdevice(uVar5,piVar4[2]);
    }
    else if (iVar1 == 0x40405514) {
      iVar1 = snd_ctl_elem_lock(uVar5,piVar4 + 2);
    }
    else {
      if (iVar1 != 0x40405515) goto LAB_00404260;
      iVar1 = snd_ctl_elem_unlock(uVar5,piVar4 + 2);
    }
  }
  *piVar4 = iVar1;
LAB_004044bc:
  uVar5 = FUN_0040416c(param_1 + 0x14);
  return uVar5;
}

