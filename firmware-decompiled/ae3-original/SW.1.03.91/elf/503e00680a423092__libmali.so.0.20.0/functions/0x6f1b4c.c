// 功能：功能未能确认。
// rea decompile_all
// name: FUN_006f1b4c
// address: 0x6f1b4c
// body: available
// range: 0x6f1b4c-0x6f1ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f1b4c(long param_1,ulong *param_2,int param_3,int param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  
  uVar9 = param_5 >> 5 & 0x7ffffff;
  uVar1 = param_4 * 0xf + (int)param_5;
  uVar5 = (ulong)uVar1;
  uVar11 = param_3 * 0xf;
  iVar10 = (uint)uVar9 << 5;
  if ((uint)uVar9 == (int)((float)uVar5 * 0.03125)) {
LAB_006f1cb4:
    if (uVar5 < *(ulong *)(param_1 + 0x88)) {
      uVar5 = *(ulong *)(param_1 + 0x88);
    }
    *(ulong *)(param_1 + 0x88) = uVar5;
    return;
  }
  do {
    iVar6 = (int)param_5;
    uVar3 = iVar6 - iVar10;
    uVar4 = uVar1 - iVar6;
    uVar2 = 0x20 - uVar3;
    if (uVar4 < 0x20 - uVar3) {
      uVar2 = uVar4;
    }
    uVar4 = uVar2 + uVar11;
    if (uVar11 < 0x40) {
      if (uVar4 < 0x40) {
        uVar7 = 0;
        uVar13 = uVar11;
        uVar14 = uVar4;
        if (uVar11 != uVar4) {
          uVar15 = (ulong)uVar11;
          goto LAB_006f1ba4;
        }
      }
      else {
        uVar15 = (ulong)uVar11;
        uVar13 = 0;
        uVar7 = 0x40 - uVar11;
        if (uVar7 != 0x20) goto LAB_006f1bb0;
LAB_006f1c94:
        uVar8 = 0xffffffff;
LAB_006f1bb8:
        uVar14 = (uint)uVar15;
        uVar7 = (uint)((uVar8 & param_2[1] >> (uVar15 & 0x3f)) << ((ulong)uVar3 & 0x3f));
      }
    }
    else {
      if (uVar4 < 0x40) {
        uVar15 = 0x40;
LAB_006f1ba4:
        uVar7 = uVar4 - (int)uVar15;
        uVar13 = uVar4;
        if (uVar7 == 0x20) goto LAB_006f1c94;
LAB_006f1bb0:
        uVar8 = (ulong)((1 << (ulong)(uVar7 & 0x1f)) - 1);
        goto LAB_006f1bb8;
      }
      uVar13 = 0;
      uVar7 = 0;
      uVar14 = 0;
    }
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    uVar12 = uVar4;
    if (uVar4 < 0x40) {
      uVar12 = 0x40;
    }
    if (uVar11 != uVar12) {
      if (uVar12 - uVar11 == 0x20) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = (ulong)((1 << (ulong)(uVar12 - uVar11 & 0x1f)) - 1);
      }
      uVar7 = uVar7 | (uint)((uVar15 & *param_2 >> ((ulong)(uVar11 - 0x40) & 0x3f)) <<
                            ((ulong)((uVar13 + uVar3) - uVar14) & 0x3f));
    }
    param_5 = (ulong)(iVar6 + uVar2);
    iVar10 = iVar10 + 0x20;
    *(uint *)(param_1 + uVar9 * 4) = *(uint *)(param_1 + uVar9 * 4) | uVar7;
    uVar11 = (int)uVar9 + 1;
    uVar9 = (ulong)uVar11;
    if (uVar11 == (int)((float)uVar5 * 0.03125)) goto LAB_006f1cb4;
    uVar11 = uVar4;
  } while( true );
}

