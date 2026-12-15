// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_002a9cc0
// address: 0x2a9cc0
// body: available
// range: 0x2a9cc0-0x2aa3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a9cc0(long param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 auStack_10 [16];
  
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if ((param_2 == 0x2300) && (param_3 == 0x2201)) {
    FUN_002b5ce0(auStack_10,0,param_4,2,4);
    FUN_002a9b00(param_1,0x2300,0x2201,auStack_10);
    return;
  }
  uVar1 = *param_4;
  uVar2 = FUN_002ce900(param_1);
  lVar4 = *(long *)(param_1 + 0x30);
  if (param_2 != 0x2300) {
    if (param_2 != 0x8861) {
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    if (param_3 == 0x8862) {
      *(bool *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4f4) = (uVar1 & 0xff) != 0;
      return;
    }
    goto LAB_002a9d6c;
  }
  cVar3 = (char)uVar1;
  if (param_3 < 0x8583) {
    if (0x857f < param_3) {
      if (uVar1 < 0x84c8) {
        if (uVar1 < 0x84c0) {
          if (uVar1 != 0x1702) goto switchD_002aa004_default;
          cVar3 = -1;
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          cVar3 = cVar3 + '@';
        }
      }
      else if (uVar1 == 0x8577) {
        cVar3 = -1;
        uVar5 = 2;
      }
      else if (uVar1 == 0x8578) {
        cVar3 = -1;
        uVar5 = 3;
      }
      else {
        if (uVar1 != 0x8576) goto switchD_002aa004_default;
        cVar3 = -1;
        uVar5 = 1;
      }
      lVar4 = lVar4 + (uVar2 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8580) * 0x14;
      *(char *)(lVar4 + 0x518) = cVar3;
      *(undefined4 *)(lVar4 + 0x508) = uVar5;
      return;
    }
    if (param_3 == 0x8571) {
      if (uVar1 == 0x84e7) {
        *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 5;
        return;
      }
      if ((int)uVar1 < 0x84e8) {
        if (uVar1 == 0x1e01) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 0;
          return;
        }
        if (uVar1 == 0x2100) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 1;
          return;
        }
        if (uVar1 == 0x104) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 2;
          return;
        }
      }
      else {
        if (uVar1 == 0x8575) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 4;
          return;
        }
        if ((int)uVar1 < 0x8576) {
          if (uVar1 == 0x8574) {
            *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 3;
            return;
          }
        }
        else {
          if (uVar1 == 0x86ae) {
            *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 6;
            return;
          }
          if (uVar1 == 0x86af) {
            *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x500) = 7;
            return;
          }
        }
      }
    }
    else if (param_3 < 0x8572) {
      if (param_3 == 0xd1c) {
        if ((uVar1 - 1 < 2) || (uVar1 == 4)) {
          *(char *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4f7) = cVar3;
          return;
        }
LAB_002a9f08:
        FUN_002b8d80(param_1,2,0x41);
        return;
      }
      if (param_3 != 0x2200) goto LAB_002a9d6c;
      if (uVar1 == 0x1e01) {
        *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 0;
        return;
      }
      if ((int)uVar1 < 0x1e02) {
        if (uVar1 == 0x104) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 1;
          return;
        }
        if (uVar1 == 0xbe2) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 4;
          return;
        }
      }
      else {
        if (uVar1 == 0x2101) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 3;
          return;
        }
        if (uVar1 == 0x8570) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 5;
          return;
        }
        if (uVar1 == 0x2100) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4fc) = 2;
          return;
        }
      }
    }
    else {
      if (param_3 != 0x8572) {
        if (param_3 != 0x8573) goto LAB_002a9d6c;
        if ((uVar1 - 1 < 2) || (uVar1 == 4)) {
          *(char *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x4f6) = cVar3;
          return;
        }
        goto LAB_002a9f08;
      }
      if (uVar1 == 0x2100) {
        *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 1;
        return;
      }
      if ((int)uVar1 < 0x2101) {
        if (uVar1 == 0x104) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 2;
          return;
        }
        if (uVar1 == 0x1e01) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 0;
          return;
        }
      }
      else {
        if (uVar1 == 0x8574) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 3;
          return;
        }
        if (uVar1 == 0x8575) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 4;
          return;
        }
        if (uVar1 == 0x84e7) {
          *(undefined4 *)(lVar4 + (uVar2 & 0xffffffff) * 100 + 0x504) = 5;
          return;
        }
      }
    }
  }
  else if (param_3 < 0x8593) {
    if (param_3 < 0x8590) {
      if (param_3 - 0x8588 < 3) {
        if (uVar1 < 0x84c8) {
          if (uVar1 < 0x84c0) {
            if (uVar1 != 0x1702) goto switchD_002aa004_default;
            cVar3 = -1;
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            cVar3 = cVar3 + '@';
          }
        }
        else if (uVar1 == 0x8577) {
          cVar3 = -1;
          uVar5 = 2;
        }
        else if (uVar1 == 0x8578) {
          cVar3 = -1;
          uVar5 = 3;
        }
        else {
          if (uVar1 != 0x8576) goto switchD_002aa004_default;
          cVar3 = -1;
          uVar5 = 1;
        }
        lVar4 = lVar4 + (uVar2 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8588) * 0x14;
        *(char *)(lVar4 + 0x519) = cVar3;
        *(undefined4 *)(lVar4 + 0x50c) = uVar5;
        return;
      }
      goto LAB_002a9d6c;
    }
    lVar4 = lVar4 + (uVar2 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8590) * 0x14;
    switch(uVar1) {
    case 0x300:
      *(undefined4 *)(lVar4 + 0x510) = 0;
      return;
    case 0x301:
      *(undefined4 *)(lVar4 + 0x510) = 1;
      return;
    case 0x302:
      *(undefined4 *)(lVar4 + 0x510) = 2;
      return;
    case 0x303:
      *(undefined4 *)(lVar4 + 0x510) = 3;
      return;
    }
  }
  else {
    if (2 < param_3 - 0x8598) {
LAB_002a9d6c:
      FUN_002b8d80(param_1,1,0xb);
      return;
    }
    lVar4 = lVar4 + (uVar2 & 0xffffffff) * 100 + (ulong)(param_3 - 0x8598) * 0x14;
    if (uVar1 == 0x302) {
      *(undefined4 *)(lVar4 + 0x514) = 2;
      return;
    }
    if (uVar1 == 0x303) {
      *(undefined4 *)(lVar4 + 0x514) = 3;
      return;
    }
  }
switchD_002aa004_default:
  FUN_002b8d80(param_1,1,0x41);
  return;
}

