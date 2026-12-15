// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007c6358
// address: 0x7c6358
// body: available
// range: 0x7c6358-0x7c6533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_007c6358(long param_1)

{
  long *plVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [16];
  
  sVar3 = *(short *)(param_1 + 0x18);
  while (sVar3 == 0xac) {
    param_1 = **(long **)(param_1 + 0x20);
    sVar3 = *(short *)(param_1 + 0x18);
  }
  if (sVar3 == 0x74) {
    plVar8 = *(long **)(param_1 + 0x20);
    plVar1 = plVar8 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
    if (plVar8 != plVar1) {
      uVar4 = 1;
      do {
        if (*(short *)(*plVar8 + 0x18) != 0x31) {
          local_20[0] = **(undefined1 **)(param_1 + 0x28);
          local_18 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
          auVar10 = FUN_0062f260(local_20);
          local_10 = auVar10;
          if (auVar10[0] == '\0') {
            uVar4 = FUN_00b44b5c(local_10);
          }
          else {
            uVar4 = FUN_005c814c(local_10);
          }
          lVar6 = *plVar8;
          sVar3 = *(short *)(lVar6 + 0x18);
          if ((sVar3 == 10) || (sVar3 == 0x21)) {
            lVar6 = *(long *)(lVar6 + 0x50);
            uVar2 = *(uint *)(lVar6 + 0x20);
            if (uVar2 < 0x41) {
              uVar7 = *(ulong *)(lVar6 + 0x18);
              uVar5 = 0x40;
              if (uVar7 != 0) {
                uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
                uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
                uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                uVar5 = (uint)LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
              }
              if (uVar2 < uVar5) {
                uVar5 = uVar2;
              }
            }
            else {
              uVar5 = FUN_00fda110(lVar6 + 0x18);
            }
          }
          else {
            if ((sVar3 != 0xb) && (sVar3 != 0x22)) {
              return 0;
            }
            lVar9 = *(long *)(lVar6 + 0x50);
            lVar6 = FUN_00fcdc28();
            if (*(long *)(lVar9 + 0x20) == lVar6) {
              FUN_00fd4a20(local_10,lVar9 + 0x20);
            }
            else {
              FUN_00fd1234();
            }
            if ((uint)local_10._8_4_ < 0x41) {
              uVar5 = 0x40;
              if (local_10._0_8_ != 0) {
                uVar7 = (local_10._0_8_ & 0xaaaaaaaaaaaaaaaa) >> 1 |
                        (local_10._0_8_ & 0x5555555555555555) << 1;
                uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
                uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
                uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
                uVar5 = (uint)LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
              }
              if ((uint)local_10._8_4_ < uVar5) {
                uVar5 = local_10._8_4_;
              }
            }
            else {
              uVar5 = FUN_00fda110(local_10);
              FUN_007c2b84(local_10);
            }
          }
          if (uVar5 < uVar4) {
            return 0;
          }
          uVar4 = 0;
        }
        plVar8 = plVar8 + 5;
        if (plVar1 == plVar8) {
          return uVar4 ^ 1;
        }
      } while( true );
    }
  }
  return 0;
}

