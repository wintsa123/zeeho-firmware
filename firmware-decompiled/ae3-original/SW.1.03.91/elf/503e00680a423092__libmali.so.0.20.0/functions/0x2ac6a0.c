// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_002ac6a0
// address: 0x2ac6a0
// body: available
// range: 0x2ac6a0-0x2acea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002ac6a0(long param_1,uint param_2,long param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint local_10;
  undefined4 local_c;
  
  if (param_3 == 0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  cVar1 = FUN_002a5160();
  if (cVar1 != '\0') {
    return 1;
  }
  cVar1 = FUN_002b8ea0(param_1,param_2,param_3,6);
  if (cVar1 != '\0') {
    return 1;
  }
  if (param_2 == 0x807e) goto LAB_002acc30;
  if (0x807e < param_2) {
    if (param_2 == 0x8842) goto LAB_002ac92c;
    if (param_2 < 0x8843) {
      if (param_2 == 0x809f) {
        uVar7 = 1;
        uVar6 = 5;
        uVar5 = 6;
        local_10 = CONCAT31(local_10._1_3_,(char)(*(uint *)(param_1 + 0xc30) >> 0xc)) & 0xffffff01;
        goto LAB_002ac850;
      }
      if (0x809f < param_2) {
        if (param_2 == 0x86a4) {
          uVar7 = 1;
          local_10 = 4;
          uVar6 = 3;
          uVar5 = 6;
          goto LAB_002ac850;
        }
        if (param_2 < 0x86a5) {
          if (param_2 != 0x84e1) {
            if (param_2 != 0x84e2) {
              if (param_2 != 0x8192) goto LAB_002ac8f0;
              uVar6 = 3;
              uVar7 = 1;
              uVar5 = 3;
              local_10 = *(uint *)(param_1 + 0xdc30);
              goto LAB_002ac850;
            }
            goto LAB_002ac9f8;
          }
        }
        else {
          if (0x86ab < param_2) {
            if (param_2 != 0x86ad) goto LAB_002ac8f0;
            goto LAB_002acbe4;
          }
          if (0x86a9 < param_2) goto LAB_002acac4;
          if (param_2 != 0x86a9) goto LAB_002ac8f0;
        }
LAB_002acc30:
        local_10 = FUN_002e32c0(param_1,param_2);
        uVar6 = 3;
        uVar7 = 1;
        uVar5 = 3;
        goto LAB_002ac850;
      }
      if (param_2 != 0x8083) {
        if (param_2 < 0x8084) {
          if (param_2 != 0x8081) {
            if (0x8081 < param_2) goto LAB_002acc30;
            if (param_2 != 0x807f) goto LAB_002ac8f0;
          }
        }
        else {
          if (param_2 == 0x8089) goto LAB_002acc30;
          if (param_2 < 0x808a) {
            if (param_2 != 0x8088) goto LAB_002ac8f0;
          }
          else if (param_2 != 0x808a) {
            if (param_2 == 0x809d) {
              uVar7 = 1;
              uVar6 = 5;
              uVar5 = 6;
              local_10 = CONCAT31(local_10._1_3_,(char)(*(uint *)(param_1 + 0xc30) >> 0xb)) &
                         0xffffff01;
              goto LAB_002ac850;
            }
            goto LAB_002ac8f0;
          }
        }
      }
    }
    else if (param_2 != 0x889e) {
      if (param_2 < 0x889f) {
        if (param_2 == 0x8847) goto LAB_002acc30;
        if (param_2 < 0x8848) {
          if (param_2 == 0x8844) goto LAB_002acbe4;
          if (param_2 < 0x8844) {
            uVar7 = 1;
            uVar6 = 3;
            uVar5 = 6;
            local_10 = *(uint *)(param_1 + 0x13a08);
            goto LAB_002ac850;
          }
          if (param_2 != 0x8846) goto LAB_002ac8f0;
        }
        else if (param_2 < 0x8899) {
          if ((param_2 < 0x8896) && (param_2 != 0x8848)) {
LAB_002ac8f0:
            FUN_002b8d80(param_1,1,0xb);
            return 0;
          }
        }
        else if (param_2 != 0x889a) goto LAB_002ac8f0;
      }
      else {
        if (param_2 == 0x898e) goto LAB_002ac8f0;
        if (param_2 < 0x898f) {
          if (param_2 != 0x898b) {
            if ((param_2 == 0x898d) || (param_2 != 0x898a)) goto LAB_002ac8f0;
            goto LAB_002acc30;
          }
        }
        else {
          if (param_2 == 0x8b9c) goto LAB_002acbe4;
          if ((param_2 < 0x8b9d) || (1 < param_2 - 0x8b9e)) goto LAB_002ac8f0;
        }
      }
    }
    goto LAB_002acac4;
  }
  if (param_2 == 0xbe1) {
    uVar5 = 0;
  }
  else {
    if (0xbe1 < param_2) {
      if (param_2 != 0xd36) {
        if (param_2 < 0xd37) {
          if (param_2 == 0xc51) {
            uVar6 = 3;
            uVar7 = 1;
            uVar5 = 3;
            local_10 = *(uint *)(param_1 + 0xdc3c);
            goto LAB_002ac850;
          }
          if (param_2 < 0xc52) {
            if (param_2 == 0xbf2) {
              uVar2 = FUN_0038df40(param_1 + 0x40);
              local_10 = CONCAT31(local_10._1_3_,uVar2);
              uVar7 = 1;
              uVar6 = 5;
              uVar5 = 6;
            }
            else if (param_2 == 0xc50) {
              uVar6 = 3;
              uVar7 = 1;
              uVar5 = 3;
              local_10 = *(uint *)(param_1 + 0xdc38);
            }
            else {
              if (param_2 != 0xbf0) goto LAB_002ac8f0;
              iVar3 = FUN_0038dfa0(param_1 + 0x40);
              uVar6 = 3;
              local_10 = iVar3 + 0x1500;
              uVar7 = 1;
              uVar5 = 3;
            }
            goto LAB_002ac850;
          }
          if (param_2 == 0xc54) {
            uVar6 = 3;
            uVar7 = 1;
            uVar5 = 3;
            local_10 = *(uint *)(param_1 + 0xdc2c);
            goto LAB_002ac850;
          }
          if (param_2 < 0xc55) {
            if (param_2 != 0xc52) goto LAB_002ac8f0;
            uVar6 = 3;
            uVar7 = 1;
            uVar5 = 3;
            local_10 = *(uint *)(param_1 + 0xdc34);
            goto LAB_002ac850;
          }
          if (param_2 != 0xd31) {
            if (param_2 != 0xd32) goto LAB_002ac8f0;
            uVar7 = 1;
            uVar6 = 3;
            local_10 = 1;
            uVar5 = 6;
            goto LAB_002ac850;
          }
LAB_002ac9f8:
          uVar7 = 1;
          local_10 = 8;
          uVar6 = 3;
          uVar5 = 6;
          goto LAB_002ac850;
        }
        if (0x8076 < param_2) {
          if (param_2 != 0x807a) {
            if (param_2 < 0x807b) {
              if (param_2 != 0x8078) goto LAB_002ac8f0;
              goto LAB_002acbe4;
            }
            if (param_2 == 0x807b) goto LAB_002acc30;
            if (param_2 != 0x807c) goto LAB_002ac8f0;
          }
LAB_002acac4:
          local_10 = FUN_002e32c0(param_1,param_2);
          uVar7 = 1;
          uVar6 = 3;
          uVar5 = 6;
          goto LAB_002ac850;
        }
        if (0x8073 < param_2) {
LAB_002acbe4:
          uVar2 = FUN_002e31e0(param_1,param_2);
          local_10 = CONCAT31(local_10._1_3_,uVar2);
          uVar7 = 1;
          uVar6 = 5;
          uVar5 = 6;
          goto LAB_002ac850;
        }
        if ((param_2 != 0xd38) && (param_2 != 0xd39)) goto LAB_002ac8f0;
      }
LAB_002ac92c:
      uVar7 = 1;
      local_10 = 0x20;
      uVar6 = 3;
      uVar5 = 6;
      goto LAB_002ac850;
    }
    if (param_2 == 0xba4) {
      uVar7 = 1;
      uVar6 = 3;
      uVar5 = 6;
      local_10 = *(uint *)(param_1 + 0xed64);
      goto LAB_002ac850;
    }
    if (param_2 < 0xba5) {
      if (param_2 == 0xb12) {
        local_c = 0x44800000;
      }
      else {
        if (param_2 < 0xb13) {
          if (param_2 == 0xb02) {
            FUN_002e3680(param_1,0xb02,&local_10);
            uVar7 = 3;
            uVar6 = 0;
            uVar5 = 6;
          }
          else {
            if ((param_2 != 0xb03) && (param_2 != 0xb00)) goto LAB_002ac8f0;
            FUN_002e3680(param_1,param_2,&local_10);
            uVar7 = 4;
            uVar6 = 0;
            uVar5 = 6;
          }
          goto LAB_002ac850;
        }
        if (param_2 == 0xba0) {
          uVar6 = 3;
          uVar7 = 1;
          uVar5 = 3;
          local_10 = *(uint *)(&DAT_010905b0 + (ulong)*(uint *)(param_1 + 0xdc40) * 4);
          goto LAB_002ac850;
        }
        if (param_2 == 0xba3) {
          uVar7 = 1;
          uVar6 = 3;
          uVar5 = 6;
          local_10 = *(uint *)(param_1 + 0xe4e0);
          goto LAB_002ac850;
        }
        if (param_2 != 0xb22) goto LAB_002ac8f0;
        local_c = 0x457fff00;
      }
      uVar7 = 2;
      uVar6 = 0;
      uVar5 = 6;
      local_10 = 0x3f800000;
      goto LAB_002ac850;
    }
    if (param_2 == 0xba8) {
      uVar4 = FUN_002ce900(param_1);
      FUN_002b5ce0(param_3,6,
                   param_1 + 0xdc40 +
                   (uVar4 & 0xffffffff) * 0x880 +
                   (ulong)(*(int *)(param_1 + 0xdc40 + ((uVar4 & 0xffffffff) + 0x1000) * 4 + 0x1528)
                          - 1) * 0x44 + 0x1128,0,0x10);
      return 1;
    }
    if (param_2 < 0xba9) {
      if (param_2 == 0xba6) {
        FUN_002b5ce0(param_3,6,param_1 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xdc60,0,
                     0x10);
        return 1;
      }
      if (0xba6 < param_2) {
        FUN_002b5ce0(param_3,6,param_1 + (ulong)(*(int *)(param_1 + 0xed64) - 1) * 0x44 + 0xe4e4,0,
                     0x10);
        return 1;
      }
      uVar4 = FUN_002ce900(param_1);
      uVar7 = 1;
      uVar6 = 3;
      uVar5 = 6;
      local_10 = *(uint *)(param_1 + ((uVar4 & 0xffffffff) + 0x4000) * 4 + 0x3168);
      goto LAB_002ac850;
    }
    if (param_2 == 0xbc1) {
      uVar6 = 3;
      uVar7 = 1;
      uVar5 = 3;
      local_10 = *(int *)(param_1 + 0x13a10) + 0x200;
      goto LAB_002ac850;
    }
    if (param_2 < 0xbc2) {
      if (param_2 != 0xbc0) goto LAB_002ac8f0;
      uVar7 = 1;
      uVar6 = 5;
      uVar5 = 6;
      local_10 = CONCAT31(local_10._1_3_,(char)(*(uint *)(param_1 + 0xc30) >> 10)) & 0xffffff01;
      goto LAB_002ac850;
    }
    if (param_2 == 0xbc2) {
      uVar7 = 1;
      uVar6 = 0;
      uVar5 = 6;
      local_10 = *(uint *)(param_1 + 0xdc28);
      goto LAB_002ac850;
    }
    uVar5 = 1;
    if (param_2 != 0xbe0) goto LAB_002ac8f0;
  }
  local_10 = FUN_002f6940(param_1,0,uVar5);
  uVar6 = 3;
  uVar7 = 1;
  uVar5 = 3;
LAB_002ac850:
  FUN_002b5ce0(param_3,uVar5,&local_10,uVar6,uVar7);
  return 1;
}

