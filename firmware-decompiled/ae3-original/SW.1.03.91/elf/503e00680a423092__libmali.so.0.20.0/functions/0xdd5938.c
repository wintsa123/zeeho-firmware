// 功能：功能未能确认；函数体调用了 FUN_00f0cba0、FUN_00dd5e30。
// rea decompile_all
// name: FUN_00dd5938
// address: 0xdd5938
// body: available
// range: 0xdd5938-0xdd5bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dd5938(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (DAT_013f5818 == '\0') {
    return 1;
  }
  uVar3 = *param_2;
  do {
    lVar4 = FUN_00f0cba0(uVar3);
    if (*(char *)(lVar4 + 0x10) == 'O') {
      lVar5 = *(long *)(lVar4 + -0x18);
      uVar2 = 0x15;
      if (lVar5 == 0) {
        uVar2 = 0x15;
        goto LAB_00dd5994;
      }
      if (*(char *)(lVar5 + 0x10) != '\0') goto LAB_00dd5994;
      uVar2 = FUN_00dd5e30(lVar5);
      cVar1 = FUN_00dd5e54(uVar2);
    }
    else {
      uVar2 = 0x15;
      if (*(char *)(lVar4 + 0x10) != '\x1d') {
        uVar2 = 0x17;
      }
LAB_00dd5994:
      cVar1 = FUN_00dd5e54(uVar2);
    }
    if (cVar1 == '\0') break;
    uVar3 = *(undefined8 *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
  } while( true );
  uVar3 = *param_3;
  do {
    lVar5 = FUN_00f0cba0(uVar3);
    if (*(char *)(lVar5 + 0x10) == 'O') {
      lVar6 = *(long *)(lVar5 + -0x18);
      uVar2 = 0x15;
      if (lVar6 == 0) {
        uVar2 = 0x15;
        goto LAB_00dd5a18;
      }
      if (*(char *)(lVar6 + 0x10) != '\0') goto LAB_00dd5a18;
      uVar2 = FUN_00dd5e30(lVar6);
      cVar1 = FUN_00dd5e54(uVar2);
    }
    else {
      uVar2 = 0x17;
      if (*(char *)(lVar5 + 0x10) == '\x1d') {
        uVar2 = 0x15;
      }
LAB_00dd5a18:
      cVar1 = FUN_00dd5e54(uVar2);
    }
    if (cVar1 == '\0') break;
    uVar3 = *(undefined8 *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18);
  } while( true );
  uVar3 = *(undefined8 *)(param_1 + 8);
  do {
    lVar4 = FUN_00e4323c(lVar4,uVar3,6);
    if (*(char *)(lVar4 + 0x10) == 'O') {
      lVar6 = *(long *)(lVar4 + -0x18);
      uVar2 = 0x15;
      if (lVar6 == 0) {
        uVar2 = 0x15;
        goto LAB_00dd5a9c;
      }
      if (*(char *)(lVar6 + 0x10) != '\0') goto LAB_00dd5a9c;
      uVar2 = FUN_00dd5e30(lVar6);
      cVar1 = FUN_00dd5e54(uVar2);
    }
    else {
      uVar2 = 0x15;
      if (*(char *)(lVar4 + 0x10) != '\x1d') {
        uVar2 = 0x17;
      }
LAB_00dd5a9c:
      cVar1 = FUN_00dd5e54(uVar2);
    }
    if (cVar1 == '\0') {
      uVar3 = *(undefined8 *)(param_1 + 8);
      while( true ) {
        lVar4 = FUN_00e4323c(lVar5,uVar3,6);
        if (*(char *)(lVar4 + 0x10) == 'O') {
          lVar5 = *(long *)(lVar4 + -0x18);
          uVar2 = 0x15;
          if (lVar5 == 0) {
            uVar2 = 0x15;
          }
          else if (*(char *)(lVar5 + 0x10) == '\0') {
            uVar2 = FUN_00dd5e30(lVar5);
          }
        }
        else {
          uVar2 = 0x17;
          if (*(char *)(lVar4 + 0x10) == '\x1d') {
            uVar2 = 0x15;
          }
        }
        cVar1 = FUN_00dd5e54(uVar2);
        if (cVar1 == '\0') break;
        lVar5 = *(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
      }
      return 1;
    }
    lVar4 = *(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
  } while( true );
}

