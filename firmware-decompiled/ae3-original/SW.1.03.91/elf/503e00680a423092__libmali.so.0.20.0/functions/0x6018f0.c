// 功能：功能未能确认；函数体调用了 FUN_00a80e4c、FUN_00a810d0。
// rea decompile_all
// name: FUN_006018f0
// address: 0x6018f0
// body: available
// range: 0x6018f0-0x601b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006018f0(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  uint *puVar6;
  ushort *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  lVar1 = param_2 + 0x18;
  if (lVar1 == *(long *)(param_2 + 0x20)) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    lVar9 = *(long *)(param_2 + 0x20);
    do {
      while( true ) {
        puVar7 = *(ushort **)(lVar9 + 0x18);
        lVar10 = *(long *)(lVar9 + 8);
        uVar4 = *puVar7;
        if ((((uVar4 == 0x2a4) || (uVar4 == 0x2d0)) || (uVar4 == 0xff)) ||
           (uVar4 == 0x387 || uVar4 == 0x22c)) break;
joined_r0x00601960:
        if ((uVar4 == 0xf) && (puVar6 = *(uint **)(lVar9 + 0x28), (char)puVar6[8] == '\0')) {
          uVar2 = puVar6[9];
          if ((((int)uVar2 < 0) &&
              (((uVar3 = puVar6[1], (int)uVar3 < 0 && ((puVar6[8] >> 8 & 0xfff) == 0)) &&
               ((*puVar6 >> 8 & 0xfff) == 0)))) &&
             (lVar8 = *(long *)(*(long *)(param_1 + 0x70) + 0x18),
             (*(ulong *)(lVar8 + ((ulong)uVar3 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) ==
             (*(ulong *)(lVar8 + ((ulong)uVar2 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8))) {
            uVar11 = 1;
            FUN_00a80e4c(*(long *)(param_1 + 0x70),(ulong)uVar3,uVar2);
            FUN_00a810d0(*(undefined8 *)(param_1 + 0x70),(ulong)uVar2);
            FUN_00a5a078(lVar9);
          }
        }
        lVar9 = lVar10;
        if (lVar1 == lVar10) {
          return uVar11;
        }
      }
      local_10 = 0;
      local_8 = 1;
      local_c = 6;
      local_18 = puVar7;
      if (puVar7[1] == 0) {
LAB_00601a5c:
        cVar5 = *(char *)(*(long *)(lVar9 + 0x28) + 0x1fffffffe0);
      }
      else {
        uVar4 = (ushort)(byte)puVar7[2];
        if (puVar7[1] == uVar4) goto LAB_00601a5c;
        local_8 = 3;
        local_10 = uVar4;
        if (*puVar7 - 0x141 < 0x672) {
          if ((int)(puVar7[1] - 1) <= (int)(uint)(byte)puVar7[2]) {
            local_8 = 0xf;
            local_10 = puVar7[1] - 1;
            if (*puVar7 - 0x141 < 0x672) goto LAB_00601a5c;
            FUN_006d1fac(&local_18);
            goto LAB_00601b10;
          }
        }
        else {
          FUN_006d21d8(&local_18,3);
LAB_00601b10:
          if (local_8 != 3) goto LAB_00601a5c;
        }
        cVar5 = *(char *)(*(long *)(lVar9 + 0x28) + (ulong)local_10 * 0x20);
      }
      if ((cVar5 == '\0') || (cVar5 = FUN_006005b0(param_1,lVar9), cVar5 == '\0')) {
        uVar4 = **(ushort **)(lVar9 + 0x18);
        goto joined_r0x00601960;
      }
      uVar11 = 1;
      lVar9 = lVar10;
    } while (lVar1 != lVar10);
  }
  return uVar11;
}

