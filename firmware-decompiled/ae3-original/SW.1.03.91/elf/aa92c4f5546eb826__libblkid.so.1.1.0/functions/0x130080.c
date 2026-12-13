// 功能：功能未能确认；可见对 getpid、open64 的调用。
// rea decompile_all
// name: FUN_00130080
// address: 0x130080
// body: available
// range: 0x130080-0x130967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00130080(char *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  uint __fd;
  int __fd_00;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong local_90;
  ulong local_88;
  timespec local_80;
  uint local_70;
  ulong local_50;
  
  pFVar1 = _stderr;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*(long *)(param_1 + 0x80) == 0)) {
    uVar8 = 0xffffffea;
  }
  else {
    if ((DAT_00150e88 >> 4 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
      FUN_0012dd04(param_1,"device setup requested");
    }
    uVar7 = (uint)((*(uint *)(param_1 + 0xd4) & 1) == 0);
    uVar8 = uVar7 << 1;
    __fd = open64(*(char **)(param_1 + 0x80),uVar8 | 0x80000);
    piVar4 = __errno_location();
    if ((int)__fd < 0) {
      if (((uVar7 == 0) || (*piVar4 != 0x1e && *piVar4 != 0xd)) ||
         (__fd = open64(*(char **)(param_1 + 0x80),0), (int)__fd < 0)) {
        pFVar1 = _stderr;
        if ((DAT_00150e88 >> 4 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
          FUN_0012dd04(param_1,"open backing file failed: %m");
        }
        return -*piVar4;
      }
      uVar8 = 0;
    }
    pFVar1 = _stderr;
    if ((DAT_00150e88 >> 4 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
      FUN_0012dd04(param_1,"backing file open: OK");
    }
    pFVar1 = _stderr;
    if ((*(int *)(param_1 + 0x88) != -1) && (*(uint *)(param_1 + 0x8c) != uVar8)) {
      if ((DAT_00150e88 >> 4 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
        FUN_0012dd04(param_1,"closing already open device (mode mismatch)");
      }
      close(*(int *)(param_1 + 0x88));
      param_1[0x88] = -1;
      param_1[0x89] = -1;
      param_1[0x8a] = -1;
      param_1[0x8b] = -1;
      param_1[0x8c] = '\0';
      param_1[0x8d] = '\0';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
    }
    if (uVar8 == 0) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 1;
      *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 1;
    }
    else {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffe | 2;
      *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) & 0xfffffffe;
    }
    iVar3 = 0x11;
    do {
      *piVar4 = 0;
      __fd_00 = FUN_0012e684(param_1);
      pFVar1 = _stderr;
      if (-1 < __fd_00) {
        if ((DAT_00150e88 >> 4 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
          FUN_0012dd04(param_1,"device open: OK");
        }
        iVar3 = ioctl(__fd_00,0x4c00,(ulong)__fd);
        pFVar1 = _stderr;
        if (iVar3 < 0) {
          iVar3 = *piVar4;
          uVar8 = -iVar3;
          if ((DAT_00150e88 & 0x10) == 0) goto LAB_001308e8;
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
          pcVar6 = "LOOP_SET_FD failed: %m";
        }
        else {
          if ((DAT_00150e88 & 0x10) != 0) {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
            FUN_0012dd04(param_1,"LOOP_SET_FD: OK");
          }
          iVar3 = ioctl(__fd_00,0x4c04,param_1 + 0xa0);
          pFVar1 = _stderr;
          if (iVar3 == 0) {
            if ((DAT_00150e88 & 0x10) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
              FUN_0012dd04(param_1,"LOOP_SET_STATUS64: OK");
            }
            if ((*(long *)(param_1 + 0xb8) == 0) && (*(long *)(param_1 + 0xc0) == 0))
            goto LAB_00130574;
            iVar3 = FUN_00136658(__fd,&local_80);
            pFVar1 = _stderr;
            if (iVar3 == 0) {
              if ((local_70 & 0xf000) == 0x6000) {
                iVar3 = FUN_00124730(__fd,&local_88);
                pFVar1 = _stderr;
                if (iVar3 != 0) {
                  if ((DAT_00150e88 >> 2 & 1) != 0) {
                    _Var2 = getpid();
                    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                    pcVar6 = "failed to determine device size";
                    goto LAB_0013048c;
                  }
                  goto LAB_00130494;
                }
              }
              else {
                local_88 = local_50;
              }
              pFVar1 = _stderr;
              if ((local_88 == 0) || (uVar5 = *(ulong *)(param_1 + 0xb8), local_88 <= uVar5)) {
                if ((DAT_00150e88 >> 2 & 1) != 0) {
                  _Var2 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                  FUN_0012dd04(param_1,"failed to determine expected size");
                }
                goto LAB_00130574;
              }
              if (uVar5 != 0) {
                local_88 = local_88 - uVar5;
              }
              uVar5 = *(ulong *)(param_1 + 0xc0);
              if ((uVar5 != 0) && (uVar5 < local_88)) {
                local_88 = uVar5;
              }
              uVar5 = FUN_0012e684(param_1);
              pFVar1 = _stderr;
              if ((int)uVar5 < 0) {
                if ((DAT_00150e88 >> 2 & 1) != 0) {
                  _Var2 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                  pcVar6 = "failed to get loop FD";
LAB_0013048c:
                  FUN_0012dd04(param_1,pcVar6);
                }
              }
              else {
                iVar3 = FUN_00124730(uVar5,&local_90);
                pFVar1 = _stderr;
                if (iVar3 == 0) {
                  if ((local_88 & 0x1ff) != 0) {
                    if ((DAT_00150e88 >> 2 & 1) != 0) {
                      _Var2 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                      FUN_0012dd04(param_1,"expected size misaligned to 512-byte sectors");
                    }
                    local_88 = local_88 & 0xfffffffffffffe00;
                  }
                  pFVar1 = _stderr;
                  if (local_88 == local_90) goto LAB_00130574;
                  if ((DAT_00150e88 >> 2 & 1) != 0) {
                    _Var2 = getpid();
                    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                    FUN_0012dd04(param_1,"warning: loopdev and expected size mismatch (%ju/%ju)",
                                 local_90,local_88);
                  }
                  iVar3 = FUN_0012ff88(param_1);
                  if (iVar3 == 0) {
                    iVar3 = FUN_00124730(uVar5 & 0xffffffff,&local_90);
                    if (iVar3 == 0) {
                      if (local_88 == local_90) goto LAB_00130574;
                      *piVar4 = 0x22;
                      pFVar1 = _stderr;
                      if ((DAT_00150e88 >> 2 & 1) != 0) {
                        _Var2 = getpid();
                        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                        FUN_0012dd04(param_1,"failed to set loopdev size, size: %ju, expected: %ju",
                                     local_90,local_88);
                      }
                    }
                  }
                  else if (*piVar4 == 0x19 || *piVar4 == 0x16) {
                    *piVar4 = 0x22;
                  }
                }
                else if ((DAT_00150e88 >> 2 & 1) != 0) {
                  _Var2 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
                  pcVar6 = "failed to determine loopdev size";
                  goto LAB_0013048c;
                }
              }
            }
            else if ((DAT_00150e88 >> 2 & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
              pcVar6 = "failed to fstat backing file";
              goto LAB_0013048c;
            }
LAB_00130494:
            uVar8 = -*piVar4;
            iVar3 = 0;
            if (uVar8 == 0) {
LAB_00130574:
              close(__fd);
              memset(param_1 + 0xa0,0,0xe8);
              param_1[0x94] = param_1[0x94] & 0xfa;
              pFVar1 = _stderr;
              if ((DAT_00150e88 >> 4 & 1) == 0) {
                return DAT_00150e88 & 0x10;
              }
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
              FUN_0012dd04(param_1,"success [rc=0]");
              return 0;
            }
            goto LAB_001308e8;
          }
          iVar3 = *piVar4;
          uVar8 = -iVar3;
          if ((DAT_00150e88 & 0x10) == 0) goto LAB_001308e8;
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
          pcVar6 = "LOOP_SET_STATUS64 failed: %m";
        }
        FUN_0012dd04(param_1,pcVar6);
        goto LAB_001308e8;
      }
      if ((((byte)param_1[0x94] >> 3 & 1) == 0) || (*piVar4 != 0xd && *piVar4 != 2)) break;
      local_80.tv_sec = 0;
      local_80.tv_nsec = 25000000;
      nanosleep(&local_80,(timespec *)0x0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = 0;
    uVar8 = -*piVar4;
LAB_001308e8:
    close(__fd);
    if (-1 < __fd_00 && uVar8 != 0xfffffff0) {
      ioctl(__fd_00,0x4c01,0);
    }
    if (iVar3 != 0) {
      *piVar4 = iVar3;
    }
    pFVar1 = _stderr;
    if ((DAT_00150e88 >> 4 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","SETUP");
      FUN_0012dd04(param_1,"failed [rc=%d]",uVar8);
    }
  }
  return uVar8;
}

