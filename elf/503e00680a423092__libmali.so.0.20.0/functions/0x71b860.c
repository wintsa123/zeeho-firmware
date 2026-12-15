// 功能：功能未能确认；函数体调用了 FUN_0071b450、FUN_0062f3e0。
// rea decompile_all
// name: FUN_0071b860
// address: 0x71b860
// body: available
// range: 0x71b860-0x71bb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0071b860(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  short sVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  if (**(char **)(param_2 + 0x28) != '\x02') {
    return false;
  }
  lVar11 = **(long **)(param_2 + 0x20);
  if ((*(short *)(lVar11 + 0x18) == 0x76) &&
     (lVar10 = (*(long **)(param_2 + 0x20))[5], *(short *)(lVar10 + 0x18) == 0x76)) {
    lVar12 = **(long **)(lVar11 + 0x20);
    if ((*(short *)(lVar12 + 0x18) == 0x97) &&
       (((lVar12 == **(long **)(lVar10 + 0x20) &&
         ((int)(*(long **)(lVar11 + 0x20))[1] == (int)(*(long **)(lVar10 + 0x20))[1])) &&
        (iVar4 = FUN_0071b450(*(undefined8 *)(lVar12 + 0x20)), iVar4 == 0x10)))) {
      lVar7 = (ulong)*(uint *)(*(long **)(lVar12 + 0x20) + 1) * 0x10;
      lVar9 = *(long *)(**(long **)(lVar12 + 0x20) + 0x28);
      local_10[0] = *(char *)(lVar9 + lVar7);
      local_8 = *(undefined8 *)(lVar9 + lVar7 + 8);
      iVar4 = FUN_0062f3e0(local_10);
      if (iVar4 == 2) {
        lVar11 = *(long *)(*(long *)(lVar11 + 0x20) + 0x28);
        sVar1 = *(short *)(lVar11 + 0x18);
        if ((sVar1 == 10) || (sVar1 == 0x21)) {
          lVar11 = *(long *)(lVar11 + 0x50);
          puVar6 = *(undefined8 **)(lVar11 + 0x18);
          if (0x40 < *(uint *)(lVar11 + 0x20)) {
            puVar6 = (undefined8 *)*puVar6;
          }
          lVar11 = *(long *)(*(long *)(lVar10 + 0x20) + 0x28);
          sVar1 = *(short *)(lVar11 + 0x18);
          bVar2 = sVar1 == 10 || sVar1 == 0x21;
          if (sVar1 == 10 || sVar1 == 0x21) {
            lVar11 = *(long *)(lVar11 + 0x50);
            puVar8 = *(undefined8 **)(lVar11 + 0x18);
            if (0x40 < *(uint *)(lVar11 + 0x20)) {
              puVar8 = (undefined8 *)*puVar8;
            }
            if ((((int)puVar8 == 1) && ((int)puVar6 == 0)) ||
               (((int)puVar8 == 0 && ((int)puVar6 == 1)))) {
              local_20 = *(long *)(param_2 + 0x40);
              if (local_20 != 0) {
                FUN_00ef4498(&local_20,local_20,2);
              }
              plVar13 = *(long **)(lVar12 + 0x20);
              local_18 = *(undefined4 *)(param_2 + 0x3c);
              lVar11 = plVar13[10];
              local_10[0] = *(char *)(*(long *)(*plVar13 + 0x28) +
                                     (ulong)*(uint *)(plVar13 + 1) * 0x10);
              local_8 = *(undefined8 *)
                         (*(long *)(*plVar13 + 0x28) + (ulong)*(uint *)(plVar13 + 1) * 0x10 + 8);
              if (local_10[0] == '\0') {
                uVar3 = FUN_00b44b00(local_10);
              }
              else {
                uVar3 = (byte)(local_10[0] - 0xeU) < 0x4c || (byte)(local_10[0] - 2U) < 6;
              }
              uVar5 = FUN_007c6b7c(*(undefined4 *)(lVar11 + 0x4c),uVar3);
              auVar14 = FUN_0062f480(param_1,&local_20,0x24,0,*plVar13,plVar13[1],plVar13[5],
                                     plVar13[6],uVar5);
              auVar14 = FUN_007df47c(param_1,0xac,&local_20,5,0,auVar14._0_8_,auVar14._8_8_,0);
              auVar15 = FUN_007e2ee4(param_1,0,&local_20,5,0,0,0);
              auVar16 = FUN_0062f480(param_1,&local_20,5,0,auVar14._0_8_,auVar14._8_8_,auVar15._0_8_
                                     ,auVar15._8_8_,0x11);
              *param_3 = auVar16;
              if (local_20 == 0) {
                return bVar2;
              }
              FUN_00ef1b74(&local_20);
              return bVar2;
            }
          }
        }
      }
    }
  }
  return false;
}

