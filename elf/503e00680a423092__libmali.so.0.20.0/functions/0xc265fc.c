// 功能：功能未能确认；函数体调用了 FUN_00ecdfec、FUN_00c24218。
// rea decompile_all
// name: FUN_00c265fc
// address: 0xc265fc
// body: available
// range: 0xc265fc-0xc26963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c265fc(long param_1,undefined8 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  uVar7 = param_2[-6];
  uVar9 = param_2[-3];
  uVar2 = FUN_00ecdfec(param_2);
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(char **)(param_1 + 0x48);
  local_28 = *(undefined8 *)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  lVar4 = thunk_FUN_00d9d33c(uVar7,uVar9,uVar2,&local_30);
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)FUN_00c24218(param_1 + 8,param_2,lVar4);
    return puVar5;
  }
  cVar1 = FUN_00c1c2f8(param_1,param_2);
  if (cVar1 != '\0') {
    return param_2;
  }
  puVar5 = (undefined8 *)FUN_00c13fb8(param_1,param_2);
  if (puVar5 != (undefined8 *)0x0) {
    return puVar5;
  }
  puVar5 = (undefined8 *)FUN_00c18058(param_1,param_2);
  if (puVar5 != (undefined8 *)0x0) {
    return puVar5;
  }
  puVar8 = (undefined8 *)param_2[-6];
  puVar5 = (undefined8 *)param_2[-3];
  local_30 = (char *)&local_38;
  cVar1 = FUN_00c246d0(&local_30,puVar8);
  if (cVar1 != '\0') {
LAB_00c26854:
    local_20 = CONCAT62(local_20._2_6_,0x101);
    puVar5 = (undefined8 *)FUN_00c214c0(0xf,puVar5,local_38,param_2,&local_30);
    return puVar5;
  }
  local_30 = (char *)&local_38;
  cVar1 = FUN_00c246d0(&local_30,puVar5);
  if (cVar1 != '\0') {
    puVar5 = puVar8;
    goto LAB_00c26854;
  }
  if (*(char *)(puVar8 + 2) != 'C') goto LAB_00c2671c;
  cVar1 = *(char *)(puVar5 + 2);
  plVar10 = (long *)puVar8[-3];
  uVar7 = *puVar8;
  if (cVar1 == '\x0e') {
    cVar1 = FUN_00221564(uVar7,*plVar10);
    if (cVar1 != '\0') {
      plVar11 = (long *)FUN_00e9a950(puVar5,*plVar10,0);
      if (((puVar8[1] != 0) && (*(long *)(puVar8[1] + 8) == 0)) &&
         (puVar6 = (undefined8 *)FUN_00e9a928(plVar11,*param_2,0), puVar5 == puVar6)) {
        iVar3 = FUN_00e54e90(plVar10,plVar11,*(undefined8 *)(param_1 + 0x40),
                             *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38)
                            );
        if (iVar3 == 2) goto LAB_00c267d4;
        cVar1 = *(char *)(puVar5 + 2);
        goto LAB_00c26760;
      }
    }
    cVar1 = *(char *)(puVar5 + 2);
  }
LAB_00c26760:
  if (cVar1 == 'C') {
    plVar11 = (long *)puVar5[-3];
    cVar1 = FUN_00221564(uVar7,*plVar10);
    if ((((cVar1 != '\0') && (*plVar10 == *plVar11)) &&
        (((puVar8[1] != 0 && (*(long *)(puVar8[1] + 8) == 0)) ||
         ((puVar5[1] != 0 && (*(long *)(puVar5[1] + 8) == 0)))))) &&
       (iVar3 = FUN_00e54e90(plVar10,plVar11,*(undefined8 *)(param_1 + 0x40),
                             *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38)
                            ), iVar3 == 2)) {
LAB_00c267d4:
      local_20 = CONCAT62(local_20._2_6_,0x100);
      local_30 = "addconv";
      local_20._0_1_ = 3;
      uVar7 = FUN_00c21dac(*(undefined8 *)(param_1 + 0x10),plVar10,plVar11,&local_30,0,1);
      uVar9 = *param_2;
      local_20 = CONCAT62(local_20._2_6_,0x101);
      puVar5 = (undefined8 *)FUN_00f0bbf8(0x38,1);
      FUN_00ed539c(puVar5,uVar7,uVar9,&local_30,0);
      return puVar5;
    }
  }
LAB_00c2671c:
  lVar4 = FUN_00c13cc4(param_1,param_2,puVar8,puVar5);
  if (lVar4 == 0) {
    cVar1 = FUN_00ecdfa4(param_2);
    if ((cVar1 == '\0') || (cVar1 = FUN_00ecdfc8(param_2), cVar1 == '\0')) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)FUN_00222924(param_2,*(undefined8 *)(param_1 + 0x10));
    if (puVar5 != (undefined8 *)0x0) {
      return puVar5;
    }
    local_30 = *(char **)(param_1 + 0x10);
    local_28 = 0;
    lVar4 = FUN_0022251c(&local_30,param_2);
    if (lVar4 == 0) {
      return (undefined8 *)0x0;
    }
  }
  puVar5 = (undefined8 *)FUN_00c24218(param_1 + 8,param_2,lVar4);
  return puVar5;
}

