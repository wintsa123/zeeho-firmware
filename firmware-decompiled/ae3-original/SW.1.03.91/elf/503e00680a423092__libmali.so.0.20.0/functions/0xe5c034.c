// 功能：功能未能确认；检查 uVar2 与掩码 0x7f800000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e5c034
// address: 0xe5c034
// body: available
// range: 0xe5c034-0xe5c567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5c034(uint *param_1,short param_2,short param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  short local_8 [4];
  
  uVar6 = *param_1;
  if (uVar6 == 0x2de) {
    if (param_2 == 0x6d) {
      uVar5 = FUN_00e62904(param_1[4],param_1[5],param_1[6],param_1[7],3,0x480000,0x440000);
      return uVar5;
    }
    uVar5 = FUN_00e61a54();
    return uVar5;
  }
  if (uVar6 < 0x2df) {
    if (uVar6 == 0x228) {
      uVar5 = FUN_00e61cbc(param_1[4],param_1[5],param_1[6],3,0x480000);
      return uVar5;
    }
    if (uVar6 < 0x229) {
      if (uVar6 == 0x1b2) {
        uVar5 = FUN_00e5db8c(param_1[4]);
        return uVar5;
      }
      if (uVar6 < 0x1b3) {
        if (uVar6 == 0x151) {
          uVar5 = FUN_00e5ecf4(param_1[4],3);
          return uVar5;
        }
        if (uVar6 == 0x1a8) {
          return (ulong)(param_1[4] - param_1[5]);
        }
      }
      else {
        if (uVar6 == 0x1d6) {
          if (param_2 == 0x39) {
            uVar5 = FUN_00e63b80(param_1[4]);
            return uVar5;
          }
          uVar5 = FUN_00e63ab0();
          return uVar5;
        }
        if (uVar6 == 0x1e8) {
          uVar5 = FUN_00e60670(param_1[4],param_1[5],param_1[6],3,0x480000,0x440000);
          return uVar5;
        }
      }
    }
    else {
      if (uVar6 == 0x26d) {
        if (param_2 == 0x68) {
          uVar5 = FUN_00e61fe8(param_1[4]);
          return uVar5;
        }
        if (param_2 == 0x99) {
          uVar5 = FUN_00e61f34();
          return uVar5;
        }
        uVar5 = FUN_00e61ea4();
        return uVar5;
      }
      if (uVar6 < 0x26e) {
        if (uVar6 == 0x239) {
          uVar4 = FUN_00e5f0c8(param_1[4],param_1[5],0x8800000000000);
          uVar5 = FUN_00e5e0a8(uVar4,3);
          return uVar5;
        }
        if (uVar6 == 0x265) {
          if (param_2 == 0x6e) {
            uVar5 = FUN_00e61244(param_1[4],param_1[5]);
            return uVar5;
          }
          uVar5 = FUN_00e61550();
          return uVar5;
        }
      }
      else {
        if (uVar6 == 0x272) {
          uVar5 = FUN_00e61d04(param_1[4],param_1[5],param_1[6],3,0x480000);
          return uVar5;
        }
        if (uVar6 == 0x285) {
          return (ulong)(uint)((int)param_1[4] >> (param_1[5] & 0x1f));
        }
      }
    }
LAB_00e5c350:
    uVar5 = FUN_00e62e24(param_1[4]);
    return uVar5;
  }
  if (uVar6 == 0x382) {
    uVar2 = param_1[4];
    uVar6 = uVar2 & 0x80000000;
    if ((uVar2 & 0x7f800000) != 0) {
      uVar6 = uVar2;
    }
    uVar2 = FUN_00e5da64(uVar6);
    uVar6 = uVar2 & 0x80000000;
    if ((uVar2 & 0x7f800000) != 0) {
      uVar6 = uVar2;
    }
    return (ulong)uVar6;
  }
  if (0x382 < uVar6) {
    if (uVar6 == 0x3b7) {
      uVar5 = FUN_00e616c8(param_1[4],param_1[5],3);
      return uVar5;
    }
    if (uVar6 < 0x3b8) {
      if (uVar6 == 0x389) {
        uVar5 = FUN_00e63ebc(param_1[4]);
        return uVar5;
      }
      if (uVar6 == 0x399) {
        uVar2 = param_1[4];
        uVar6 = uVar2 & 0x80000000;
        if ((uVar2 & 0x7f800000) != 0) {
          uVar6 = uVar2;
        }
        uVar2 = FUN_00e5d804(uVar6);
        uVar6 = uVar2 & 0x80000000;
        if ((uVar2 & 0x7f800000) != 0) {
          uVar6 = uVar2;
        }
        return (ulong)uVar6;
      }
    }
    else {
      if (uVar6 == 0x3ce) {
        uVar5 = FUN_00e62f44(param_1[4],1);
        return uVar5;
      }
      if (uVar6 == 0x3f6) goto LAB_00e5c338;
    }
    goto LAB_00e5c350;
  }
  if (uVar6 == 0x337) {
    uVar5 = FUN_00e5d9ac(param_1[4],param_1[5]);
    return uVar5;
  }
  if (0x337 < uVar6) {
    if (uVar6 == 0x37a) {
LAB_00e5c338:
      uVar5 = FUN_00e5fb18(param_1[4],param_1[5],3,0x480000);
      return uVar5;
    }
    if (uVar6 == 0x37f) {
      uVar5 = FUN_00e5e728(param_1[4],3);
      return uVar5;
    }
    goto LAB_00e5c350;
  }
  if (uVar6 == 0x30c) {
    uVar6 = param_1[5];
    uVar2 = param_1[4];
    if (((((uVar6 & 0x7f800000) != 0) || ((uVar6 & 0x7fffff) == 0)) &&
        (iVar3 = FUN_00e5dd9c(uVar6,0), iVar3 == 0)) && ((uVar6 & 0x7fffffff) < 0x7f800000)) {
      uVar6 = uVar6 & 0x807fffff | (0x7f - (uVar6 >> 0x16 & 1)) * 0x800000;
    }
    uVar5 = FUN_00e5fb18(uVar2,uVar6,3,0x480000);
    return uVar5;
  }
  if (uVar6 != 799) goto LAB_00e5c350;
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar5 = FUN_00e6213c(param_1[4]);
      return uVar5;
    }
LAB_00e5c0cc:
    if (param_3 == 0x72) {
      local_10 = 0;
      local_e = 0;
      local_c = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[0] = param_2;
      cVar1 = FUN_00e5bed4(&local_10,local_8);
      if (cVar1 != '\0') {
LAB_00e5c3e8:
        uVar5 = FUN_00e62368(param_1[4]);
        return uVar5;
      }
      if (param_2 != 0x99) goto LAB_00e5c0e4;
    }
    else {
LAB_00e5c0d4:
      if (param_2 != 0x99) goto LAB_00e5c0dc;
      if (param_3 == 0) goto LAB_00e5c434;
    }
    local_10 = 0;
    local_e = 0;
    local_c = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[0] = param_3;
    cVar1 = FUN_00e5bed4(&local_10,local_8);
    if (cVar1 != '\0') {
LAB_00e5c434:
      uVar5 = FUN_00e621bc(param_1[4]);
      return uVar5;
    }
    if (param_3 == 0x72) goto LAB_00e5c524;
    local_e = 0;
    local_10 = 0x72;
    local_c = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[0] = param_3;
    cVar1 = FUN_00e5bed4(&local_10,local_8);
  }
  else {
    if (param_3 == 0) {
      if (param_2 == 0x72) goto LAB_00e5c3e8;
      goto LAB_00e5c0d4;
    }
    if (param_2 != 0x72) goto LAB_00e5c0cc;
    local_10 = 0;
    local_e = 0;
    local_c = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[0] = param_3;
    cVar1 = FUN_00e5bed4(&local_10,local_8);
    if (cVar1 != '\0') goto LAB_00e5c3e8;
LAB_00e5c0dc:
    if (param_3 != 0x99) goto LAB_00e5c0e4;
    local_10 = 0;
    local_e = 0;
    local_c = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[0] = param_2;
    cVar1 = FUN_00e5bed4(&local_10,local_8);
    if (cVar1 != '\0') goto LAB_00e5c434;
    local_e = 0;
    local_10 = 0x72;
    local_c = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[0] = param_2;
    cVar1 = FUN_00e5bed4(&local_10,local_8);
  }
  if (cVar1 != '\0') {
LAB_00e5c524:
    uVar5 = FUN_00e623ec(param_1[4]);
    return uVar5;
  }
LAB_00e5c0e4:
  uVar5 = FUN_00e62240(param_1[4]);
  return uVar5;
}

