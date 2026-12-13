// 功能：功能未能确认；可见调用方 glBlendFuncSeparateOES。
// rea decompile_all
// name: FUN_002f6500
// address: 0x2f6500
// body: available
// range: 0x2f6500-0x2f66fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6534 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6500(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  
  uVar6 = (uint)param_2;
  if (((param_2 & 0xffff7cf0) == 0) && ((((uint)(param_2 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
    bVar2 = (&DAT_01095db0)[uVar6 >> 4 & 0x10 | uVar6 >> 10 & 0x20 | uVar6 & 0xf];
    if (bVar2 != 0x1c) {
      uVar6 = (uint)param_3;
      if (((param_3 & 0xffff7cf0) == 0) && ((((uint)(param_3 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
        bVar3 = (&DAT_01095db0)[uVar6 >> 4 & 0x10 | uVar6 >> 10 & 0x20 | uVar6 & 0xf];
        if (bVar3 != 0x1c) {
          uVar6 = (uint)param_4;
          if (((param_4 & 0xffff7cf0) == 0) && ((((uint)(param_4 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
            bVar4 = (&DAT_01095db0)[uVar6 >> 4 & 0x10 | uVar6 >> 10 & 0x20 | uVar6 & 0xf];
            if (bVar4 != 0x1c) {
              uVar6 = (uint)param_5;
              if (((param_5 & 0xffff7cf0) == 0) && ((((uint)(param_5 >> 8) & 3) + 1 >> 1 & 1) == 0))
              {
                bVar5 = (&DAT_01095db0)[uVar6 >> 4 & 0x10 | uVar6 >> 10 & 0x20 | uVar6 & 0xf];
                if (bVar5 != 0x1c) {
                  if (*(int *)(param_1 + 0x10) != 0) {
LAB_002f664c:
                    lVar8 = param_1 + 0x40;
                    do {
                      FUN_0038db00(lVar8,bVar2,bVar3);
                      lVar1 = lVar8 + 0x158;
                      FUN_0038dd60(lVar8,bVar4,bVar5);
                      lVar8 = lVar1;
                    } while (lVar1 != param_1 + 0x5a0);
                    return;
                  }
                  if ((byte)((bVar2 >> 2) - 5) < 2) goto LAB_002f651c;
                  if ((byte)((bVar3 >> 2) - 5) < 2) goto LAB_002f657c;
                  if ((byte)((bVar4 >> 2) - 5) < 2) goto LAB_002f65c0;
                  if (1 < (byte)((bVar5 >> 2) - 5)) {
                    if ((bVar3 >> 2 != 7) && (bVar5 >> 2 != 7)) goto LAB_002f664c;
                    uVar7 = 0x47;
                    goto LAB_002f6520;
                  }
                }
              }
              uVar7 = 0x4b;
              goto LAB_002f6520;
            }
          }
LAB_002f65c0:
          uVar7 = 0x4a;
          goto LAB_002f6520;
        }
      }
LAB_002f657c:
      uVar7 = 0x49;
      goto LAB_002f6520;
    }
  }
LAB_002f651c:
  uVar7 = 0x48;
LAB_002f6520:
  FUN_002b8d80(param_1,1,uVar7);
  return;
}

