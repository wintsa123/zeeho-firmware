// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00e6e434
// address: 0xe6e434
// body: available
// range: 0xe6e434-0xe6e7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e6e7dc) */

void FUN_00e6e434(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  int *piVar11;
  long lVar12;
  undefined8 *puVar13;
  long lStack_8;
  
  cVar5 = FUN_00ec7eb0(param_2);
  if (cVar5 != '\0') {
    FUN_005debd0(*param_1,"; Materializable\n");
  }
  plVar1 = param_1 + 5;
  FUN_00e6cae4(*param_1,param_2,plVar1,param_1[4],param_2[5]);
  FUN_005debd0(*param_1," = ");
  lVar12 = *param_1;
  FUN_00e66108(&lStack_8,*(byte *)(param_2 + 4) & 0xf);
  FUN_0101f278(lVar12,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
  if ((allocator *)(lStack_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(lStack_8 + -8);
    do {
      iVar2 = *piVar11;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(lStack_8 + -0x18));
    }
  }
  bVar6 = *(byte *)(param_2 + 4);
  lVar12 = *param_1;
  if ((1 < (bVar6 & 0xf) - 7) &&
     ((((bVar6 & 0xf) == 9 || ((bVar6 & 0x30) == 0)) &&
      ((*(byte *)((long)param_2 + 0x21) >> 6 & 1) != 0)))) {
    FUN_005debd0(lVar12,"dso_local ");
    lVar12 = *param_1;
    bVar6 = *(byte *)(param_2 + 4) >> 4 & 3;
    if (bVar6 != 1) goto LAB_00e6e4f8;
LAB_00e6e620:
    FUN_005debd0(lVar12,"hidden ");
    bVar3 = *(byte *)((long)param_2 + 0x21);
    lVar12 = *param_1;
    bVar6 = bVar3 & 3;
    if (bVar6 != 1) goto LAB_00e6e510;
LAB_00e6e640:
    FUN_005debd0(lVar12,"dllimport ");
    lVar12 = *param_1;
    uVar7 = (*(byte *)((long)param_2 + 0x21) >> 2 & 7) - 1;
    if (uVar7 < 4) goto LAB_00e6e664;
    goto LAB_00e6e53c;
  }
  bVar6 = bVar6 >> 4 & 3;
  if (bVar6 == 1) goto LAB_00e6e620;
LAB_00e6e4f8:
  if (bVar6 == 2) {
    FUN_005debd0(lVar12,"protected ");
    lVar12 = *param_1;
  }
  bVar3 = *(byte *)((long)param_2 + 0x21);
  bVar6 = bVar3 & 3;
  if (bVar6 == 1) goto LAB_00e6e640;
LAB_00e6e510:
  if (bVar6 == 2) {
    FUN_005debd0(lVar12,"dllexport ");
    lVar12 = *param_1;
    bVar3 = *(byte *)((long)param_2 + 0x21);
  }
  uVar7 = (bVar3 >> 2 & 7) - 1;
  if (3 < uVar7) goto LAB_00e6e53c;
LAB_00e6e664:
  switch((long)(char)(&switchD_00e6e678::switchdataD_012b6d94)[uVar7] * 4 + 0xe6e67c) {
  case 0xe6e690:
    FUN_005debd0(lVar12,"thread_local(localdynamic) ");
    bVar6 = *(byte *)(param_2 + 4);
    lVar12 = *param_1;
    goto joined_r0x00e6e6ac;
  case 0xe6e6c0:
    FUN_005debd0(lVar12,"thread_local ");
    lVar12 = *param_1;
    break;
  case 0xe6e6d4:
    FUN_005debd0(lVar12,"thread_local(localexec) ");
    lVar12 = *param_1;
    break;
  case 0xe6e6e8:
    FUN_005debd0(lVar12,"thread_local(initialexec) ");
    lVar12 = *param_1;
  }
LAB_00e6e53c:
  bVar6 = *(byte *)(param_2 + 4);
joined_r0x00e6e6ac:
  if (bVar6 >> 6 == 1) {
    uVar10 = 0x12;
    pcVar9 = "local_unnamed_addr";
  }
  else {
    if (bVar6 >> 6 != 2) {
      cVar5 = *(char *)(param_2 + 2);
      goto joined_r0x00e6e734;
    }
    uVar10 = 0xc;
    pcVar9 = "unnamed_addr";
  }
  uVar10 = FUN_0069f48c(lVar12,pcVar9,uVar10);
  FUN_007c4df8(uVar10,0x20);
  cVar5 = *(char *)(param_2 + 2);
  lVar12 = *param_1;
joined_r0x00e6e734:
  if (cVar5 == '\x01') {
    FUN_005debd0(lVar12,"alias ");
  }
  else {
    FUN_005debd0(lVar12,"ifunc ");
  }
  FUN_00e6a20c(plVar1,param_2[3],*param_1);
  FUN_005debd0(*param_1,&DAT_011cf468);
  puVar13 = (undefined8 *)param_2[-3];
  if (puVar13 == (undefined8 *)0x0) {
    FUN_00e6a20c(plVar1,*param_2,*param_1);
    FUN_005debd0(*param_1," <<NULL ALIASEE>>");
  }
  else {
    if (*(char *)(puVar13 + 2) != '\x05') {
      FUN_00e6a20c(plVar1,*puVar13,*param_1);
      FUN_007c4df8(*param_1,0x20);
    }
    FUN_00e6cae4(*param_1,puVar13,plVar1,param_1[4],param_1[1]);
  }
  FUN_00e6e1b0(param_1,param_2);
  lVar12 = *param_1;
  puVar8 = *(undefined1 **)(lVar12 + 0x18);
  if (puVar8 < *(undefined1 **)(lVar12 + 0x10)) {
    *(undefined1 **)(lVar12 + 0x18) = puVar8 + 1;
    *puVar8 = 10;
    return;
  }
  FUN_0101f140(lVar12,10);
  return;
}

