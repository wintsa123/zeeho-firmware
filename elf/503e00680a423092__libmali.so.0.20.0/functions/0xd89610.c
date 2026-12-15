// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d89610
// address: 0xd89610
// body: available
// range: 0xd89610-0xd8988f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d89610(long param_1)

{
  int iVar1;
  long lVar2;
  void *__s1;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  if (param_1 == 0) {
    return 0;
  }
  lVar2 = FUN_00f0cba0();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    return 0;
  }
  auVar4 = FUN_00f0c9c8();
  lVar2 = auVar4._8_8_;
  __s1 = auVar4._0_8_;
  if (lVar2 == 0x15) {
    iVar1 = memcmp(__s1,"__gnat_eh_personality",0x15);
    if (iVar1 == 0) {
      return 1;
    }
LAB_00d8984c:
    iVar1 = memcmp(__s1,"__gxx_personality_sj0",0x15);
    if (iVar1 == 0) {
      return 5;
    }
LAB_00d897d8:
    iVar1 = memcmp(__s1,"__gcc_personality_sj0",0x15);
    if (iVar1 == 0) {
      uVar3 = 3;
    }
    else {
      iVar1 = memcmp(__s1,"__objc_personality_v0",0x15);
      if (iVar1 != 0) {
        return 0;
      }
      uVar3 = 6;
    }
    return uVar3;
  }
  if (lVar2 == 0x14) {
    iVar1 = memcmp(__s1,"__gxx_personality_v0",0x14);
    if (iVar1 == 0) {
      return 4;
    }
  }
  else {
    if (lVar2 == 0x16) {
      iVar1 = memcmp(__s1,"__gxx_personality_seh0",0x16);
      if (iVar1 == 0) {
        return 4;
      }
LAB_00d89818:
      iVar1 = memcmp(__s1,"__gcc_personality_seh0",0x16);
      if (iVar1 == 0) {
        return 2;
      }
      return 0;
    }
    if (lVar2 == 0x15) goto LAB_00d8984c;
    if (lVar2 != 0x14) {
      if (lVar2 == 0x16) goto LAB_00d89818;
      if (lVar2 != 0x15) {
        if (lVar2 == 0x10) {
          iVar1 = memcmp(__s1,"_except_handler3",0x10);
          if (iVar1 == 0) {
            return 7;
          }
          iVar1 = memcmp(__s1,"_except_handler4",0x10);
          if (iVar1 == 0) {
            return 7;
          }
          return 0;
        }
        if (lVar2 != 0x14) {
          if (lVar2 == 0x12) {
            iVar1 = memcmp(__s1,"__CxxFrameHandler3",0x12);
            if (iVar1 == 0) {
              return 9;
            }
            return 0;
          }
          if (lVar2 == 0x13) {
            iVar1 = memcmp(__s1,"ProcessCLRException",0x13);
            if (iVar1 == 0) {
              return 10;
            }
            iVar1 = memcmp(__s1,"rust_eh_personality",0x13);
            if (iVar1 == 0) {
              return 0xb;
            }
            return 0;
          }
          if (lVar2 != 0x19) {
            return 0;
          }
          iVar1 = memcmp(__s1,"__gxx_wasm_personality_v0",0x19);
          if (iVar1 == 0) {
            return 0xc;
          }
          return 0;
        }
        goto LAB_00d89758;
      }
      goto LAB_00d897d8;
    }
  }
  iVar1 = memcmp(__s1,"__gcc_personality_v0",0x14);
  if (iVar1 == 0) {
    return 2;
  }
LAB_00d89758:
  iVar1 = memcmp(__s1,"__C_specific_handler",0x14);
  if (iVar1 == 0) {
    return 8;
  }
  return 0;
}

