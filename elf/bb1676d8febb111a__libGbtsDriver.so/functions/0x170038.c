// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: driver_set_pcm_routing
// address: 0x170038
// body: available
// range: 0x170038-0x170a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void driver_set_pcm_routing(int param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  uint uVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d driver_set_pcm_routing1 %d%s","GOC",(int)lVar4,param_1,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdriver_set_pcm_routing1 %d",local_218,
             _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :",param_1);
    (*func_printf_file)(acStack_200);
  }
  iVar3 = driver_get_module();
  pFVar1 = _stderr;
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_00170368:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00170360:
                iVar3 = 1;
                goto LAB_001703fc;
              }
              if (0x8006 < iVar3) goto LAB_00170368;
            }
LAB_001703f0:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00170360;
            goto LAB_001703f0;
          }
LAB_00170380:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_001703f8;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_001703fc;
            }
          }
          goto LAB_001703f0;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_00170380;
              goto LAB_001703f0;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_001703f8:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_00170388:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_00170388;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_001703fc;
          }
          if (iVar3 == 0x8416) goto LAB_00170388;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_001703fc;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00170360;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_001703fc;
        }
      }
      goto LAB_001703f0;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_001703e0;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_001703fc;
        }
      }
      goto LAB_001703f0;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_001703f0;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_001703f0;
        iVar3 = 0xe;
      }
    }
    else {
LAB_001703e0:
      iVar3 = 5;
    }
  }
LAB_001703fc:
  if (iVar3 == 5) {
    set_pcm_routing_brcm(param_1);
    return;
  }
  lVar4 = syscall(0xb2);
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_00170618:
        uVar7 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00170610:
                uVar7 = 1;
                goto LAB_001706ac;
              }
              if (0x8006 < iVar3) goto LAB_00170618;
            }
LAB_001706a0:
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          uVar7 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00170610;
            goto LAB_001706a0;
          }
LAB_00170630:
          uVar7 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_001706a8;
            if (iVar3 - 0x8301U < 3) {
              uVar7 = 6;
              goto LAB_001706ac;
            }
          }
          goto LAB_001706a0;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            uVar7 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_00170630;
              goto LAB_001706a0;
            }
            uVar7 = 8;
          }
        }
        else {
LAB_001706a8:
          uVar7 = 3;
        }
      }
    }
    else {
LAB_00170638:
      uVar7 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    uVar7 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_00170638;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            uVar7 = 5;
            goto LAB_001706ac;
          }
          if (iVar3 == 0x8416) goto LAB_00170638;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          uVar7 = 9;
          goto LAB_001706ac;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00170610;
        }
        else if (iVar3 - 0x8701U < 4) {
          uVar7 = 10;
          goto LAB_001706ac;
        }
      }
      goto LAB_001706a0;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_00170690;
        if (iVar3 == 0x8e01) {
          uVar7 = 0xf;
          goto LAB_001706ac;
        }
      }
      goto LAB_001706a0;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_001706a0;
          uVar7 = 0xc;
        }
        else {
          uVar7 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_001706a0;
        uVar7 = 0xe;
      }
    }
    else {
LAB_00170690:
      uVar7 = 5;
    }
  }
LAB_001706ac:
  iVar3 = fprintf(pFVar1,"[%s-E] %04d other vendor:0x%x%s","GOC",(int)lVar4,uVar7,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if (iVar3 < 1) {
    return;
  }
  if (func_printf_file == (code *)0x0) {
    return;
  }
  memset(acStack_200,0,0x200);
  local_218[0] = '\0';
  local_218[1] = '\0';
  local_218[2] = '\0';
  local_218[3] = '\0';
  local_218[4] = '\0';
  local_218[5] = '\0';
  local_218[6] = '\0';
  local_218[7] = '\0';
  local_218[8] = '\0';
  local_218[9] = '\0';
  local_218[10] = '\0';
  local_218[0xb] = '\0';
  local_218[0xc] = '\0';
  local_218[0xd] = '\0';
  local_218[0xe] = '\0';
  local_218[0xf] = '\0';
  local_218[0x10] = '\0';
  local_218[0x11] = '\0';
  local_218[0x12] = '\0';
  local_218[0x13] = '\0';
  gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
  ptVar5 = localtime(&tStack_228.tv_sec);
  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
  lVar4 = syscall(0xb2);
  lVar6 = syscall(0xb2);
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (0x840f < iVar3) {
LAB_00170980:
      uVar7 = 5;
      goto LAB_001709f4;
    }
    if (iVar3 == 0x800f) {
LAB_00170960:
      uVar7 = 2;
      goto LAB_001709f4;
    }
    if (iVar3 < 0x8010) {
      if (iVar3 < 0x800b) {
        if (0x8008 < iVar3) {
          uVar7 = 4;
          goto LAB_001709f4;
        }
        if (0x7fff < iVar3) {
          if (iVar3 < 0x8003) {
LAB_00170958:
            uVar7 = 1;
            goto LAB_001709f4;
          }
          if (0x8006 < iVar3) goto LAB_00170960;
        }
      }
      else {
        if (iVar3 == 0x800d) {
          uVar7 = 2;
          goto LAB_001709f4;
        }
        if (0x800d < iVar3) {
LAB_00170978:
          uVar7 = 2;
          goto LAB_001709f4;
        }
        if (iVar3 == 0x800c) goto LAB_00170958;
      }
    }
    else if (iVar3 < 0x8209) {
      if (0x8200 < iVar3) {
LAB_001709f0:
        uVar7 = 3;
        goto LAB_001709f4;
      }
      if (iVar3 == 0x80f1) {
        uVar7 = 7;
        goto LAB_001709f4;
      }
      if (iVar3 == 0x8102) {
        uVar7 = 8;
        goto LAB_001709f4;
      }
      if (iVar3 == 0x8010) goto LAB_00170978;
    }
    else if (0x8209 < iVar3) {
      if (iVar3 < 0x820e) goto LAB_001709f0;
      if (iVar3 - 0x8301U < 3) {
        uVar7 = 6;
        goto LAB_001709f4;
      }
    }
  }
  else {
    if (iVar3 == 0x8801) {
      uVar7 = 0xb;
      goto LAB_001709f4;
    }
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_00170980;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            uVar7 = 5;
            goto LAB_001709f4;
          }
          if (iVar3 == 0x8416) goto LAB_00170980;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          uVar7 = 9;
          goto LAB_001709f4;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00170958;
        }
        else if (iVar3 - 0x8701U < 4) {
          uVar7 = 10;
          goto LAB_001709f4;
        }
      }
    }
    else if (iVar3 < 0x8c04) {
      if (0x8c00 < iVar3) {
LAB_001709d8:
        uVar7 = 5;
        goto LAB_001709f4;
      }
      if (iVar3 < 0x8a03) {
        if (0x8a00 < iVar3) {
          uVar7 = 0xd;
          goto LAB_001709f4;
        }
        if (iVar3 == 0x8901) {
          uVar7 = 0xc;
          goto LAB_001709f4;
        }
      }
      else if (iVar3 == 0x8b01) {
        uVar7 = 0xe;
        goto LAB_001709f4;
      }
    }
    else if (0x8d00 < iVar3) {
      if (iVar3 < 0x8d03) goto LAB_001709d8;
      if (iVar3 == 0x8e01) {
        uVar7 = 0xf;
        goto LAB_001709f4;
      }
    }
  }
  uVar7 = 0;
LAB_001709f4:
  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sother vendor:0x%x",local_218,
           tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",uVar7);
  (*func_printf_file)(acStack_200);
  return;
}

