// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00f147c8
// address: 0xf147c8
// body: available
// range: 0xf147c8-0xf149c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f147c8(long *param_1,long param_2)

{
  bool bVar1;
  ushort uVar2;
  long lVar3;
  byte *pbVar4;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00f13f64();
  uVar2 = *(ushort *)(param_2 + 2);
  bVar1 = (ushort)(uVar2 - 0xf) < 2;
  if (((uVar2 & 0xfffd) != 0x35 &&
       (!bVar1 &&
       (uVar2 != 0x2a &&
       (uVar2 != 0x1c && (uVar2 != 0xd && (uVar2 != 0x47 && (uVar2 != 0x42 && uVar2 != 0x1f)))))))
     && ((uVar2 - 0x16 & 0xffef) != 0)) {
    local_18[0] = "invalid tag";
LAB_00f14870:
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f13df8(param_1,param_2);
    return;
  }
  lVar3 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
  if (((uVar2 == 0x1f) && (pbVar4 = *(byte **)(lVar3 + 0x20), pbVar4 != (byte *)0x0)) &&
     (3 < *pbVar4 - 0xb)) {
    local_18[0] = "invalid pointer to member type";
  }
  else {
    pbVar4 = *(byte **)(lVar3 + 8);
    if ((pbVar4 != (byte *)0x0) && (10 < *pbVar4 - 0xb)) {
      local_18[0] = "invalid scope";
      local_7 = 1;
      local_8 = 3;
      FUN_00f13e54(param_1,local_18);
      lVar3 = *param_1;
      goto joined_r0x00f148f8;
    }
    pbVar4 = *(byte **)(lVar3 + 0x18);
    if ((pbVar4 == (byte *)0x0) || (*pbVar4 - 0xb < 4)) {
      if (bVar1) {
        return;
      }
      if (*(char *)(param_2 + 0x38) == '\0') {
        return;
      }
      local_18[0] = "DWARF address space only applies to pointer or reference types";
      goto LAB_00f14870;
    }
    local_18[0] = "invalid base type";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f13e54(param_1,local_18);
  lVar3 = *param_1;
joined_r0x00f148f8:
  if (lVar3 == 0) {
    return;
  }
  FUN_00f13df8(param_1,param_2);
  FUN_00f13df8(param_1,pbVar4);
  return;
}

