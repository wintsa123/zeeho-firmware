// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_00ef4498。
// rea decompile_all
// name: FUN_0086cdec
// address: 0x86cdec
// body: available
// range: 0x86cdec-0x86d16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086cdec(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 (*pauVar9) [12];
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined2 uVar17;
  char local_40 [8];
  long local_38;
  char local_30;
  undefined7 uStack_2f;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  pauVar9 = *(undefined1 (**) [12])(param_2 + 0x20);
  sVar4 = *(short *)(param_2 + 0x18);
  lVar10 = *(long *)*pauVar9;
  lVar11 = *(long *)(pauVar9[3] + 4);
  uVar1 = *(undefined4 *)(*pauVar9 + 8);
  auVar16._12_4_ = 0;
  auVar16._0_12_ = *pauVar9;
  uVar15 = *(undefined8 *)pauVar9[4];
  cVar3 = *(char *)(lVar11 + 0x50);
  lVar12 = *(long *)(lVar11 + 0x58);
  if ((sVar4 == *(short *)(lVar10 + 0x18)) &&
     (lVar13 = *(long *)(*(long *)(lVar10 + 0x20) + 0x28), *(char *)(lVar13 + 0x50) == cVar3)) {
    if (cVar3 != '\0') {
      return auVar16;
    }
    if (lVar12 == *(long *)(lVar13 + 0x58)) {
      return auVar16;
    }
  }
  if (*(short *)(lVar10 + 0x18) != 0x9f) goto LAB_0086ce44;
  local_40[0] = cVar3;
  local_38 = lVar12;
  cVar5 = FUN_007c9100(lVar10,1,uVar1);
  if (cVar5 != '\0') {
    lVar13 = **(long **)(lVar10 + 0x20);
    if (sVar4 == *(short *)(lVar13 + 0x18)) {
      uVar2 = *(uint *)(*(long **)(lVar10 + 0x20) + 1);
      local_10 = *(long *)(param_2 + 0x40);
      lVar10 = *(long *)(*(long *)(lVar13 + 0x20) + 0x28);
      cVar5 = *(char *)(lVar10 + 0x50);
      local_30 = cVar5;
      local_28 = *(long *)(lVar10 + 0x58);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_20 = CONCAT71(uStack_2f,local_30);
      local_18 = local_28;
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
      if (cVar3 == cVar5) {
        if ((cVar3 != '\0') || (lVar12 == local_28)) {
          pcVar8 = &local_30;
          goto LAB_0086cf58;
        }
LAB_0086cf30:
        uVar6 = FUN_00b44b5c(local_40);
      }
      else {
        if (cVar3 == '\0') goto LAB_0086cf30;
        uVar6 = FUN_005c814c(local_40);
      }
      if (cVar5 == '\0') {
        uVar7 = FUN_00b44b5c();
      }
      else {
        uVar7 = FUN_005c814c(&local_20);
      }
      pcVar8 = local_40;
      if (uVar7 <= uVar6) {
        pcVar8 = &local_30;
      }
LAB_0086cf58:
      auVar16 = FUN_007dcf54(*param_1,*(undefined8 *)pcVar8,*(undefined8 *)(pcVar8 + 8));
      lVar10 = (ulong)uVar2 * 0x10;
      auVar16 = FUN_007e3d8c(*param_1,sVar4,&local_10,
                             *(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar10),
                             *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar10 + 8),
                             **(undefined8 **)(lVar13 + 0x20),(*(undefined8 **)(lVar13 + 0x20))[1],
                             *param_1,auVar16,0);
      auVar16 = FUN_007df47c(*param_1,0x9f,&local_10,**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar16._0_8_,
                             auVar16._8_8_,0);
      if (local_10 == 0) {
        return auVar16;
      }
      FUN_00ef1b74(&local_10);
      return auVar16;
    }
  }
  if ((*(short *)(lVar10 + 0x18) != 0x9f) || (cVar5 = FUN_007c9100(lVar10,1,uVar1), cVar5 == '\0'))
  goto LAB_0086ce44;
  lVar13 = **(long **)(lVar10 + 0x20);
  if ((*(short *)(lVar13 + 0x18) != 3) || (sVar4 != 4)) goto LAB_0086ce44;
  puVar14 = *(undefined8 **)(lVar13 + 0x20);
  uVar2 = *(uint *)(*(long **)(lVar10 + 0x20) + 1);
  cVar5 = *(char *)(puVar14[5] + 0x50);
  local_8 = *(long *)(puVar14[5] + 0x58);
  local_10 = CONCAT71(local_10._1_7_,cVar5);
  if (cVar3 == cVar5) {
    if ((cVar5 != '\0') || (lVar12 == local_8)) goto LAB_0086ce44;
LAB_0086d04c:
    uVar6 = FUN_00b44b5c(local_40);
  }
  else {
    if (cVar3 == '\0') goto LAB_0086d04c;
    uVar6 = FUN_005c814c(local_40);
  }
  if (cVar5 == '\0') {
    uVar7 = FUN_00b44b5c(&local_10);
  }
  else {
    uVar7 = FUN_005c814c(&local_10);
  }
  if (uVar6 < uVar7) {
    local_20 = *(long *)(param_2 + 0x40);
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
      puVar14 = *(undefined8 **)(lVar13 + 0x20);
    }
    lVar10 = (ulong)uVar2 * 0x10;
    local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x3c));
    uVar17 = 0;
    auVar16 = FUN_007e3d8c(*param_1,4,&local_20,*(undefined1 *)(*(long *)(lVar13 + 0x28) + lVar10),
                           *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar10 + 8),*puVar14,
                           puVar14[1]);
    auVar16 = FUN_007df47c(*param_1,0x9f,&local_20,**(undefined1 **)(param_2 + 0x28),
                           *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar16._0_8_,
                           auVar16._8_8_,0,lVar11,uVar15,uVar17);
    if (local_20 == 0) {
      return auVar16;
    }
    FUN_00ef1b74(&local_20);
    return auVar16;
  }
LAB_0086ce44:
  return ZEXT816(0);
}

