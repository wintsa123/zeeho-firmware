// 功能：功能未能确认；函数体调用了 FUN_00c573e0、FUN_00c57390。
// rea decompile_all
// name: FUN_00c58f40
// address: 0xc58f40
// body: available
// range: 0xc58f40-0xc5924f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c58f40(long param_1,long param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  long lVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long **local_18 [2];
  long *local_8;
  
  local_8 = &local_38;
  local_18[0] = &local_40;
  lVar10 = *(long *)(param_1 + -0x30);
  lVar12 = *(long *)(param_1 + -0x18);
  if (*(char *)(lVar10 + 0x10) == 'V') {
    cVar4 = FUN_00c573e0(local_18,lVar10);
    lVar3 = local_38;
    if (cVar4 != '\0') {
      if ((((*(char *)(lVar12 + 0x10) == 'V') &&
           (plVar5 = (long *)FUN_00c57390(lVar12), plVar5 != (long *)0x0)) &&
          (lVar6 = FUN_00c57360(lVar12), *(char *)(lVar6 + 0x10) == '\t')) &&
         ((lVar6 = FUN_007a21f8(lVar12,2), lVar3 == lVar6 && (*local_40 == *plVar5)))) {
        if ((*(long *)(lVar10 + 8) == 0) || (*(long *)(*(long *)(lVar10 + 8) + 8) != 0)) {
          if (*(long *)(lVar12 + 8) == 0) {
            return 0;
          }
          cVar4 = *(long *)(*(long *)(lVar12 + 8) + 8) == 0;
        }
        if (cVar4 != '\0') {
          uVar1 = *(ushort *)(param_1 + 0x12) & 0x7fff;
          if (*(char *)(param_1 + 0x10) == 'L') {
            local_8 = (long *)CONCAT62(local_8._2_6_,0x101);
            puVar7 = (undefined8 *)FUN_00c23da8(param_2,uVar1,local_40,plVar5,local_18);
          }
          else {
            local_20 = 1;
            local_1f = 1;
            if ((*(byte *)(local_40 + 2) < 0x11) && (*(byte *)(plVar5 + 2) < 0x11)) {
              puVar11 = (undefined8 *)FUN_00e9ba8c(uVar1,local_40,plVar5,0);
              puVar7 = (undefined8 *)FUN_00d82e4c(puVar11,*(undefined8 *)(param_2 + 0x60),0);
              if (puVar7 == (undefined8 *)0x0) {
                puVar7 = puVar11;
              }
            }
            else {
              local_8 = (long *)CONCAT62(local_8._2_6_,0x101);
              puVar7 = (undefined8 *)FUN_00f0bbf8(0x38,2);
              puVar11 = (undefined8 *)*local_40;
              if (*(char *)(puVar11 + 1) == '\x10') {
                uVar8 = FUN_00f04f18(*puVar11);
                uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar11 + 4));
              }
              else {
                uVar8 = FUN_00f04f18(*puVar11);
              }
              FUN_00ed5bb0(puVar7,uVar8,0x35,uVar1,local_40,plVar5,local_18,0,0);
              uVar2 = *(undefined4 *)(param_2 + 0x28);
              if (*(long *)(param_2 + 0x20) != 0) {
                FUN_00efbf54(puVar7,3);
              }
              FUN_00ecdf6c(puVar7,uVar2);
              plVar5 = *(long **)(param_2 + 0x10);
              if (*(long *)(param_2 + 8) != 0) {
                FUN_00e7cee0(*(long *)(param_2 + 8) + 0x28,puVar7);
                lVar10 = *plVar5;
                puVar7[3] = lVar10;
                puVar7[4] = plVar5;
                *(undefined8 **)(lVar10 + 8) = puVar7 + 3;
                *plVar5 = (long)(puVar7 + 3);
              }
              FUN_00f115ec(puVar7,auStack_30,1);
              FUN_00c12a00(param_2 + 0x40,puVar7);
              FUN_003b8320(param_2,puVar7);
            }
          }
          uVar8 = FUN_00e939c8(*puVar7);
          local_8 = (long *)CONCAT62(local_8._2_6_,0x101);
          uVar9 = FUN_00f0bbf8(0x38,3);
          FUN_00ed36dc(uVar9,puVar7,uVar8,local_38,local_18,0);
          return uVar9;
        }
      }
      return 0;
    }
  }
  return 0;
}

