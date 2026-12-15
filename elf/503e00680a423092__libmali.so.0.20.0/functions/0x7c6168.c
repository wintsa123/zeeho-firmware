// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007c6168
// address: 0x7c6168
// body: available
// range: 0x7c6168-0x7c6357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007c6168(long param_1)

{
  ushort uVar1;
  short sVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [16];
  
  sVar2 = *(short *)(param_1 + 0x18);
  while (sVar2 == 0xac) {
    param_1 = **(long **)(param_1 + 0x20);
    sVar2 = *(short *)(param_1 + 0x18);
  }
  if (sVar2 == 0x74) {
    uVar1 = *(ushort *)(param_1 + 0x38);
    if (uVar1 != 0) {
      plVar7 = *(long **)(param_1 + 0x20);
      uVar9 = 0;
      lVar10 = *plVar7;
      if (*(short *)(lVar10 + 0x18) == 0x31) {
        do {
          plVar7 = plVar7 + 5;
          uVar9 = uVar9 + 1;
          if (uVar9 == uVar1) {
            return 0;
          }
          lVar10 = *plVar7;
        } while (*(short *)(lVar10 + 0x18) == 0x31);
      }
      lVar3 = plVar7[1];
      local_20[0] = **(undefined1 **)(param_1 + 0x28);
      local_18 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
      local_10 = FUN_0062f260(local_20);
      uVar4 = FUN_0062f470(local_10);
      sVar2 = *(short *)(lVar10 + 0x18);
      if ((sVar2 == 10) || (sVar2 == 0x21)) {
        lVar6 = *(long *)(lVar10 + 0x50);
        if (*(uint *)(lVar6 + 0x20) < 0x41) {
          uVar5 = 0x40;
          uVar8 = ~*(ulong *)(lVar6 + 0x18);
          if (uVar8 != 0) {
            uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            uVar5 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          }
        }
        else {
          uVar5 = FUN_00fda17c(lVar6 + 0x18);
        }
      }
      else {
        if ((sVar2 != 0xb) && (sVar2 != 0x22)) {
          return 0;
        }
        lVar11 = *(long *)(lVar10 + 0x50);
        lVar6 = FUN_00fcdc28();
        if (*(long *)(lVar11 + 0x20) == lVar6) {
          FUN_00fd4a20(local_10,lVar11 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        uVar5 = FUN_007c49b8(local_10);
        if (0x40 < (uint)local_10._8_4_) {
          FUN_007c2b84(local_10);
        }
      }
      if (uVar4 <= uVar5) {
        uVar9 = uVar9 + 1;
        if (uVar9 != uVar1) {
          do {
            uVar8 = (ulong)uVar9;
            uVar9 = uVar9 + 1;
            lVar6 = *(long *)(*(long *)(param_1 + 0x20) + uVar8 * 0x28);
            if (((lVar6 != lVar10) ||
                (*(int *)(*(long *)(param_1 + 0x20) + uVar8 * 0x28 + 8) != (int)lVar3)) &&
               (*(short *)(lVar6 + 0x18) != 0x31)) {
              return 0;
            }
          } while (uVar9 != uVar1);
        }
        return 1;
      }
    }
  }
  return 0;
}

