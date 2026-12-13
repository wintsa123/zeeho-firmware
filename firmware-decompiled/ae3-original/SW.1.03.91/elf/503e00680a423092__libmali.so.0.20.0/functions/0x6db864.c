// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_006db864
// address: 0x6db864
// body: available
// range: 0x6db864-0x6dba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006db864(long param_1,long *param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined8 uVar12;
  undefined1 local_19;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_3 == 0) {
    puVar11 = *(undefined2 **)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + 0x88);
    if (puVar11 != (undefined2 *)0x0) {
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      local_7 = 1;
      local_18[0] = "symbols";
      local_8 = 3;
      uVar4 = FUN_00efdacc(uVar12,local_18);
      local_7 = 1;
      local_18[0] = "symbols";
      local_8 = 3;
      lVar5 = FUN_00efdacc(uVar12,local_18);
      if (lVar5 != 0) {
        iVar3 = FUN_00ef12d0();
        if (iVar3 != 0) {
          iVar10 = 0;
          iVar8 = 0;
          do {
            iVar1 = iVar8 + 1;
            uVar12 = FUN_00ef12dc(uVar4,iVar8);
            FUN_007101e8();
            lVar5 = FUN_007101d4(uVar12);
            if ((*(int **)(lVar5 + 0xb0))[2] == 0x69) {
              iVar10 = iVar10 + **(int **)(lVar5 + 0xb0);
            }
            iVar8 = iVar1;
          } while (iVar1 != iVar3);
          if (iVar10 != 0) {
            puVar6 = (undefined2 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x18);
            *param_2 = (long)puVar6;
            *puVar6 = *puVar11;
            *(undefined2 *)(*param_2 + 2) = puVar11[1];
            *(undefined2 *)(*param_2 + 4) = puVar11[2];
            *(undefined2 *)(*param_2 + 6) = puVar11[3];
            *(int *)(*param_2 + 8) = iVar10;
            lVar5 = *param_2;
            uVar4 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)*(uint *)(lVar5 + 8) << 2);
            *(undefined8 *)(lVar5 + 0x10) = uVar4;
            memset(*(void **)(*param_2 + 0x10),-1,(ulong)*(uint *)(*param_2 + 8) << 2);
            uVar7 = *param_4;
            if (uVar7 != 0) {
              uVar9 = 0;
              do {
                lVar5 = uVar9 * 0xb8;
                uVar2 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar2;
                lVar5 = *(long *)(param_4 + 2) + lVar5;
                if ((*(uint *)(lVar5 + 0x10) >> 10 & 1) != 0) {
                  local_18[0] = (char *)(CONCAT62(local_18[0]._2_6_,*(ushort *)(lVar5 + 0x1c)) &
                                        0xffffffffffff0fff);
                  local_19 = (undefined1)*(undefined4 *)(lVar5 + 0x18);
                  FUN_006d99fc(lVar5 + 0x20,*(undefined8 *)(*param_2 + 0x10),&local_19,
                               *(ushort *)(lVar5 + 0x1c) >> 0xc,local_18);
                  uVar7 = *param_4;
                }
              } while (uVar2 < uVar7);
            }
          }
        }
      }
    }
  }
  return 1;
}

