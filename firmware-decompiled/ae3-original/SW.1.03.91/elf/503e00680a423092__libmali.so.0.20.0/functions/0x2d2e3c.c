// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d2e3c
// address: 0x2d2e3c
// body: available
// range: 0x2d2e3c-0x2d2e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002d2e3c(long param_1,long param_2,long param_3,uint param_4,undefined8 param_5,
                 uint param_6,undefined1 *param_7)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uStack_8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  uVar14 = (ulong)param_4;
  *param_7 = 0;
  if (*(long *)(param_3 + 0x38) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(uint *)(param_3 + 0x5e8);
  }
  uVar9 = (uint)param_5;
  *(uint *)(param_2 + 0xf0) = uVar9;
  if (*(char *)(param_2 + 0x100) != '\0') {
    if (uVar11 < uVar9) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar11 - uVar9;
      if (param_6 <= uVar11) {
        uVar11 = param_6;
      }
    }
  }
  *(uint *)(param_2 + 0xf4) = uVar11;
  if (((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
       (uint)*(byte *)(param_1 + 0x5a1) == 0) || (lVar7 = **(long **)(param_1 + 0x5b0), lVar7 == 0))
  {
    lVar7 = FUN_002d1300(param_1,0);
  }
  if (((uint)*(ushort *)(param_2 + 0x76) * (uint)*(byte *)(param_2 + 0x74) *
       (uint)*(byte *)(param_2 + 0x75) == 0) || (lVar8 = **(long **)(param_2 + 0x78), lVar8 == 0)) {
    lVar8 = FUN_002cdaa0(param_2,0,*(undefined8 *)(lVar6 + 0x28));
    *param_7 = 1;
    bVar12 = false;
    if (lVar8 == 0 || lVar7 == 0) goto LAB_002d3080;
  }
  else {
    bVar12 = lVar8 == 0 || lVar7 == 0;
    if (lVar8 == 0 || lVar7 == 0) {
LAB_002d3080:
      FUN_002b8d80(lVar6,6,1);
      return false;
    }
  }
  uVar9 = 0;
  if ((&DAT_013b73a0)[uVar14 * 4] != 0) {
    uVar9 = (&DAT_013b73a0)[uVar14 * 4] & 0x3fffff | 0x1000000;
  }
  puVar13 = (undefined8 *)0x0;
  uStack_8 = FUN_002f9ac0(uVar14,uVar9);
  uVar5 = FUN_00395c60(&uStack_8,0);
  uVar9 = 0;
  if ((uVar5 & 0xff) != 0) {
    uVar9 = (uVar11 << 3) / (uVar5 & 0xff);
  }
  if (0x10000 < uVar9) {
    uVar9 = 0x10000;
  }
  if ((uVar9 != 0) &&
     (puVar13 = (undefined8 *)FUN_0025b180(lVar6,param_3,uVar14,uVar9,param_5),
     puVar13 == (undefined8 *)0x0)) {
    FUN_002b8d80(lVar6,6,2);
    return bVar12;
  }
  uVar10 = 0;
  if ((&DAT_013b73a0)[uVar14 * 4] != 0) {
    uVar10 = (ulong)(uint)(&DAT_013b73a0)[uVar14 * 4] & 0x3fffff | 0x1000000;
  }
  *(ulong *)(lVar8 + 0x18) = uVar10;
  *(uint *)(lVar8 + 0x10) = param_4;
  FUN_002bd340(lVar8,puVar13);
  *(uint *)(lVar8 + 0x20) = uVar9;
  *(undefined2 *)(lVar8 + 0x28) = 0;
  *(undefined2 *)(lVar8 + 0x24) = 1;
  *(undefined2 *)(lVar8 + 0x26) = 1;
  cVar3 = FUN_002bda20(lVar7,lVar8);
  if (cVar3 == '\0') {
    uVar11 = *(uint *)(param_1 + 0x5a4);
    if (*(byte *)(param_1 + 0x5a0) <= uVar11) goto LAB_002d3014;
LAB_002d3000:
    if ((((undefined8 *)**(long **)(param_1 + 0x5b0) != (undefined8 *)0x0) && (uVar11 == 0)) &&
       (cVar4 = FUN_00390ec0(*(undefined8 *)(param_1 + 0x40),0,
                             *(undefined8 *)**(long **)(param_1 + 0x5b0)), cVar4 != '\0')) {
      FUN_002d2b60(param_1,cVar3);
      *param_7 = 1;
      goto LAB_002d3014;
    }
    if (cVar3 == '\0') goto LAB_002d3014;
  }
  else {
    FUN_0027e0a0(lVar7 + 0x40);
    uVar11 = *(uint *)(param_1 + 0x5a4);
    if (uVar11 < *(byte *)(param_1 + 0x5a0)) goto LAB_002d3000;
  }
  *param_7 = 1;
LAB_002d3014:
  if (puVar13 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar13 + 1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar12) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)(puVar13);
      return true;
    }
  }
  return true;
}

