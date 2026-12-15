// 功能：功能未能确认；可见对 LZCOUNT、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_00213550
// address: 0x213550
// body: available
// range: 0x213550-0x213777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00213550(long param_1,ulong param_2,long param_3,int param_4,long param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long local_10;
  ulong local_8;
  
  if (*(short *)(param_1 + 0x18) == 0x82) {
    lVar8 = (*(long **)(param_1 + 0x20))[5];
    sVar1 = *(short *)(lVar8 + 0x18);
    if (((((sVar1 == 10) || (sVar1 == 0x21)) &&
         (lVar13 = **(long **)(param_1 + 0x20), *(short *)(lVar13 + 0x18) == 0xca)) &&
        (((*(byte *)(lVar13 + 0x1b) >> 2 & 3) == 0 && ((*(ushort *)(lVar13 + 0x1a) >> 7 & 7) == 0)))
        ) && ((*(long *)(*(long *)(lVar13 + 0x20) + 0x28) == param_3 &&
              ((*(int *)(*(long *)(lVar13 + 0x20) + 0x30) == param_4 &&
               (cVar4 = *(char *)(*(long *)(param_1 + 0x28) + (param_2 & 0xffffffff) * 0x10),
               (byte)(cVar4 - 4U) < 3)))))) {
      lVar8 = *(long *)(lVar8 + 0x50);
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        uVar11 = (ulong)(0x40 - *(uint *)(lVar8 + 0x20));
        uVar11 = (*(long *)(lVar8 + 0x18) << (uVar11 & 0x3f)) >> (uVar11 & 0x3f);
      }
      else {
        uVar11 = **(ulong **)(lVar8 + 0x18);
      }
      uVar11 = ~uVar11;
      uVar9 = LZCOUNT(uVar11);
      if (uVar11 == 0) {
        uVar9 = 0x40;
      }
      iVar7 = (int)uVar9;
      if ((uVar9 & 7) == 0) {
        uVar12 = 0x40;
        if (uVar11 != 0) {
          uVar12 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
        }
        uVar10 = (uint)uVar12;
        if (((uVar12 & 7) == 0) && (iVar7 != 0x40)) {
          lVar8 = 0x40;
          uVar11 = ~(uVar11 >> (uVar12 & 0x3f));
          if (uVar11 != 0) {
            uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
            uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
            uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
            uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
            lVar8 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          }
          if (uVar12 + uVar9 + lVar8 == 0x40) {
            local_10 = param_1;
            local_8 = param_2;
            if ((cVar4 != '\x06') && (iVar7 != 0)) {
              iVar5 = switchD_007c5b20::caseD_1(&local_10);
              iVar7 = iVar7 - (0x40 - iVar5);
            }
            iVar5 = switchD_007c5b20::caseD_1(&local_10);
            uVar2 = (iVar5 - iVar7) - uVar10 >> 3;
            if ((uVar2 != 0) && ((uVar2 < 3 || (uVar2 == 4)))) {
              if (uVar10 != 0) {
                uVar3 = 0;
                if (uVar2 != 0) {
                  uVar3 = (uVar10 >> 3) / uVar2;
                }
                if (uVar10 >> 3 != uVar3 * uVar2) {
                  return 0;
                }
              }
              if (param_5 != lVar13) {
                if (*(short *)(param_5 + 0x18) != 2) {
                  return 0;
                }
                cVar4 = FUN_007c9100(lVar13,1);
                if (cVar4 == '\0') {
                  return 0;
                }
                plVar6 = *(long **)(param_5 + 0x20);
                do {
                  if (*(long **)(param_5 + 0x20) + (ulong)*(ushort *)(param_5 + 0x38) * 5 == plVar6)
                  {
                    return 0;
                  }
                  lVar8 = *plVar6;
                  plVar6 = plVar6 + 5;
                } while (lVar13 != lVar8);
              }
              return (ulong)uVar2 | (uVar12 >> 3) << 0x20;
            }
          }
        }
      }
    }
  }
  return 0;
}

