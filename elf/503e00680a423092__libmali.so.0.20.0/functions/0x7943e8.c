// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007943e8
// address: 0x7943e8
// body: available
// range: 0x7943e8-0x79457b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007943e8(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar3 = param_2 - param_1 >> 3;
  do {
    if (lVar3 < 1) {
      return;
    }
    lVar4 = *(long *)(*param_3 + ((ulong)*(uint *)(*param_3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      if (uVar1 == 0) {
        while( true ) {
          lVar5 = lVar3 >> 1;
          lVar4 = param_1 + lVar5 * 8;
          lVar8 = *(long *)(param_1 + lVar5 * 8);
          lVar8 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar7 = *(undefined8 **)(lVar8 + 0x18);
          if (0x40 < *(uint *)(lVar8 + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          if ((int)puVar7 == 0) break;
          lVar3 = lVar5;
          if (lVar5 == 0) {
            return;
          }
        }
      }
      else {
        while( true ) {
          lVar5 = lVar3 >> 1;
          lVar4 = param_1 + lVar5 * 8;
          lVar8 = *(long *)(param_1 + lVar5 * 8);
          lVar8 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar7 = *(undefined8 **)(lVar8 + 0x18);
          if (0x40 < *(uint *)(lVar8 + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          uVar6 = (uint)puVar7;
          uVar1 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
          uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
          uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          if ((uVar6 == 0) ||
             ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <=
              (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) break;
          lVar3 = lVar5;
          if (lVar5 == 0) {
            return;
          }
        }
      }
    }
    else {
      uVar1 = **(uint **)(lVar4 + 0x18);
      uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      if (uVar1 == 0) {
        while( true ) {
          lVar5 = lVar3 >> 1;
          lVar4 = param_1 + lVar5 * 8;
          lVar8 = *(long *)(param_1 + lVar5 * 8);
          lVar8 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar7 = *(undefined8 **)(lVar8 + 0x18);
          if (0x40 < *(uint *)(lVar8 + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          if ((int)puVar7 == 0) break;
          lVar3 = lVar5;
          if (lVar5 == 0) {
            return;
          }
        }
      }
      else {
        while( true ) {
          lVar5 = lVar3 >> 1;
          lVar4 = param_1 + lVar5 * 8;
          lVar8 = *(long *)(param_1 + lVar5 * 8);
          lVar8 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar7 = *(undefined8 **)(lVar8 + 0x18);
          if (0x40 < *(uint *)(lVar8 + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          uVar6 = (uint)puVar7;
          uVar1 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
          uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
          uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          if ((uVar6 == 0) ||
             ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <=
              (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) break;
          lVar3 = lVar5;
          if (lVar5 == 0) {
            return;
          }
        }
      }
    }
    param_1 = lVar4 + 8;
    lVar3 = (lVar3 - lVar5) + -1;
  } while( true );
}

