// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_003d59e0。
// rea decompile_all
// name: FUN_0050ca00
// address: 0x50ca00
// body: available
// range: 0x50ca00-0x50cc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0050ca00(undefined8 param_1,long param_2,ulong param_3,long param_4,uint param_5,
                 ulong param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_18 [24];
  
  uVar2 = *param_7;
  lVar4 = FUN_003d5880(param_1,(ulong)uVar2 * (ulong)*(uint *)(param_2 + 0x30));
  if (lVar4 != 0) {
    uVar5 = FUN_003d59e0(param_1);
    iVar3 = FUN_003d56e0(auStack_18,0,uVar5);
    if (iVar3 != 0) {
      uVar8 = (ulong)param_5;
      lVar12 = *(long *)(param_4 + (uVar8 + (param_3 & 0xffffffff) * 2 + 4) * 8);
      puVar6 = (undefined8 *)FUN_003d5880(param_1,0x18);
      if (puVar6 != (undefined8 *)0x0) {
        uVar11 = param_6 & 0x1f;
        *puVar6 = 0;
        iVar3 = (int)((param_6 & 0xffffffff) >> 5);
        puVar6[1] = param_4;
        puVar6[2] = lVar12;
        if (*(int *)(param_4 + 4 + uVar11) != iVar3) {
          *(int *)(param_4 + 4 + uVar11) = iVar3;
        }
        uVar10 = 0;
        lVar13 = param_4;
joined_r0x0050caf8:
        do {
          if (lVar12 == 0) {
            *(long *)(lVar4 + uVar10 * 8) = lVar13;
            iVar9 = (int)uVar10;
            uVar1 = iVar9 + 1;
            uVar10 = (ulong)uVar1;
            if (uVar1 == uVar2) {
              if (puVar6[1] != param_4) {
                *param_7 = iVar9 + 2;
                FUN_003d5780(auStack_18);
                return lVar4;
              }
LAB_0050cbe8:
              *param_7 = uVar1;
              FUN_003d5780(auStack_18);
              return lVar4;
            }
            puVar6 = (undefined8 *)*puVar6;
            if (puVar6 == (undefined8 *)0x0) goto LAB_0050cbe8;
          }
          else {
            lVar13 = *(long *)(lVar12 + uVar8 * 8 + 8);
            if (iVar3 != *(int *)(lVar13 + 4 + uVar11)) {
              *(int *)(lVar13 + 4 + uVar11) = iVar3;
              lVar12 = *(long *)(lVar13 + ((param_3 & 0xffffffff) * 2 + uVar8 + 4) * 8);
              puVar7 = (undefined8 *)FUN_003d5880(param_1,0x18);
              if (puVar7 == (undefined8 *)0x0) break;
              *puVar7 = puVar6;
              puVar7[1] = lVar13;
              puVar7[2] = lVar12;
              puVar6 = puVar7;
              goto joined_r0x0050caf8;
            }
          }
          lVar13 = puVar6[1];
          lVar12 = *(long *)(puVar6[2] + (uVar8 + 2) * 8 + 8);
          puVar6[2] = lVar12;
        } while( true );
      }
      FUN_003d5780(auStack_18);
    }
  }
  return 0;
}

