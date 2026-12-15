// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0071d718
// address: 0x71d718
// body: available
// range: 0x71d718-0x71da3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071d718(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  long *plVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined2 uVar19;
  char local_40 [8];
  char local_38 [8];
  long local_30;
  undefined4 local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  char local_10 [8];
  long local_8;
  
  local_30 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  cVar6 = **(char **)(param_2 + 0x28);
  local_18 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_20 = cVar6;
  if ((cVar6 == '\x02') || (cVar6 == '\x0f')) {
    plVar9 = *(long **)(param_2 + 0x20);
    lVar14 = *plVar9;
    uVar7 = *(uint *)(plVar9 + 1);
    sVar4 = *(short *)(lVar14 + 0x18);
    while (sVar4 == 0x9f) {
      plVar1 = (long *)(lVar14 + 0x20);
      lVar14 = *(long *)*plVar1;
      uVar7 = *(uint *)((long *)*plVar1 + 1);
      sVar4 = *(short *)(lVar14 + 0x18);
    }
    uVar15 = (ulong)uVar7;
    lVar11 = plVar9[5];
    uVar7 = *(uint *)(plVar9 + 6);
    sVar4 = *(short *)(lVar11 + 0x18);
    while (sVar4 == 0x9f) {
      plVar9 = (long *)(lVar11 + 0x20);
      lVar11 = *(long *)*plVar9;
      uVar7 = *(uint *)((long *)*plVar9 + 1);
      sVar4 = *(short *)(lVar11 + 0x18);
    }
    uVar12 = (ulong)uVar7;
    lVar16 = uVar15 * 0x10;
    lVar5 = uVar12 * 0x10;
    local_40[0] = '\0';
    local_38[0] = '\0';
    cVar2 = *(char *)(*(long *)(lVar11 + 0x28) + lVar5);
    lVar10 = *(long *)(*(long *)(lVar14 + 0x28) + lVar16 + 8);
    if (cVar2 == *(char *)(*(long *)(lVar14 + 0x28) + lVar16)) {
      if (cVar2 == '\0') {
        if (lVar10 != *(long *)(*(long *)(lVar11 + 0x28) + lVar5 + 8)) goto LAB_0071d86c;
        local_10[0] = '\0';
        local_8 = lVar10;
        uVar7 = FUN_00b44b5c(local_10);
      }
      else {
        local_10[0] = cVar2;
        local_8 = lVar10;
        uVar7 = FUN_005c814c(local_10);
      }
      if (cVar6 == '\0') {
        uVar8 = FUN_00b44b5c();
      }
      else {
        uVar8 = FUN_005c814c(&local_20);
      }
      if (uVar7 <= uVar8) goto LAB_0071d86c;
LAB_0071d964:
      uVar13 = 1;
      uVar19 = 0;
      auVar17 = FUN_007e3d8c(param_1,uVar3,&local_30,
                             *(undefined1 *)(*(long *)(lVar14 + 0x28) + lVar16),
                             *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar16 + 8),lVar14,uVar15);
      auVar18 = FUN_007df47c(param_1,0x9f,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                             auVar17._0_8_,auVar17._8_8_,0,lVar11,uVar12,uVar19);
      *param_3 = auVar18;
      goto LAB_0071d790;
    }
LAB_0071d86c:
    cVar6 = FUN_0071ac28(lVar14,uVar15,local_40);
    if (cVar6 != '\0') {
      cVar6 = *(char *)(*(long *)(lVar11 + 0x28) + lVar5);
      if ((cVar6 == local_40[0]) &&
         ((cVar6 != '\0' || (*(long *)(*(long *)(lVar11 + 0x28) + lVar5 + 8) == 0)))) {
        auVar17 = FUN_0071ae54(param_1,lVar14,uVar15,local_40[0]);
        lVar14 = auVar17._0_8_;
        uVar15 = auVar17._8_8_ & 0xffffffff;
        lVar16 = (auVar17._8_8_ & 0xffffffff) << 4;
        goto LAB_0071d964;
      }
    }
    cVar6 = FUN_0071ac28(lVar11,uVar12,local_38);
    if (cVar6 != '\0') {
      cVar6 = *(char *)(*(long *)(lVar14 + 0x28) + lVar16);
      if ((cVar6 == local_38[0]) &&
         ((cVar6 != '\0' || (*(long *)(*(long *)(lVar14 + 0x28) + lVar16 + 8) == 0)))) {
        auVar17 = FUN_0071ae54(param_1,lVar11,uVar12,local_38[0]);
        lVar11 = auVar17._0_8_;
        uVar12 = auVar17._8_8_ & 0xffffffff;
        goto LAB_0071d964;
      }
    }
  }
  uVar13 = 0;
LAB_0071d790:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return uVar13;
}

