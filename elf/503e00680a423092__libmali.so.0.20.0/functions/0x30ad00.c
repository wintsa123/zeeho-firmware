// 功能：功能未能确认；检查条件 param_3 == 0x3031。
// rea decompile_all
// name: FUN_0030ad00
// address: 0x30ad00
// body: available
// range: 0x30ad00-0x30b383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0030ad00(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_3 == 0x3031) {
    param_1 = param_1 + 6;
    if (param_1 != (int *)0x0) goto LAB_0030ad60;
    iVar1 = 0;
LAB_0030b29c:
    param_2 = param_2 + 6;
LAB_0030adc0:
    if (param_2 != (int *)0x0) goto LAB_0030adc4;
LAB_0030aeb0:
    if (iVar1 == 0x3050) {
      iVar3 = 0;
      goto LAB_0030b0f8;
    }
    if (iVar1 != 0x3051) {
      return 0;
    }
    iVar3 = 0;
  }
  else {
    if (param_3 < 0x3032) {
      if (param_3 == 0x3027) {
        param_1 = param_1 + 0xe;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b2ec:
        param_2 = param_2 + 0xe;
      }
      else if (param_3 < 0x3028) {
        if (param_3 == 0x3023) {
          param_1 = param_1 + 1;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b060:
          param_2 = param_2 + 1;
        }
        else if (param_3 < 0x3024) {
          if (param_3 == 0x3021) {
            param_1 = param_1 + 3;
            if (param_1 != (int *)0x0) goto LAB_0030ad60;
            iVar1 = 0;
LAB_0030b328:
            param_2 = param_2 + 3;
          }
          else {
            if (param_3 < 0x3022) {
              if (param_3 != 0x3020) goto LAB_0030b344;
              param_1 = param_1 + 9;
              if (param_1 == (int *)0x0) {
                iVar1 = 0;
                param_2 = param_2 + 9;
                goto LAB_0030adc0;
              }
              goto LAB_0030ad60;
            }
            param_1 = param_1 + 2;
            if (param_1 != (int *)0x0) goto LAB_0030ad60;
            iVar1 = 0;
LAB_0030afc0:
            param_2 = param_2 + 2;
          }
        }
        else if (param_3 == 0x3025) {
          param_1 = param_1 + 4;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b274:
          param_2 = param_2 + 4;
        }
        else if (param_3 < 0x3026) {
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
        }
        else {
          param_1 = param_1 + 5;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
          param_2 = param_2 + 5;
        }
      }
      else if (param_3 == 0x302b) {
        param_1 = param_1 + 0x14;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b24c:
        param_2 = param_2 + 0x14;
      }
      else if (param_3 < 0x302c) {
        if (param_3 == 0x3029) {
          param_1 = param_1 + 0x11;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b33c:
          param_2 = param_2 + 0x11;
        }
        else {
          if (param_3 < 0x302a) {
            param_1 = param_1 + 0xf;
            if (param_1 == (int *)0x0) {
              iVar1 = 0;
              param_2 = param_2 + 0xf;
              goto LAB_0030adc0;
            }
            goto LAB_0030ad60;
          }
          param_1 = param_1 + 0x13;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b010:
          param_2 = param_2 + 0x13;
        }
      }
      else if (param_3 == 0x302d) {
        param_1 = param_1 + 0x17;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b238:
        param_2 = param_2 + 0x17;
      }
      else if (param_3 < 0x302d) {
        param_1 = param_1 + 0x12;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b224:
        param_2 = param_2 + 0x12;
      }
      else {
        if (param_3 != 0x302e) {
          if (param_3 != 0x302f) goto LAB_0030b344;
          param_1 = param_1 + 0x19;
          if (param_1 == (int *)0x0) {
            iVar1 = 0;
            param_2 = param_2 + 0x19;
            goto LAB_0030adc0;
          }
          goto LAB_0030ad60;
        }
        param_1 = param_1 + 0x18;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030afe8:
        param_2 = param_2 + 0x18;
      }
      goto LAB_0030adc0;
    }
    if (param_3 == 0x303b) {
      param_1 = param_1 + 0x16;
      if (param_1 != (int *)0x0) goto LAB_0030ad60;
      iVar1 = 0;
LAB_0030b04c:
      param_2 = param_2 + 0x16;
      goto LAB_0030adc0;
    }
    if (param_3 < 0x303c) {
      if (param_3 == 0x3035) {
        param_1 = param_1 + 0x20;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b2d8:
        param_2 = param_2 + 0x20;
      }
      else if (param_3 < 0x3036) {
        if (param_3 == 0x3033) {
          param_1 = param_1 + 0x1c;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b260:
          param_2 = param_2 + 0x1c;
        }
        else {
          if (param_3 < 0x3034) {
            param_1 = param_1 + 0x1b;
            if (param_1 == (int *)0x0) {
              iVar1 = 0;
              param_2 = param_2 + 0x1b;
              goto LAB_0030adc0;
            }
            goto LAB_0030ad60;
          }
          param_1 = param_1 + 0x1d;
          if (param_1 != (int *)0x0) goto LAB_0030ad60;
          iVar1 = 0;
LAB_0030b024:
          param_2 = param_2 + 0x1d;
        }
      }
      else if (param_3 == 0x3037) {
        param_1 = param_1 + 0x1e;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b300:
        param_2 = param_2 + 0x1e;
      }
      else if (param_3 < 0x3037) {
        param_1 = param_1 + 0x1f;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b2c4:
        param_2 = param_2 + 0x1f;
      }
      else if (param_3 == 0x3039) {
        param_1 = param_1 + 0xb;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030afac:
        param_2 = param_2 + 0xb;
      }
      else {
        if (param_3 != 0x303a) goto LAB_0030b344;
        param_1 = param_1 + 0xc;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b06c:
        param_2 = param_2 + 0xc;
      }
      goto LAB_0030adc0;
    }
    if (param_3 == 0x303f) {
      param_1 = param_1 + 0xd;
      if (param_1 != (int *)0x0) goto LAB_0030ad60;
      iVar1 = 0;
LAB_0030b2b0:
      param_2 = param_2 + 0xd;
      goto LAB_0030adc0;
    }
    if (param_3 < 0x3040) {
      if (param_3 == 0x303d) {
        param_1 = param_1 + 10;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030b314:
        param_2 = param_2 + 10;
      }
      else {
        if (param_3 < 0x303e) {
          param_1 = param_1 + 0x15;
          if (param_1 == (int *)0x0) {
            iVar1 = 0;
            param_2 = param_2 + 0x15;
            goto LAB_0030adc0;
          }
LAB_0030ad60:
          iVar1 = *param_1;
          goto LAB_0030ad64;
        }
        param_1 = param_1 + 7;
        if (param_1 != (int *)0x0) goto LAB_0030ad60;
        iVar1 = 0;
LAB_0030affc:
        param_2 = param_2 + 7;
      }
      goto LAB_0030adc0;
    }
    if (param_3 == 0x3042) {
      param_1 = param_1 + 0x10;
      if (param_1 != (int *)0x0) goto LAB_0030ad60;
      iVar1 = 0;
LAB_0030b288:
      param_2 = param_2 + 0x10;
      goto LAB_0030adc0;
    }
    if (param_3 < 0x3043) {
      if (param_3 == 0x3040) {
        param_1 = param_1 + 0x1a;
        if (param_1 == (int *)0x0) {
          iVar1 = 0;
          param_2 = param_2 + 0x1a;
          goto LAB_0030adc0;
        }
        goto LAB_0030ad60;
      }
LAB_0030b344:
      param_1 = *(int **)(param_1 + 0x22);
      if (param_1 != (int *)0x0) {
        iVar1 = *param_1;
        while (iVar1 != 0x3038) {
          if (param_3 == iVar1) {
            param_1 = param_1 + 1;
            if (param_1 != (int *)0x0) goto LAB_0030ad60;
            break;
          }
          param_1 = param_1 + 2;
          iVar1 = *param_1;
        }
      }
      iVar1 = 0;
LAB_0030ad64:
      if (param_3 == 0x3031) goto LAB_0030b29c;
      if (param_3 < 0x3032) {
        if (param_3 == 0x3027) goto LAB_0030b2ec;
        if (param_3 < 0x3028) {
          if (param_3 == 0x3023) goto LAB_0030b060;
          if (param_3 < 0x3024) {
            if (param_3 == 0x3021) goto LAB_0030b328;
            if (0x3021 < param_3) goto LAB_0030afc0;
            if (param_3 != 0x3020) goto LAB_0030b0bc;
            param_2 = param_2 + 9;
          }
          else {
            if (param_3 == 0x3025) goto LAB_0030b274;
            if (0x3025 < param_3) {
              param_2 = param_2 + 5;
            }
          }
        }
        else {
          if (param_3 == 0x302b) goto LAB_0030b24c;
          if (param_3 < 0x302c) {
            if (param_3 == 0x3029) goto LAB_0030b33c;
            if (0x3029 < param_3) goto LAB_0030b010;
            param_2 = param_2 + 0xf;
          }
          else {
            if (param_3 == 0x302d) goto LAB_0030b238;
            if (param_3 < 0x302d) goto LAB_0030b224;
            if (param_3 == 0x302e) goto LAB_0030afe8;
            if (param_3 != 0x302f) goto LAB_0030b0bc;
            param_2 = param_2 + 0x19;
          }
        }
      }
      else {
        if (param_3 == 0x303b) goto LAB_0030b04c;
        if (param_3 < 0x303c) {
          if (param_3 == 0x3035) goto LAB_0030b2d8;
          if (0x3035 < param_3) {
            if (param_3 == 0x3037) goto LAB_0030b300;
            if (param_3 < 0x3037) goto LAB_0030b2c4;
            if (param_3 == 0x3039) goto LAB_0030afac;
            if (param_3 == 0x303a) goto LAB_0030b06c;
            goto LAB_0030b0bc;
          }
          if (param_3 == 0x3033) goto LAB_0030b260;
          if (0x3033 < param_3) goto LAB_0030b024;
          param_2 = param_2 + 0x1b;
        }
        else {
          if (param_3 == 0x303f) goto LAB_0030b2b0;
          if (0x303f < param_3) {
            if (param_3 == 0x3042) goto LAB_0030b288;
            if (param_3 < 0x3043) {
              if (param_3 == 0x3040) {
                param_2 = param_2 + 0x1a;
                goto LAB_0030adc0;
              }
            }
            else {
              if (param_3 == 0x328d) goto LAB_0030b038;
              if (param_3 == 0x3339) goto LAB_0030aeac;
            }
LAB_0030b0bc:
            param_2 = *(int **)(param_2 + 0x22);
            if (param_2 != (int *)0x0) {
              iVar3 = *param_2;
              while (iVar3 != 0x3038) {
                if (param_3 == iVar3) {
                  param_2 = param_2 + 1;
                  goto LAB_0030adc0;
                }
                param_2 = param_2 + 2;
                iVar3 = *param_2;
              }
            }
            goto LAB_0030aeb0;
          }
          if (param_3 == 0x303d) goto LAB_0030b314;
          if (0x303d < param_3) goto LAB_0030affc;
          param_2 = param_2 + 0x15;
        }
      }
      goto LAB_0030adc0;
    }
    if (param_3 == 0x328d) {
      param_1 = param_1 + 0x21;
      if (param_1 != (int *)0x0) goto LAB_0030ad60;
      iVar1 = 0;
LAB_0030b038:
      param_2 = param_2 + 0x21;
      goto LAB_0030adc0;
    }
    if (param_3 != 0x3339) goto LAB_0030b344;
    param_1 = param_1 + 8;
    if (param_1 != (int *)0x0) goto LAB_0030ad60;
    iVar1 = 0;
LAB_0030aeac:
    param_2 = param_2 + 8;
    if (param_2 == (int *)0x0) goto LAB_0030aeb0;
LAB_0030adc4:
    iVar3 = *param_2;
    if (iVar1 == 0x3050) {
LAB_0030b0f8:
      uVar2 = 0;
      uVar5 = 0xffffffff;
      uVar4 = 1;
      goto LAB_0030adec;
    }
    if (iVar1 != 0x3051) {
      uVar2 = 0xffffffff;
      uVar5 = 0xfffffffe;
      uVar4 = 0;
      goto LAB_0030adec;
    }
  }
  uVar2 = 1;
  uVar5 = 0;
  uVar4 = 2;
LAB_0030adec:
  if ((iVar3 != 0x3050) && (uVar2 = uVar5, iVar3 != 0x3051)) {
    uVar2 = uVar4;
  }
  return uVar2;
}

