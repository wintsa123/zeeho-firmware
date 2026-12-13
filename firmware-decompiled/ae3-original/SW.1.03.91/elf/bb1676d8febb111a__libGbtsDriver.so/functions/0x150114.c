// 功能：功能未能确认；可见对 driver_get_module、pthread_attr_init 的调用。
// rea decompile_all
// name: watch_inter_query
// address: 0x150114
// body: available
// range: 0x150114-0x15090f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int watch_inter_query(void)

{
  int iVar1;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  iVar1 = driver_get_module();
  if (iVar1 < 0x8413) {
    if (iVar1 < 0x8410) {
      if (iVar1 == 0x800f) {
LAB_00150310:
        iVar1 = 2;
      }
      else if (iVar1 < 0x8010) {
        if (iVar1 < 0x800b) {
          if (iVar1 < 0x8009) {
            if (0x7fff < iVar1) {
              if (iVar1 < 0x8003) {
LAB_00150308:
                iVar1 = 1;
                goto LAB_001503a4;
              }
              if (0x8006 < iVar1) goto LAB_00150310;
            }
LAB_00150398:
            iVar1 = 0;
          }
          else {
            iVar1 = 4;
          }
        }
        else if (iVar1 == 0x800d) {
          iVar1 = 2;
        }
        else {
          if (iVar1 < 0x800e) {
            if (iVar1 == 0x800c) goto LAB_00150308;
            goto LAB_00150398;
          }
LAB_00150328:
          iVar1 = 2;
        }
      }
      else {
        if (0x8208 < iVar1) {
          if (0x8209 < iVar1) {
            if (iVar1 < 0x820e) goto LAB_001503a0;
            if (iVar1 - 0x8301U < 3) {
              iVar1 = 6;
              goto LAB_001503a4;
            }
          }
          goto LAB_00150398;
        }
        if (iVar1 < 0x8201) {
          if (iVar1 == 0x80f1) {
            iVar1 = 7;
          }
          else {
            if (iVar1 != 0x8102) {
              if (iVar1 == 0x8010) goto LAB_00150328;
              goto LAB_00150398;
            }
            iVar1 = 8;
          }
        }
        else {
LAB_001503a0:
          iVar1 = 3;
        }
      }
    }
    else {
LAB_00150330:
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8801) {
    iVar1 = 0xb;
  }
  else {
    if (iVar1 < 0x8802) {
      if (iVar1 == 0x8418) goto LAB_00150330;
      if (iVar1 < 0x8419) {
        if (0x8413 < iVar1) {
          if (iVar1 < 0x8416) {
            iVar1 = 5;
            goto LAB_001503a4;
          }
          if (iVar1 == 0x8416) goto LAB_00150330;
        }
      }
      else {
        if (iVar1 == 0x8601) {
          iVar1 = 9;
          goto LAB_001503a4;
        }
        if (iVar1 < 0x8602) {
          if (iVar1 == 0x8501) goto LAB_00150308;
        }
        else if (iVar1 - 0x8701U < 4) {
          iVar1 = 10;
          goto LAB_001503a4;
        }
      }
      goto LAB_00150398;
    }
    if (0x8c03 < iVar1) {
      if (0x8d00 < iVar1) {
        if (iVar1 < 0x8d03) goto LAB_00150388;
        if (iVar1 == 0x8e01) {
          iVar1 = 0xf;
          goto LAB_001503a4;
        }
      }
      goto LAB_00150398;
    }
    if (iVar1 < 0x8c01) {
      if (iVar1 < 0x8a03) {
        if (iVar1 < 0x8a01) {
          if (iVar1 != 0x8901) goto LAB_00150398;
          iVar1 = 0xc;
        }
        else {
          iVar1 = 0xd;
        }
      }
      else {
        if (iVar1 != 0x8b01) goto LAB_00150398;
        iVar1 = 0xe;
      }
    }
    else {
LAB_00150388:
      iVar1 = 5;
    }
  }
LAB_001503a4:
  if (iVar1 == 3) goto LAB_001508c4;
  iVar1 = driver_get_module();
  if (iVar1 < 0x8413) {
    if (iVar1 < 0x8410) {
      if (iVar1 == 0x800f) {
LAB_0015059c:
        iVar1 = 2;
      }
      else if (iVar1 < 0x8010) {
        if (iVar1 < 0x800b) {
          if (iVar1 < 0x8009) {
            if (0x7fff < iVar1) {
              if (iVar1 < 0x8003) {
LAB_00150594:
                iVar1 = 1;
                goto LAB_00150630;
              }
              if (0x8006 < iVar1) goto LAB_0015059c;
            }
LAB_00150624:
            iVar1 = 0;
          }
          else {
            iVar1 = 4;
          }
        }
        else if (iVar1 == 0x800d) {
          iVar1 = 2;
        }
        else {
          if (iVar1 < 0x800e) {
            if (iVar1 == 0x800c) goto LAB_00150594;
            goto LAB_00150624;
          }
LAB_001505b4:
          iVar1 = 2;
        }
      }
      else {
        if (0x8208 < iVar1) {
          if (0x8209 < iVar1) {
            if (iVar1 < 0x820e) goto LAB_0015062c;
            if (iVar1 - 0x8301U < 3) {
              iVar1 = 6;
              goto LAB_00150630;
            }
          }
          goto LAB_00150624;
        }
        if (iVar1 < 0x8201) {
          if (iVar1 == 0x80f1) {
            iVar1 = 7;
          }
          else {
            if (iVar1 != 0x8102) {
              if (iVar1 == 0x8010) goto LAB_001505b4;
              goto LAB_00150624;
            }
            iVar1 = 8;
          }
        }
        else {
LAB_0015062c:
          iVar1 = 3;
        }
      }
    }
    else {
LAB_001505bc:
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8801) {
    iVar1 = 0xb;
  }
  else {
    if (iVar1 < 0x8802) {
      if (iVar1 == 0x8418) goto LAB_001505bc;
      if (iVar1 < 0x8419) {
        if (0x8413 < iVar1) {
          if (iVar1 < 0x8416) {
            iVar1 = 5;
            goto LAB_00150630;
          }
          if (iVar1 == 0x8416) goto LAB_001505bc;
        }
      }
      else {
        if (iVar1 == 0x8601) {
          iVar1 = 9;
          goto LAB_00150630;
        }
        if (iVar1 < 0x8602) {
          if (iVar1 == 0x8501) goto LAB_00150594;
        }
        else if (iVar1 - 0x8701U < 4) {
          iVar1 = 10;
          goto LAB_00150630;
        }
      }
      goto LAB_00150624;
    }
    if (0x8c03 < iVar1) {
      if (0x8d00 < iVar1) {
        if (iVar1 < 0x8d03) goto LAB_00150614;
        if (iVar1 == 0x8e01) {
          iVar1 = 0xf;
          goto LAB_00150630;
        }
      }
      goto LAB_00150624;
    }
    if (iVar1 < 0x8c01) {
      if (iVar1 < 0x8a03) {
        if (iVar1 < 0x8a01) {
          if (iVar1 != 0x8901) goto LAB_00150624;
          iVar1 = 0xc;
        }
        else {
          iVar1 = 0xd;
        }
      }
      else {
        if (iVar1 != 0x8b01) goto LAB_00150624;
        iVar1 = 0xe;
      }
    }
    else {
LAB_00150614:
      iVar1 = 5;
    }
  }
LAB_00150630:
  if (iVar1 == 5) goto LAB_001508c4;
  iVar1 = driver_get_module();
  if (iVar1 < 0x8413) {
    if (iVar1 < 0x8410) {
      if (iVar1 == 0x800f) {
LAB_00150828:
        iVar1 = 2;
      }
      else if (iVar1 < 0x8010) {
        if (iVar1 < 0x800b) {
          if (iVar1 < 0x8009) {
            if (0x7fff < iVar1) {
              if (iVar1 < 0x8003) {
LAB_00150820:
                iVar1 = 1;
                goto LAB_001508bc;
              }
              if (0x8006 < iVar1) goto LAB_00150828;
            }
LAB_001508b0:
            iVar1 = 0;
          }
          else {
            iVar1 = 4;
          }
        }
        else if (iVar1 == 0x800d) {
          iVar1 = 2;
        }
        else {
          if (iVar1 < 0x800e) {
            if (iVar1 == 0x800c) goto LAB_00150820;
            goto LAB_001508b0;
          }
LAB_00150840:
          iVar1 = 2;
        }
      }
      else {
        if (0x8208 < iVar1) {
          if (0x8209 < iVar1) {
            if (iVar1 < 0x820e) goto LAB_001508b8;
            if (iVar1 - 0x8301U < 3) {
              iVar1 = 6;
              goto LAB_001508bc;
            }
          }
          goto LAB_001508b0;
        }
        if (iVar1 < 0x8201) {
          if (iVar1 == 0x80f1) {
            iVar1 = 7;
          }
          else {
            if (iVar1 != 0x8102) {
              if (iVar1 == 0x8010) goto LAB_00150840;
              goto LAB_001508b0;
            }
            iVar1 = 8;
          }
        }
        else {
LAB_001508b8:
          iVar1 = 3;
        }
      }
    }
    else {
LAB_00150848:
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8801) {
    iVar1 = 0xb;
  }
  else {
    if (iVar1 < 0x8802) {
      if (iVar1 == 0x8418) goto LAB_00150848;
      if (iVar1 < 0x8419) {
        if (0x8413 < iVar1) {
          if (iVar1 < 0x8416) {
            iVar1 = 5;
            goto LAB_001508bc;
          }
          if (iVar1 == 0x8416) goto LAB_00150848;
        }
      }
      else {
        if (iVar1 == 0x8601) {
          iVar1 = 9;
          goto LAB_001508bc;
        }
        if (iVar1 < 0x8602) {
          if (iVar1 == 0x8501) goto LAB_00150820;
        }
        else if (iVar1 - 0x8701U < 4) {
          iVar1 = 10;
          goto LAB_001508bc;
        }
      }
      goto LAB_001508b0;
    }
    if (0x8c03 < iVar1) {
      if (0x8d00 < iVar1) {
        if (iVar1 < 0x8d03) goto LAB_001508a0;
        if (iVar1 == 0x8e01) {
          iVar1 = 0xf;
          goto LAB_001508bc;
        }
      }
      goto LAB_001508b0;
    }
    if (iVar1 < 0x8c01) {
      if (iVar1 < 0x8a03) {
        if (iVar1 < 0x8a01) {
          if (iVar1 != 0x8901) goto LAB_001508b0;
          iVar1 = 0xc;
        }
        else {
          iVar1 = 0xd;
        }
      }
      else {
        if (iVar1 != 0x8b01) goto LAB_001508b0;
        iVar1 = 0xe;
      }
    }
    else {
LAB_001508a0:
      iVar1 = 5;
    }
  }
LAB_001508bc:
  if (iVar1 != 6) {
    return iVar1;
  }
LAB_001508c4:
  pthread_attr_init(&pStack_40);
  pthread_attr_setdetachstate(&pStack_40,1);
  pthread_create(&pStack_48,&pStack_40,start_auth_from_server_query,(void *)0x0);
  pthread_attr_destroy(&pStack_40);
  iVar1 = usleep(10);
  return iVar1;
}

