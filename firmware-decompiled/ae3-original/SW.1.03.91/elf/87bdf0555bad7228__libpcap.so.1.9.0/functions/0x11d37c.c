// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: bpf_image
// address: 0x11d37c
// body: available
// range: 0x11d37c-0x11db1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * bpf_image(ushort *param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  ulong uVar3;
  char *pcVar4;
  char *param0;
  char acStack_40 [64];
  
  uVar2 = *param_1;
  if (uVar2 == 0x3c) {
    param0 = "x";
LAB_0011d974:
    pcVar4 = "div";
    goto LAB_0011d3fc;
  }
  if (uVar2 < 0x3d) {
    if (uVar2 == 0x16) {
      param0 = "";
LAB_0011d778:
      pcVar4 = "ret";
      goto LAB_0011d3fc;
    }
    if (uVar2 < 0x17) {
      if (uVar2 == 5) {
        param0 = acStack_40;
        snprintf(param0,0x40,"%d",param_2 + 1 + *(int *)(param_1 + 2));
        pcVar4 = "ja";
        goto LAB_0011d3fc;
      }
      if (uVar2 < 6) {
        param0 = acStack_40;
        if (uVar2 == 2) {
          snprintf(param0,0x40,"M[%d]",(ulong)*(uint *)(param_1 + 2));
          pcVar4 = "st";
          goto LAB_0011d3fc;
        }
        if (uVar2 < 3) {
          if (uVar2 == 0) {
            pcVar4 = "#0x%x";
            uVar3 = (ulong)*(uint *)(param_1 + 2);
            goto LAB_0011d79c;
          }
          if (uVar2 == 1) {
            uVar1 = *(uint *)(param_1 + 2);
            pcVar4 = "#0x%x";
            goto LAB_0011d824;
          }
        }
        else {
          if (uVar2 == 3) {
            snprintf(param0,0x40,"M[%d]",(ulong)*(uint *)(param_1 + 2));
            pcVar4 = "stx";
            goto LAB_0011d3fc;
          }
          if (uVar2 == 4) {
            snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
            goto LAB_0011d938;
          }
        }
      }
      else {
        if (uVar2 == 0xc) {
          param0 = "x";
LAB_0011d938:
          pcVar4 = "add";
          goto LAB_0011d3fc;
        }
        if (uVar2 < 0xd) {
          if (uVar2 == 6) {
            param0 = acStack_40;
            snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
            goto LAB_0011d778;
          }
          if (uVar2 == 7) {
            param0 = "";
            pcVar4 = "tax";
            goto LAB_0011d3fc;
          }
        }
        else {
          param0 = acStack_40;
          if (uVar2 == 0x14) {
            snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
LAB_0011d94c:
            pcVar4 = "sub";
            goto LAB_0011d3fc;
          }
          if (uVar2 == 0x15) {
            snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
LAB_0011d4e4:
            pcVar4 = "jeq";
            goto LAB_0011d3fc;
          }
        }
      }
    }
    else {
      if (uVar2 == 0x28) {
        uVar1 = *(uint *)(param_1 + 2);
        pcVar4 = "[%d]";
LAB_0011d7c0:
        param0 = acStack_40;
        snprintf(param0,0x40,pcVar4,(ulong)uVar1);
        pcVar4 = "ldh";
        goto LAB_0011d3fc;
      }
      if (uVar2 < 0x29) {
        if (uVar2 == 0x20) {
          uVar3 = (ulong)*(uint *)(param_1 + 2);
          pcVar4 = "[%d]";
LAB_0011d79c:
          param0 = acStack_40;
          snprintf(param0,0x40,pcVar4,uVar3);
LAB_0011d6d4:
          pcVar4 = "ld";
          goto LAB_0011d3fc;
        }
        if (uVar2 < 0x21) {
          if (uVar2 == 0x1c) {
            param0 = "x";
            goto LAB_0011d94c;
          }
          if (uVar2 == 0x1d) {
            param0 = "x";
            goto LAB_0011d4e4;
          }
        }
        else {
          param0 = acStack_40;
          if (uVar2 == 0x24) {
            snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
LAB_0011d960:
            pcVar4 = "mul";
            goto LAB_0011d3fc;
          }
          if (uVar2 == 0x25) {
            snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
LAB_0011d550:
            pcVar4 = "jgt";
            goto LAB_0011d3fc;
          }
        }
      }
      else {
        if (uVar2 == 0x30) {
          uVar1 = *(uint *)(param_1 + 2);
          pcVar4 = "[%d]";
LAB_0011d7e4:
          param0 = acStack_40;
          snprintf(param0,0x40,pcVar4,(ulong)uVar1);
          pcVar4 = "ldb";
          goto LAB_0011d3fc;
        }
        if (uVar2 < 0x31) {
          if (uVar2 == 0x2c) {
            param0 = "x";
            goto LAB_0011d960;
          }
          if (uVar2 == 0x2d) {
            param0 = "x";
            goto LAB_0011d550;
          }
        }
        else {
          param0 = acStack_40;
          if (uVar2 == 0x34) {
            snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
            goto LAB_0011d974;
          }
          if (uVar2 == 0x35) {
            snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
            goto LAB_0011d5b0;
          }
        }
      }
    }
    goto LAB_0011d3d8;
  }
  if (uVar2 == 0x61) {
    pcVar4 = "M[%d]";
    uVar1 = *(uint *)(param_1 + 2);
LAB_0011d824:
    param0 = acStack_40;
    snprintf(param0,0x40,pcVar4,(ulong)uVar1);
    pcVar4 = "ldx";
    goto LAB_0011d3fc;
  }
  if (0x61 < uVar2) {
    if (uVar2 == 0x84) {
      param0 = "";
      pcVar4 = "neg";
      goto LAB_0011d3fc;
    }
    if (0x84 < uVar2) {
      if (uVar2 == 0x9c) {
        param0 = "x";
      }
      else {
        if (0x9c < uVar2) {
          if (uVar2 == 0xac) {
            param0 = "x";
          }
          else {
            param0 = acStack_40;
            if (uVar2 == 0xb1) {
              snprintf(param0,0x40,"4*([%d]&0xf)",*(int *)(param_1 + 2));
              pcVar4 = "ldxb";
              goto LAB_0011d3fc;
            }
            if (uVar2 != 0xa4) goto LAB_0011d3d8;
            snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
          }
          pcVar4 = "xor";
          goto LAB_0011d3fc;
        }
        if (uVar2 == 0x87) {
          param0 = "";
          pcVar4 = "txa";
          goto LAB_0011d3fc;
        }
        if (uVar2 != 0x94) goto LAB_0011d3d8;
        param0 = acStack_40;
        snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
      }
      pcVar4 = "mod";
      goto LAB_0011d3fc;
    }
    if (uVar2 == 0x74) {
      param0 = acStack_40;
      snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
    }
    else {
      if (uVar2 < 0x75) {
        if (uVar2 == 100) {
          param0 = acStack_40;
          snprintf(param0,0x40,"#%d",(ulong)*(uint *)(param_1 + 2));
        }
        else {
          if (uVar2 != 0x6c) goto LAB_0011d3d8;
          param0 = "x";
        }
        pcVar4 = "lsh";
        goto LAB_0011d3fc;
      }
      if (uVar2 != 0x7c) {
        if (uVar2 == 0x80) {
          param0 = "#pktlen";
          goto LAB_0011d6d4;
        }
        goto LAB_0011d3d8;
      }
      param0 = "x";
    }
    pcVar4 = "rsh";
    goto LAB_0011d3fc;
  }
  if (uVar2 == 0x4c) {
    param0 = "x";
  }
  else {
    if (0x4c < uVar2) {
      if (uVar2 == 0x54) {
        param0 = acStack_40;
        snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
LAB_0011d99c:
        pcVar4 = "and";
      }
      else {
        if (uVar2 < 0x55) {
          if (uVar2 == 0x4d) {
            param0 = "x";
            goto LAB_0011d90c;
          }
          if (uVar2 == 0x50) {
            pcVar4 = "[x + %d]";
            uVar1 = *(uint *)(param_1 + 2);
            goto LAB_0011d7e4;
          }
        }
        else {
          if (uVar2 == 0x5c) {
            param0 = "x";
            goto LAB_0011d99c;
          }
          if (uVar2 == 0x60) {
            pcVar4 = "M[%d]";
            uVar3 = (ulong)*(uint *)(param_1 + 2);
            goto LAB_0011d79c;
          }
        }
LAB_0011d3d8:
        param0 = acStack_40;
        snprintf(param0,0x40,"0x%x");
        pcVar4 = "unimp";
      }
      goto LAB_0011d3fc;
    }
    if (uVar2 != 0x44) {
      if (uVar2 < 0x45) {
        if (uVar2 == 0x3d) {
          param0 = "x";
LAB_0011d5b0:
          pcVar4 = "jge";
          goto LAB_0011d3fc;
        }
        if (uVar2 == 0x40) {
          pcVar4 = "[x + %d]";
          uVar3 = (ulong)*(uint *)(param_1 + 2);
          goto LAB_0011d79c;
        }
      }
      else {
        param0 = acStack_40;
        if (uVar2 == 0x45) {
          snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
LAB_0011d90c:
          pcVar4 = "jset";
          goto LAB_0011d3fc;
        }
        if (uVar2 == 0x48) {
          pcVar4 = "[x + %d]";
          uVar1 = *(uint *)(param_1 + 2);
          goto LAB_0011d7c0;
        }
      }
      goto LAB_0011d3d8;
    }
    param0 = acStack_40;
    snprintf(param0,0x40,"#0x%x",(ulong)*(uint *)(param_1 + 2));
  }
  pcVar4 = "or";
LAB_0011d3fc:
  if (((*param_1 & 7) == 5) && ((*param_1 & 0xf0) != 0)) {
    snprintf(&DAT_001456e0,0x100,"(%03d) %-8s %-16s jt %d\tjf %d",param_2,pcVar4,param0,
             (uint)(byte)param_1[1] + param_2 + 1,(uint)*(byte *)((long)param_1 + 3) + param_2 + 1);
  }
  else {
    snprintf(&DAT_001456e0,0x100,"(%03d) %-8s %s",param_2,pcVar4,param0);
  }
  return &DAT_001456e0;
}

