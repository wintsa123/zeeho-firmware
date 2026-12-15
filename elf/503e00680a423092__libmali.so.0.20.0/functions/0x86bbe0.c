// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00a7a5a8。
// rea decompile_all
// name: FUN_0086bbe0
// address: 0x86bbe0
// body: available
// range: 0x86bbe0-0x86bedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086bbe0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  char local_38 [8];
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar8 = *(long **)(param_2 + 0x20);
  lVar14 = *plVar8;
  local_50 = param_3;
  uStack_48 = param_4;
  if (*(short *)(lVar14 + 0x18) == 0x34) {
    lVar15 = plVar8[5];
    lVar14 = *(long *)(*(long *)(lVar14 + 0x20) + (ulong)*(uint *)(plVar8 + 1) * 0x28);
    uVar6 = *(uint *)(plVar8 + 6);
    sVar3 = *(short *)(lVar15 + 0x18);
    if (*(short *)(lVar14 + 0x18) != 0xca) {
      lVar14 = 0;
    }
    if (sVar3 == 0x34) goto LAB_0086bcb8;
LAB_0086bc30:
    if (sVar3 != 0xca) goto LAB_0086bc38;
LAB_0086bcd4:
    pcVar9 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    lVar1 = lVar14;
    if (*pcVar9 == '\0') goto LAB_0086bc50;
  }
  else {
    lVar15 = plVar8[5];
    uVar6 = *(uint *)(plVar8 + 6);
    if (*(short *)(lVar14 + 0x18) != 0xca) {
      lVar14 = 0;
    }
    sVar3 = *(short *)(lVar15 + 0x18);
    if (sVar3 != 0x34) goto LAB_0086bc30;
LAB_0086bcb8:
    lVar15 = *(long *)(*(long *)(lVar15 + 0x20) + (ulong)uVar6 * 0x28);
    if (*(short *)(lVar15 + 0x18) == 0xca) goto LAB_0086bcd4;
LAB_0086bc38:
    pcVar9 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    lVar1 = lVar14;
    lVar15 = 0;
    if (*pcVar9 != '\0') goto LAB_0086bc64;
LAB_0086bc50:
    lVar14 = lVar15;
    lVar15 = lVar1;
    if (lVar15 == 0) goto LAB_0086bc64;
  }
  if ((((lVar14 != 0) && (*(short *)(lVar15 + 0x18) == 0xca)) &&
      ((*(byte *)(lVar15 + 0x1b) >> 2 & 3) == 0)) &&
     ((*(long *)(lVar15 + 0x30) != 0 && (*(long *)(*(long *)(lVar15 + 0x30) + 0x20) == 0)))) {
    iVar4 = FUN_00a7a5a8(*(undefined8 *)(lVar15 + 0x60));
    iVar5 = FUN_00a7a5a8(*(undefined8 *)(lVar14 + 0x60));
    if (iVar4 == iVar5) {
      local_38[0] = **(char **)(lVar15 + 0x28);
      local_30 = *(undefined8 *)(*(char **)(lVar15 + 0x28) + 8);
      if (local_38[0] == '\0') {
        iVar4 = FUN_00b44b5c(local_38);
      }
      else {
        iVar4 = FUN_005c814c(local_38);
      }
      if (((*(short *)(lVar14 + 0x18) == 0xca) && ((*(byte *)(lVar14 + 0x1b) >> 2 & 3) == 0)) &&
         ((*(long *)(lVar14 + 0x30) != 0 &&
          ((*(long *)(*(long *)(lVar14 + 0x30) + 0x20) == 0 &&
           (cVar2 = FUN_007c9324(*param_1,lVar14,lVar15,iVar4 + 7U >> 3,1), cVar2 != '\0')))))) {
        uVar6 = FUN_00a7a8d4(*(undefined8 *)(lVar15 + 0x60));
        uVar10 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        uVar11 = FUN_00b44b98(&local_50,*(undefined8 *)(*param_1 + 0x30));
        uVar7 = FUN_00ea1a00(uVar10,uVar11);
        if (uVar7 <= uVar6) {
          if ((char)param_1[3] != '\0') {
            if ((((byte)local_50 != 1) &&
                (((byte)local_50 == 0 ||
                 (*(long *)(param_1[1] + ((long)(int)(uint)(byte)local_50 + 0xe) * 8) == 0)))) ||
               (*(char *)(param_1[1] + (ulong)(uint)(byte)local_50 * 0x113 + 0xaea) != '\0'))
            goto LAB_0086bc64;
          }
          local_28 = *(long *)(param_2 + 0x40);
          lVar14 = *param_1;
          if (local_28 != 0) {
            FUN_00ef4498(&local_28,local_28,2);
          }
          puVar13 = *(undefined8 **)(lVar15 + 0x60);
          local_20 = *(undefined4 *)(param_2 + 0x3c);
          local_8 = 0;
          local_18 = 0;
          local_10 = 0;
          puVar12 = *(undefined8 **)(lVar15 + 0x20);
          local_70 = *puVar13;
          uStack_68 = puVar13[1];
          local_60 = puVar13[2];
          auVar16 = FUN_007d7e08(lVar14,local_50,uStack_48,&local_28,*puVar12,puVar12[1],puVar12[5],
                                 puVar12[6],&local_70,uVar6,0,&local_18,0);
          if (local_28 == 0) {
            return auVar16;
          }
          FUN_00ef1b74(&local_28);
          return auVar16;
        }
      }
    }
  }
LAB_0086bc64:
  return ZEXT816(0);
}

