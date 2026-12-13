// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_00219ed8
// address: 0x219ed8
// body: available
// range: 0x219ed8-0x21a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00219ed8(long *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  long local_70;
  void *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 uStack_3f;
  
  lVar14 = param_2[5];
  if (param_1 != (long *)0x0) {
    cVar3 = (**(code **)(*param_1 + 0x348))(param_1,*param_2);
    if (cVar3 != '\0') {
      local_50 = &local_40;
      local_48 = 0;
      local_44 = 0x10;
      FUN_00ed3980(param_2[-3],&local_50);
      uVar4 = 0;
      iVar10 = -1;
      do {
        if (uVar4 == local_48) {
LAB_00219f84:
          if (local_50 != &local_40) {
            free(local_50);
          }
          if (cVar3 == '\0') {
            return 0;
          }
          lVar13 = param_2[1];
          uVar15 = 0;
          local_58 = 0;
          local_68 = (void *)0x0;
          local_60 = 0;
          local_5c = 0;
          for (; lVar13 != 0; lVar13 = *(long *)(lVar13 + 8)) {
            lVar5 = FUN_00f0b6b8(lVar13);
            local_70 = *(long *)(lVar5 + 0x28);
            if ((lVar14 != local_70) && (*(byte *)(lVar5 + 0x10) - 0x30 < 3)) {
              uVar15 = 1;
              lVar6 = FUN_009c5968(&local_68,&local_70);
              if (*(long *)(lVar6 + 8) == 0) {
                lVar7 = FUN_00e7d2d4(local_70);
                uVar12 = param_2[-9];
                uVar9 = param_2[-6];
                lVar1 = 0;
                if (lVar7 != 0) {
                  lVar1 = lVar7 + -0x18;
                }
                uVar11 = param_2[-3];
                local_40 = 1;
                uStack_3f = 1;
                uVar8 = FUN_00f0bbf8(0x38,3);
                FUN_00ed36dc(uVar8,uVar12,uVar9,uVar11,&local_50,lVar1);
                *(undefined8 *)(lVar6 + 8) = uVar8;
              }
              FUN_00f0b8e8(lVar5,param_2,*(undefined8 *)(lVar6 + 8));
            }
          }
          if (param_2[1] == 0) {
            uVar15 = 1;
            FUN_00ecdbac(param_2);
          }
          operator_delete(local_68);
          return uVar15;
        }
        iVar2 = *(int *)(local_50 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        if (((iVar10 != -1) && (iVar2 != -1)) && (iVar10 != iVar2)) {
          cVar3 = '\0';
          goto LAB_00219f84;
        }
        iVar10 = iVar2;
      } while( true );
    }
  }
  return 0;
}

