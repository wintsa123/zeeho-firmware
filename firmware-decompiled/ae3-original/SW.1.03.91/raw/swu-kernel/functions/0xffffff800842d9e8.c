// 功能：功能未能确认；可见将 6000 写入 plVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800842d9e8
// address: 0xffffff800842d9e8
// body: available
// range: 0xffffff800842d9e8-0xffffff800842df33 inclusive
// range: 0xffffff800842df38-0xffffff800842df63 inclusive
// range: 0xffffff800842df68-0xffffff800842df93 inclusive
// range: 0xffffff800842df98-0xffffff800842dfc3 inclusive
// range: 0xffffff800842dfc8-0xffffff800842e01b inclusive
// range: 0xffffff800842e020-0xffffff800842e073 inclusive
// range: 0xffffff800842e078-0xffffff800842e0c3 inclusive
// range: 0xffffff800842e0c8-0xffffff800842e0db inclusive
// range: 0xffffff800842e0e0-0xffffff800842e1bb inclusive
// range: 0xffffff800842e1c0-0xffffff800842e1fb inclusive
// range: 0xffffff800842e200-0xffffff800842e233 inclusive
// range: 0xffffff800842e238-0xffffff800842e253 inclusive
// range: 0xffffff800842e258-0xffffff800842e2b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800842d9e8(long param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint local_4;
  
  lVar7 = param_1 + 0x10;
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff80083798c8(lVar7,0xb0,0x24080c0);
  if (plVar5 == (long *)0x0) {
    return -0xc;
  }
  puVar10 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0xa0);
  *plVar5 = (long)puVar10;
  if (*(int *)(puVar10 + 1) == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d0078);
    return -0x16;
  }
  iVar2 = FUN_ffffff8008378000(param_1,s_PEK_DBR_ffffff80087bdbd0);
  *(int *)(plVar5 + 7) = iVar2;
  if (iVar2 < 0) {
    FUN_ffffff8008371618(lVar7,s_No_IRQ_for_PEK_DBR__error__d_ffffff80087d00b8,iVar2);
    return (int)plVar5[7];
  }
  uVar3 = FUN_ffffff800839c220(puVar10[3]);
  *(undefined4 *)(plVar5 + 7) = uVar3;
  iVar2 = FUN_ffffff8008378000(param_1,s_PEK_DBF_ffffff80087bdbc8);
  *(int *)((long)plVar5 + 0x3c) = iVar2;
  if (iVar2 < 0) {
    FUN_ffffff8008371618(lVar7,s_No_IRQ_for_PEK_DBF__error__d_ffffff80087d00d8,iVar2);
    return *(int *)((long)plVar5 + 0x3c);
  }
  uVar3 = FUN_ffffff800839c220(puVar10[3]);
  lVar11 = *plVar5;
  *(undefined4 *)((long)plVar5 + 0x3c) = uVar3;
  plVar5[1] = lVar7;
  uVar9 = *(undefined8 *)(lVar11 + 0x10);
  FUN_ffffff8008393ba8(uVar9,0,&DAT_ffffff8008ad2310);
  FUN_ffffff8008393ba8(uVar9,1,&DAT_ffffff8008ad2314);
  FUN_ffffff80080fcfec(&DAT_ffffff80087d00f8,_DAT_ffffff8008ad2310,_DAT_ffffff8008ad2314);
  uVar8 = *(undefined8 *)(plVar5[1] + 0x230);
  cVar1 = FUN_ffffff800846bfd8(uVar8);
  if (cVar1 == '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d0130,s_axp_powerkey_dt_parse_ffffff80086f8308);
    goto LAB_ffffff800842de00;
  }
  iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_powkey_off_time_ffffff80087d0150,plVar5 + 2,1,0);
  if (iVar2 < 0) {
    *(undefined4 *)(plVar5 + 2) = 6000;
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_off_func_ffffff80087d0168,(long)plVar5 + 0x14,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842db34;
LAB_ffffff800842e020:
    *(undefined4 *)((long)plVar5 + 0x14) = 0;
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_powkey_off_en_ffffff80087d0180,plVar5 + 3,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842db54;
LAB_ffffff800842dff0:
    *(undefined4 *)(plVar5 + 3) = 1;
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_off_delay_time_ffffff80087d0198,(long)plVar5 + 0x1c,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842db74;
LAB_ffffff800842dfc8:
    *(undefined4 *)((long)plVar5 + 0x1c) = 0;
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_powkey_long_time_ffffff80087d01b8,plVar5 + 4,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842db94;
LAB_ffffff800842df98:
    *(undefined4 *)(plVar5 + 4) = 0x5dc;
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_on_time_ffffff80087d01d0,(long)plVar5 + 0x24,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842dbb4;
LAB_ffffff800842df68:
    *(undefined4 *)((long)plVar5 + 0x24) = 1000;
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_pwrok_time_ffffff80087d01e8,plVar5 + 5,1,0);
    if (-1 < iVar2) goto LAB_ffffff800842dbd4;
LAB_ffffff800842df38:
    *(undefined4 *)(plVar5 + 5) = 0x40;
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_pwrnoe_time_ffffff80087d01f8,(long)plVar5 + 0x2c,1,0);
  }
  else {
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_off_func_ffffff80087d0168,(long)plVar5 + 0x14,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842e020;
LAB_ffffff800842db34:
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_powkey_off_en_ffffff80087d0180,plVar5 + 3,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842dff0;
LAB_ffffff800842db54:
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_off_delay_time_ffffff80087d0198,(long)plVar5 + 0x1c,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842dfc8;
LAB_ffffff800842db74:
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_powkey_long_time_ffffff80087d01b8,plVar5 + 4,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842df98;
LAB_ffffff800842db94:
    iVar2 = FUN_ffffff800846bb20
                      (uVar8,s_pmu_powkey_on_time_ffffff80087d01d0,(long)plVar5 + 0x24,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842df68;
LAB_ffffff800842dbb4:
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_pwrok_time_ffffff80087d01e8,plVar5 + 5,1,0);
    if (iVar2 < 0) goto LAB_ffffff800842df38;
LAB_ffffff800842dbd4:
    iVar2 = FUN_ffffff800846bb20(uVar8,s_pmu_pwrnoe_time_ffffff80087d01f8,(long)plVar5 + 0x2c,1,0);
  }
  if (iVar2 < 0) {
    *(undefined4 *)((long)plVar5 + 0x2c) = 2000;
  }
  lVar6 = FUN_ffffff800846b6f8(uVar8,s_wakeup_rising_ffffff80087d0208,0);
  *(uint *)(plVar5 + 6) = (uint)(lVar6 != 0);
  lVar6 = FUN_ffffff800846b6f8(uVar8,s_wakeup_falling_ffffff80087d0218,0);
  *(uint *)((long)plVar5 + 0x34) = (uint)(lVar6 != 0);
  if (*(long *)(lVar11 + 0x20) != 8) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087d0228);
    goto LAB_ffffff800842de00;
  }
  FUN_ffffff8008393ba8(uVar9,0x27,&local_4);
  uVar4 = *(uint *)((long)plVar5 + 0x24);
  if (uVar4 < 0x80) {
    local_4 = local_4 & 0x3c;
    FUN_ffffff8008395630(uVar9,0x27);
    uVar4 = *(uint *)(plVar5 + 4);
    if (uVar4 < 1000) goto LAB_ffffff800842dc8c;
LAB_ffffff800842e09c:
    if (0x9c4 < uVar4) {
      *(undefined4 *)(plVar5 + 4) = 0x9c4;
    }
  }
  else {
    if (uVar4 < 0x200) {
      local_4 = local_4 & 0x3c | 1;
    }
    else if (uVar4 < 1000) {
      local_4 = local_4 & 0x3c | 0x10;
    }
    else {
      local_4 = local_4 & 0x3c | 0x11;
    }
    FUN_ffffff8008395630(uVar9,0x27);
    uVar4 = *(uint *)(plVar5 + 4);
    if (999 < uVar4) goto LAB_ffffff800842e09c;
LAB_ffffff800842dc8c:
    *(undefined4 *)(plVar5 + 4) = 1000;
  }
  FUN_ffffff8008393ba8(uVar9,0x27,&local_4);
  local_4 = local_4 & 0xcf | ((int)plVar5[4] - 1000U) / 500 << 4;
  FUN_ffffff8008395630(uVar9,0x27,local_4);
  if ((int)plVar5[3] != 0) {
    *(undefined4 *)(plVar5 + 3) = 1;
  }
  FUN_ffffff8008393ba8(uVar9,0x22,&local_4);
  local_4 = local_4 & 0xd | (int)plVar5[3] << 1;
  FUN_ffffff8008395630(uVar9,0x22,local_4);
  if (*(int *)((long)plVar5 + 0x14) == 0) {
    FUN_ffffff8008395490(uVar9,0x22,1,0,0,0,0);
  }
  else {
    FUN_ffffff8008395490(uVar9,0x22,1,1,0,0,0);
  }
  FUN_ffffff8008393ba8(uVar9,0x25,&local_4);
  uVar4 = *(uint *)(plVar5 + 5);
  if (uVar4 < 0x20) {
    uVar4 = (uVar4 >> 3) - 1;
  }
  else {
    uVar4 = (uVar4 >> 5) + 1;
  }
  local_4 = uVar4 | local_4 & 0xfc;
  FUN_ffffff8008395630(uVar9,0x25);
  if (*(uint *)(plVar5 + 2) < 4000) {
    *(undefined4 *)(plVar5 + 2) = 4000;
  }
  else if (10000 < *(uint *)(plVar5 + 2)) {
    *(undefined4 *)(plVar5 + 2) = 10000;
  }
  FUN_ffffff8008393ba8(uVar9,0x27,&local_4);
  local_4 = local_4 & 0x33 | ((int)plVar5[2] - 4000U) / 2000 << 2;
  FUN_ffffff8008395630(uVar9,0x27,local_4);
  FUN_ffffff8008395630(uVar9,0x34,0x40);
LAB_ffffff800842de00:
  *(undefined1 *)(plVar5 + 0x15) = 1;
  *(undefined1 *)((long)plVar5 + 0xa9) = 0;
  iVar2 = FUN_ffffff8008082008
                    (lVar7,(int)plVar5[7],FUN_ffffff800842e320,0,s_axp20x_pek_dbr_ffffff80087d0268,
                     plVar5);
  if (iVar2 < 0) {
    FUN_ffffff8008371618
              (*puVar10,s_Failed_to_request_dbr_IRQ__d___d_ffffff80087d0278,(int)plVar5[7],iVar2);
    return iVar2;
  }
  iVar2 = FUN_ffffff8008082008
                    (lVar7,*(undefined4 *)((long)plVar5 + 0x3c),FUN_ffffff800842e320,0,
                     s_axp20x_pek_dbf_ffffff80087d02a0,plVar5);
  if (iVar2 < 0) {
    FUN_ffffff8008371618
              (*puVar10,s_Failed_to_request_dbf_IRQ__d___d_ffffff80087d02b0,
               *(undefined4 *)((long)plVar5 + 0x3c),iVar2);
    return iVar2;
  }
  iVar2 = FUN_ffffff80081db140(param_1 + 0x20,&DAT_ffffff80086f82e0);
  if (iVar2 != 0) {
    FUN_ffffff8008371618(*puVar10,s_Failed_to_create_sysfs_attribute_ffffff80087d02d8,iVar2);
    return iVar2;
  }
  iVar2 = FUN_ffffff8008379850(lVar7,FUN_ffffff800842d9b0,lVar7);
  if (iVar2 == 0) {
    *(long **)(param_1 + 0xb0) = plVar5;
    lVar7 = FUN_ffffff800803f7d8
                      (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,
                       s_ACC_eint_ffffff80087d0328);
    plVar5[8] = lVar7;
    plVar5[9] = 0xfffffffe0;
    plVar5[10] = (long)(plVar5 + 10);
    plVar5[0xb] = (long)(plVar5 + 10);
    plVar5[0xc] = (long)FUN_ffffff800842e2b8;
    FUN_ffffff80080921b8(plVar5 + 0xd,0x200000,0,0);
    plVar5[0x10] = (long)FUN_ffffff800803c040;
    plVar5[0x11] = (long)(plVar5 + 9);
    return 0;
  }
  FUN_ffffff80081dad98(param_1 + 0x20,&DAT_ffffff80086f82e0);
  FUN_ffffff8008371618(lVar7,s_Failed_to_add_sysfs_cleanup_acti_ffffff80087d0300,iVar2);
  return iVar2;
}

