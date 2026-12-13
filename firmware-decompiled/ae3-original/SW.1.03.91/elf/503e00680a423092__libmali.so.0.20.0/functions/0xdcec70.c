// 功能：功能未能确认；函数体调用了 FUN_00dceaa8、FUN_00e7d0bc。
// rea decompile_all
// name: FUN_00dcec70
// address: 0xdcec70
// body: available
// range: 0xdcec70-0xdcedc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcec70(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  
  FUN_00dceaa8();
  lVar6 = FUN_00e7d0bc(param_3);
  if (lVar6 != 0) {
    iVar5 = FUN_00ecef9c();
    if (iVar5 != 0) {
      iVar13 = 0;
      do {
        uVar7 = FUN_00ecf01c(lVar6,iVar13);
        lVar8 = FUN_00dce99c(*param_1,uVar7);
        if (lVar8 != 0) {
          uVar4 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
          uVar11 = (uint)uVar4;
          if (uVar11 == 0) {
            lVar9 = 0x7fffffff8;
            lVar12 = (ulong)*(uint *)(lVar8 + 0x4c) * 0x18 + 8;
LAB_00dced34:
            if ((*(byte *)(lVar8 + 0x17) & 0x40) != 0) goto LAB_00dced74;
LAB_00dced38:
            lVar8 = lVar8 + uVar4 * -0x18;
          }
          else {
            bVar3 = *(byte *)(lVar8 + 0x17) & 0x40;
            lVar9 = (ulong)*(uint *)(lVar8 + 0x4c) * 0x18;
            lVar12 = lVar9 + 8;
            if (bVar3 == 0) {
              uVar10 = 0;
              lVar9 = lVar8 + lVar9 + uVar4 * -0x18;
              do {
                plVar1 = (long *)(lVar9 + 8);
                lVar9 = lVar9 + 8;
                if (param_2 == *plVar1) {
                  lVar9 = uVar10 << 3;
                  goto LAB_00dced34;
                }
                uVar2 = (int)uVar10 + 1;
                uVar10 = (ulong)uVar2;
              } while (uVar2 != uVar11);
            }
            else {
              uVar10 = 0;
              lVar9 = *(long *)(lVar8 + -8) + lVar9;
              do {
                plVar1 = (long *)(lVar9 + 8);
                lVar9 = lVar9 + 8;
                if (param_2 == *plVar1) {
                  lVar9 = uVar10 << 3;
                  goto LAB_00dced34;
                }
                uVar2 = (int)uVar10 + 1;
                uVar10 = (ulong)uVar2;
              } while (uVar11 != uVar2);
            }
            lVar9 = 0x7fffffff8;
            if (bVar3 == 0) goto LAB_00dced38;
LAB_00dced74:
            lVar8 = *(long *)(lVar8 + -8);
          }
          *(undefined8 *)(lVar8 + lVar9 + lVar12) = param_3;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar5);
    }
  }
  return;
}

