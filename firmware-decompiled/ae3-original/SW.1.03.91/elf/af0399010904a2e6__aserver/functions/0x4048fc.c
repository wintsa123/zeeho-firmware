// 功能：功能未能确认；可见对 read、snd_pcm_resume 的调用。
// rea decompile_all
// name: FUN_004048fc
// address: 0x4048fc
// body: available
// range: 0x4048fc-0x404db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404b44 to 0x402840 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004048fc(long param_1)

{
  int iVar1;
  ssize_t sVar2;
  ulong uVar3;
  char *__assertion;
  undefined8 uVar4;
  uint __line;
  ulong *puVar5;
  long lVar6;
  undefined1 auStack_8 [8];
  
  puVar5 = *(ulong **)(param_1 + 0x170);
  sVar2 = read(*(int *)(param_1 + 0x14),auStack_8,1);
  if ((int)sVar2 != 1) {
    return 0xffffffb3;
  }
  iVar1 = (int)puVar5[1];
  lVar6 = *(long *)(param_1 + 0x148);
  *(undefined4 *)(puVar5 + 1) = 0;
  if (iVar1 == 0x4147) {
    iVar1 = snd_pcm_resume(lVar6);
LAB_00404a28:
    uVar3 = (ulong)iVar1;
  }
  else {
    if (iVar1 < 0x4148) {
      if (iVar1 == -0x3d9fbeef) {
        iVar1 = snd_pcm_hw_params(lVar6,puVar5 + 10);
      }
      else if (iVar1 < -0x3d9fbeee) {
        if (iVar1 == -0x7f67bee0) {
          iVar1 = snd_pcm_status(lVar6,puVar5 + 10);
        }
        else if (iVar1 < -0x7f67bedf) {
          if (iVar1 != -0x7ff7bedf) {
            if (iVar1 == -0x7fe7bece) {
              iVar1 = (**(code **)(*(long *)(lVar6 + 400) + 0x40))(lVar6,puVar5 + 10);
              *puVar5 = (long)iVar1;
              if ((-1 < (long)*puVar5) && ((int)puVar5[0xd] == 1)) {
                iVar1 = (int)puVar5[0xe];
                goto LAB_00404d04;
              }
              goto LAB_00404bd8;
            }
LAB_00404990:
            fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x204,"pcm_shm_cmd");
            fprintf(stderr,"Bogus cmd: %x",(uint)puVar5[1]);
            _IO_putc(10,stderr);
            goto LAB_004049e4;
          }
          iVar1 = snd_pcm_delay(lVar6,puVar5 + 10);
        }
        else if (iVar1 == -0x3f77beed) {
          iVar1 = snd_pcm_sw_params(lVar6,puVar5 + 10);
        }
        else if (iVar1 == -0x3d9fbef0) {
          iVar1 = snd_pcm_hw_refine(lVar6,puVar5 + 10);
        }
        else {
          if (iVar1 != -0x7edfbeff) goto LAB_00404990;
          iVar1 = snd_pcm_info(lVar6,puVar5 + 10);
        }
      }
      else if (iVar1 == 0x4141) {
        iVar1 = snd_pcm_reset(lVar6);
      }
      else if (iVar1 < 0x4142) {
        if (iVar1 == 0x4122) {
          iVar1 = snd_pcm_hwsync(lVar6);
        }
        else if (iVar1 == 0x4140) {
          iVar1 = snd_pcm_prepare(lVar6);
        }
        else {
          if (iVar1 != 0x4112) goto LAB_00404990;
          iVar1 = snd_pcm_hw_free(lVar6);
        }
      }
      else if (iVar1 == 0x4143) {
        iVar1 = snd_pcm_drop(lVar6);
      }
      else if (iVar1 < 0x4143) {
        iVar1 = snd_pcm_start(lVar6);
      }
      else {
        if (iVar1 != 0x4144) goto LAB_00404990;
        iVar1 = snd_pcm_drain(lVar6);
      }
      goto LAB_00404a28;
    }
    if (iVar1 == 0x41f7) {
      (**(code **)(*(long *)(param_1 + 0x130) + 0x10))(param_1);
      goto LAB_00404bd8;
    }
    if (iVar1 < 0x41f8) {
      if (iVar1 == 0x41f3) {
        iVar1 = snd_pcm_munmap(lVar6);
        goto LAB_00404a28;
      }
      if (iVar1 < 0x41f4) {
        if (iVar1 != 0x41f1) {
          if (iVar1 < 0x41f2) {
            if (iVar1 != 0x4161) goto LAB_00404990;
            iVar1 = snd_pcm_unlink(lVar6);
          }
          else {
            iVar1 = snd_pcm_mmap(lVar6);
          }
          goto LAB_00404a28;
        }
        uVar3 = snd_pcm_state(lVar6);
        uVar3 = uVar3 & 0xffffffff;
      }
      else if (iVar1 == 0x41f5) {
        uVar3 = snd_pcm_avail_update(lVar6);
      }
      else {
        if (0x41f5 < iVar1) {
          iVar1 = snd_pcm_async(lVar6,(int)puVar5[10],*(undefined4 *)((long)puVar5 + 0x54));
          *puVar5 = (long)iVar1;
          if (-1 < (long)*puVar5) {
            if ((int)puVar5[10] < 0) {
              if (*(int *)(param_1 + 0x140) < 0) {
                __assertion = "client->async_sig >= 0";
                __line = 0x19c;
                goto LAB_00404b44;
              }
              snd_async_del_handler(*(undefined8 *)(param_1 + 0x138));
            }
            else {
              if (-1 < *(int *)(param_1 + 0x140)) {
                __assertion = "client->async_sig < 0";
                __line = 0x197;
LAB_00404b44:
                    /* WARNING: Subroutine does not return */
                __assert_fail(__assertion,"aserver.c",__line,"pcm_shm_cmd");
              }
              iVar1 = snd_async_add_pcm_handler(param_1 + 0x138,lVar6,FUN_00403738,param_1);
              *puVar5 = (long)iVar1;
              if ((long)*puVar5 < 0) goto LAB_00404bd8;
            }
            *(int *)(param_1 + 0x140) = (int)puVar5[10];
            *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)((long)puVar5 + 0x54);
          }
          goto LAB_00404bd8;
        }
        uVar3 = snd_pcm_mmap_commit(lVar6,puVar5[10],puVar5[0xb]);
      }
    }
    else if (iVar1 == 0x41fb) {
      uVar3 = snd_pcm_forward(lVar6,puVar5[10]);
    }
    else {
      if (iVar1 < 0x41fc) {
        if (iVar1 == 0x41f9) {
          iVar1 = *(int *)(lVar6 + 0x138);
        }
        else {
          if (iVar1 < 0x41fa) {
            *puVar5 = 0;
            iVar1 = _snd_pcm_poll_descriptor(lVar6);
            goto LAB_00404d04;
          }
          iVar1 = *(int *)(lVar6 + 0xf8);
        }
        if (iVar1 < 0) {
          return 0xffffffea;
        }
LAB_00404d04:
        uVar4 = FUN_004040fc(param_1 + 0x14,iVar1);
        return uVar4;
      }
      if (iVar1 == 0x40044160) {
LAB_004049e4:
        uVar3 = 0xffffffffffffffda;
      }
      else {
        if (iVar1 != 0x40084146) {
          if (iVar1 != 0x40044145) goto LAB_00404990;
          iVar1 = snd_pcm_pause(lVar6,(int)puVar5[10]);
          goto LAB_00404a28;
        }
        uVar3 = snd_pcm_rewind(lVar6,puVar5[10]);
      }
    }
  }
  *puVar5 = uVar3;
LAB_00404bd8:
  uVar4 = FUN_0040416c(param_1 + 0x14);
  return uVar4;
}

