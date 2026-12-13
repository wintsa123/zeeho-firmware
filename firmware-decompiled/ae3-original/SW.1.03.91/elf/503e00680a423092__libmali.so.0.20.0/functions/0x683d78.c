// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00683d78
// address: 0x683d78
// body: available
// range: 0x683d78-0x684027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00683d78(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined2 *puVar12;
  long lVar13;
  long local_60;
  undefined4 local_58;
  undefined4 local_54;
  long local_50;
  undefined8 local_48;
  void *local_40 [2];
  uint local_30;
  long local_28;
  undefined8 local_20;
  ulong *local_18 [3];
  
  FUN_00683768();
  FUN_00683bc4(param_1 + 0x48);
  lVar1 = *(long *)(param_1 + 8) + 0x140;
  lVar13 = *(long *)(*(long *)(param_1 + 8) + 0x148);
  if (lVar1 != lVar13) {
    lVar2 = param_1 + 0x68;
    do {
      FUN_0067985c(&local_50,*(undefined8 *)(*(long *)(lVar13 + 0x38) + 0x28));
      puVar11 = *(ulong **)(lVar13 + 0x40);
      if (puVar11 != *(ulong **)(lVar13 + 0x48)) {
        do {
          lVar5 = *(long *)(param_1 + 0x70);
          lVar10 = lVar2;
          if (*(long *)(param_1 + 0x70) != 0) {
            do {
              while (lVar4 = lVar5, *puVar11 <= *(ulong *)(lVar4 + 0x20)) {
                lVar5 = *(long *)(lVar4 + 0x10);
                lVar10 = lVar4;
                if (*(long *)(lVar4 + 0x10) == 0) goto LAB_00683e2c;
              }
              lVar5 = *(long *)(lVar4 + 0x18);
            } while (*(long *)(lVar4 + 0x18) != 0);
LAB_00683e2c:
            if ((lVar2 != lVar10) && (*puVar11 < *(ulong *)(lVar10 + 0x20))) {
              lVar10 = lVar2;
            }
          }
          lVar10 = *(long *)(lVar10 + 0x28);
          uVar7 = *(uint *)(lVar10 + 0x38);
          if (local_30 < uVar7) {
            FUN_006791ac(local_40,uVar7,0);
            uVar7 = *(uint *)(lVar10 + 0x38);
          }
          lVar5 = 0;
          uVar7 = uVar7 + 0x3f >> 6;
          uVar9 = 0;
          if (uVar7 != 0) {
            do {
              uVar9 = uVar9 + 1;
              *(ulong *)((long)local_40[0] + lVar5) =
                   *(ulong *)((long)local_40[0] + lVar5) |
                   *(ulong *)(*(long *)(lVar10 + 0x28) + lVar5);
              lVar5 = lVar5 + 8;
            } while (uVar7 != uVar9);
          }
          puVar11 = puVar11 + 1;
        } while (*(ulong **)(lVar13 + 0x48) != puVar11);
      }
      local_60 = lVar13;
      lVar10 = FUN_0067e4bc(param_1 + 0x18,&local_60);
      lVar5 = *(long *)(lVar10 + 0x28);
      local_28 = local_50;
      lVar10 = lVar5 + 0x28;
      local_20 = local_48;
      FUN_005f5a08(local_18,local_40);
      FUN_00679488(local_18);
      FUN_005f5a98(local_18,lVar10);
      uVar7 = *(uint *)(local_28 + 0x2c);
      if (uVar7 != 0) {
        if (uVar7 < 0x40) {
          *local_18[0] = *local_18[0] & -1L << ((ulong)uVar7 & 0x3f);
        }
        else {
          *local_18[0] = 0;
          uVar3 = 0x40;
          do {
            uVar8 = uVar3;
            local_18[0][uVar8 - 0x40 >> 6] = 0;
            uVar3 = uVar8 + 0x40;
          } while (uVar8 + 0x40 <= uVar7);
          if (uVar8 < uVar7) {
            local_18[0][uVar8 >> 6] = local_18[0][uVar8 >> 6] & -1L << (uVar7 & 0x3f);
          }
        }
      }
      FUN_005f5cec(param_1 + 0xa8,local_18);
      FUN_005f5a98(lVar10,local_40);
      puVar6 = (undefined2 *)FUN_00a256f0(lVar13);
      if (puVar6 != *(undefined2 **)(lVar13 + 0xa0)) {
        do {
          puVar12 = puVar6 + 4;
          FUN_00677cf0(&local_58,*puVar6,*(undefined8 *)(lVar5 + 0x20));
          FUN_006793b8(lVar10,local_58,local_54);
          puVar6 = puVar12;
        } while (*(undefined2 **)(lVar13 + 0xa0) != puVar12);
      }
      free(local_18[0]);
      free(local_40[0]);
      lVar13 = *(long *)(lVar13 + 8);
    } while (lVar1 != lVar13);
  }
  return;
}

