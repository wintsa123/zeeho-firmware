// 功能：功能未能确认；函数体调用了 FUN_00eced74、FUN_00e78644。
// rea decompile_all
// name: FUN_00dbe508
// address: 0xdbe508
// body: available
// range: 0xdbe508-0xdbe6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dbe508(long param_1,long param_2,ulong param_3,long *param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  long local_8;
  
  if (*(char *)(*param_4 + 8) == '\v') {
    cVar5 = FUN_00eced74(param_4);
    if (((cVar5 == '\0') && ((*(ushort *)((long)param_4 + 0x12) & 1) == 0)) &&
       (cVar5 = FUN_00e78644(*(long *)(param_4[5] + 0x38) + 0x70,0x2d), cVar5 == '\0')) {
      FUN_00ecdb60(param_4);
      lVar6 = FUN_00efe4a4();
      local_8 = 0;
      lVar7 = FUN_00e425e8(param_4[-3],&local_8,lVar6);
      lVar10 = local_8;
      if ((param_1 == lVar7) && (local_8 <= param_2)) {
        param_2 = param_2 + (param_3 & 0xffffffff);
        uVar2 = (1 << ((ulong)(*(ushort *)((long)param_4 + 0x12) >> 1) & 0x1f)) >> 1;
        if (param_2 <= (long)(local_8 + (ulong)uVar2)) {
          uVar8 = FUN_00f04b50(*param_4);
          uVar8 = uVar8 >> 3 & 0x1fffffff;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if ((uint)uVar8 <= uVar2) {
            while( true ) {
              pbVar9 = *(byte **)(lVar6 + 0x18);
              pbVar1 = pbVar9 + *(uint *)(lVar6 + 0x20);
              if (pbVar9 == pbVar1) break;
              bVar3 = *pbVar9;
              while ((uint)bVar3 < (uint)((int)uVar8 * 8)) {
                pbVar9 = pbVar9 + 1;
                if (pbVar9 == pbVar1) {
                  return 0;
                }
                bVar3 = *pbVar9;
              }
              lVar7 = uVar8 + lVar10;
              if (param_2 < lVar7) {
                cVar5 = FUN_00e78644(*(long *)(param_4[5] + 0x38) + 0x70,0x2a);
                if (cVar5 != '\0') {
                  return 0;
                }
                cVar5 = FUN_00e78644(*(long *)(param_4[5] + 0x38) + 0x70,0x2b);
                if (cVar5 != '\0') {
                  return 0;
                }
                lVar7 = uVar8 + local_8;
                lVar10 = local_8;
              }
              if (param_2 <= lVar7) {
                return uVar8;
              }
              uVar4 = (int)uVar8 * 2;
              uVar8 = (ulong)uVar4;
              if (uVar2 < uVar4) {
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

