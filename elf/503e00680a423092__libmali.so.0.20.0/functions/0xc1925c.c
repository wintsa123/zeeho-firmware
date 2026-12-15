// 功能：功能未能确认；函数体调用了 FUN_00c18ee0、FUN_00c191a8。
// rea decompile_all
// name: FUN_00c1925c
// address: 0xc1925c
// body: available
// range: 0xc1925c-0xc193af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c1925c(undefined8 param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long local_18;
  undefined1 auStack_10 [8];
  long *local_8;
  
  local_8 = &local_18;
  cVar2 = (char)param_2[2];
  if (cVar2 == '&') {
    cVar2 = FUN_00c18ee0(auStack_10,param_2[-6]);
    if (cVar2 != '\0') {
      lVar4 = param_2[-3];
joined_r0x00c192f4:
      if (lVar4 != 0) {
        *local_8 = lVar4;
        return local_18;
      }
    }
  }
  else {
    if (cVar2 != '\x05') goto LAB_00c19284;
    if (*(short *)((long)param_2 + 0x12) != 0xe) {
      return 0;
    }
    cVar2 = FUN_00c191a8(auStack_10,
                         param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    if (cVar2 != '\0') {
      lVar4 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
      goto joined_r0x00c192f4;
    }
  }
  cVar2 = (char)param_2[2];
LAB_00c19284:
  if (cVar2 != '\r') {
    if (cVar2 == '\f') {
      if (*(char *)(*(long *)(*param_2 + 0x18) + 8) != '\v') {
        return 0;
      }
    }
    else {
      if (cVar2 != '\b') {
        return 0;
      }
      uVar6 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if (uVar6 != 0) {
        uVar5 = 0;
        do {
          uVar1 = uVar5 + 1;
          lVar4 = FUN_00e98888(param_2,uVar5);
          if (lVar4 == 0) {
            return 0;
          }
          if ((*(byte *)(lVar4 + 0x10) & 0xfb) != 9) {
            return 0;
          }
          uVar5 = uVar1;
        } while (uVar1 != uVar6);
      }
    }
  }
  uVar3 = FUN_00e9b1a0(param_2,0,0);
  return uVar3;
}

