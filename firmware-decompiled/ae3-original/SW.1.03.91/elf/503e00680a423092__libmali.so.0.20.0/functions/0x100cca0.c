// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100cca0
// address: 0x100cca0
// body: available
// range: 0x100cca0-0x100d1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100cca0(void *param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 < 6) {
LAB_0100cd4c:
    if (6 < param_2) goto LAB_0100cfdc;
    if (2 < param_2) goto LAB_0100d014;
LAB_0100cd5c:
    if (4 < param_2) goto LAB_0100d054;
    if (2 < param_2) goto LAB_0100d070;
    goto LAB_0100cd6c;
  }
  iVar1 = memcmp(param_1,"ananas",6);
  if (iVar1 == 0) {
    return 1;
  }
  if (param_2 < 8) {
    if (param_2 < 6) goto LAB_0100cd4c;
  }
  else {
    iVar1 = memcmp(param_1,"cloudabi",8);
    if (iVar1 == 0) {
      return 2;
    }
  }
  iVar1 = memcmp(param_1,"darwin",6);
  if (iVar1 == 0) {
    return 3;
  }
  if (param_2 < 9) goto LAB_0100cd4c;
  iVar1 = memcmp(param_1,"dragonfly",9);
  if (iVar1 == 0) {
    return 4;
  }
LAB_0100cfdc:
  iVar1 = memcmp(param_1,"freebsd",7);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = memcmp(param_1,"fuchsia",7);
  if (iVar1 == 0) {
    return 6;
  }
LAB_0100d014:
  iVar1 = memcmp(param_1,&DAT_01305c58,3);
  if (iVar1 == 0) {
    return 7;
  }
  if (param_2 < 8) goto LAB_0100cd5c;
  iVar1 = memcmp(param_1,"kfreebsd",8);
  if (iVar1 == 0) {
    return 8;
  }
LAB_0100d054:
  iVar1 = memcmp(param_1,"linux",5);
  if (iVar1 == 0) {
    return 9;
  }
LAB_0100d070:
  iVar1 = memcmp(param_1,&DAT_0130df90,3);
  if (iVar1 == 0) {
    return 10;
  }
  if (param_2 < 5) {
LAB_0100cd74:
    if (param_2 < 4) goto LAB_0100cd7c;
LAB_0100ceb0:
    iVar1 = memcmp(param_1,&LAB_0130dfd8,4);
    if (iVar1 == 0) {
      return 0x13;
    }
LAB_0100cd84:
    iVar1 = memcmp(param_1,&DAT_0130dfe0,3);
    if (iVar1 == 0) {
      return 0x14;
    }
    iVar1 = memcmp(param_1,&DAT_0130dfe8,3);
    if (iVar1 == 0) {
      return 0x15;
    }
  }
  else {
    iVar1 = memcmp(param_1,"macos",5);
    if (iVar1 == 0) {
      return 0xb;
    }
    if (param_2 < 6) {
LAB_0100cd6c:
      if (param_2 < 5) goto LAB_0100cd74;
    }
    else {
      iVar1 = memcmp(param_1,"netbsd",6);
      if (iVar1 == 0) {
        return 0xc;
      }
      if (param_2 < 7) goto LAB_0100cd6c;
      iVar1 = memcmp(param_1,"openbsd",7);
      if (iVar1 == 0) {
        return 0xd;
      }
      iVar1 = memcmp(param_1,"solaris",7);
      if (iVar1 == 0) {
        return 0xe;
      }
    }
    iVar1 = memcmp(param_1,"win32",5);
    if (iVar1 == 0) {
      return 0xf;
    }
    if (6 < param_2) {
      iVar1 = memcmp(param_1,"windows",7);
      if (iVar1 == 0) {
        return 0xf;
      }
LAB_0100d150:
      iVar1 = memcmp(param_1,"haiku",5);
      if (iVar1 == 0) {
        return 0x10;
      }
      iVar1 = memcmp(param_1,"minix",5);
      if (iVar1 == 0) {
        return 0x11;
      }
      iVar1 = memcmp(param_1,"rtems",5);
      if (iVar1 == 0) {
        return 0x12;
      }
      goto LAB_0100cd74;
    }
    if (4 < param_2) goto LAB_0100d150;
    if (3 < param_2) goto LAB_0100ceb0;
LAB_0100cd7c:
    if (2 < param_2) goto LAB_0100cd84;
  }
  if (3 < param_2) {
    iVar1 = memcmp(param_1,&DAT_0130dff0,4);
    if (iVar1 == 0) {
      return 0x16;
    }
    iVar1 = memcmp(param_1,&LAB_0130dff8,4);
    if (iVar1 == 0) {
      return 0x17;
    }
  }
  if (param_2 < 6) {
    if (2 < param_2) goto LAB_0100ce20;
LAB_0100cee4:
    if (3 < param_2) goto LAB_0100ce60;
LAB_0100ceec:
    if (5 < param_2) goto LAB_0100cef4;
LAB_0100cfc0:
    if (param_2 < 4) {
      return 0;
    }
  }
  else {
    iVar1 = memcmp(param_1,"amdhsa",6);
    if (iVar1 == 0) {
      return 0x18;
    }
LAB_0100ce20:
    iVar1 = memcmp(param_1,&DAT_0130e008,3);
    if (iVar1 == 0) {
      return 0x19;
    }
    if (param_2 < 8) goto LAB_0100cee4;
    iVar1 = memcmp(param_1,"elfiamcu",8);
    if (iVar1 == 0) {
      return 0x1a;
    }
LAB_0100ce60:
    iVar1 = memcmp(param_1,&DAT_01305c60,4);
    if (iVar1 == 0) {
      return 0x1b;
    }
    if (param_2 < 7) goto LAB_0100ceec;
    iVar1 = memcmp(param_1,"watchos",7);
    if (iVar1 == 0) {
      return 0x1c;
    }
LAB_0100cef4:
    iVar1 = memcmp(param_1,"mesa3d",6);
    if (iVar1 == 0) {
      return 0x1d;
    }
    if (param_2 < 7) {
      if (param_2 < 6) goto LAB_0100cfc0;
    }
    else {
      iVar1 = memcmp(param_1,"contiki",7);
      if (iVar1 == 0) {
        return 0x1e;
      }
    }
    iVar1 = memcmp(param_1,"amdpal",6);
    if (iVar1 == 0) {
      return 0x1f;
    }
    iVar1 = memcmp(param_1,"hermit",6);
    if (iVar1 == 0) {
      return 0x20;
    }
  }
  uVar2 = 0x21;
  iVar1 = memcmp(param_1,&DAT_0130e040,4);
  if (iVar1 != 0) {
    uVar2 = 0;
    iVar1 = memcmp(param_1,&LAB_0130e048,4);
    if (iVar1 == 0) {
      return 0x22;
    }
  }
  return uVar2;
}

