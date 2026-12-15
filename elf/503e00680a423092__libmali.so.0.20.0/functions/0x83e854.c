// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0083e854
// address: 0x83e854
// body: available
// range: 0x83e854-0x83eb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0083e854(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  int local_8;
  uint local_4;
  
  uStack_18 = param_3;
  local_20 = param_2;
  if (DAT_013ba73c == '\0') {
    FUN_01002ae4();
  }
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x13ba738,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013ba738 = DAT_013ba738 + 1;
    }
  } while (cVar4 != '\0');
  lVar14 = *(long *)(param_4 + 0x208);
  lVar13 = *(long *)(*(long *)(lVar14 + 0x20) + 0x38);
  if ((char)local_20 == '\0') {
    iVar6 = FUN_00b44b5c(&local_20);
  }
  else {
    iVar6 = FUN_005c814c(&local_20);
  }
  plVar10 = *(long **)(param_1 + 0x18);
  uVar12 = (ulong)(iVar6 + 7U >> 3);
  if (((ulong)plVar10 & 1) == 0) {
    uVar8 = *(uint *)(param_1 + 0x20);
    uVar2 = *(uint *)(plVar10 + 2);
    uVar7 = (ulong)uVar8;
    if (uVar7 < uVar2) {
      do {
        uVar3 = uVar8 >> 6;
        uVar1 = uVar8 & 0x3f;
        uVar8 = uVar8 + 1;
        uVar11 = *(ulong *)(*plVar10 + (ulong)uVar3 * 8);
        if (((uVar11 >> uVar1 & 1) == 0) &&
           (iVar6 = *(int *)(*(long *)(*(long *)(param_4 + 0x2a0) + 0x1c0) + uVar7 * 4),
           uVar12 == *(ulong *)(*(long *)(lVar13 + 8) +
                                (ulong)(uint)(iVar6 + *(int *)(lVar13 + 0x20)) * 0x28 + 8))) {
          *(ulong *)(*plVar10 + (ulong)uVar3 * 8) = uVar11 | 1L << uVar1;
          goto LAB_0083eb00;
        }
        uVar7 = (ulong)uVar8;
        *(uint *)(param_1 + 0x20) = uVar8;
      } while (uVar7 < uVar2);
      lVar14 = *(long *)(param_4 + 0x208);
    }
  }
  else {
    uVar7 = (ulong)*(uint *)(param_1 + 0x20);
    uVar11 = (ulong)plVar10 >> 0x3a;
    if (uVar7 < uVar11) {
      uVar9 = ~(-1L << uVar11) & (ulong)plVar10 >> 1;
      do {
        if (((uVar9 >> (uVar7 & 0x3f) & 1) == 0) &&
           (iVar6 = *(int *)(*(long *)(*(long *)(param_4 + 0x2a0) + 0x1c0) + uVar7 * 4),
           uVar12 == *(ulong *)(*(long *)(lVar13 + 8) +
                                (ulong)(uint)(iVar6 + *(int *)(lVar13 + 0x20)) * 0x28 + 8))) {
          *(ulong *)(param_1 + 0x18) =
               (~(-1L << uVar11) & (uVar9 | 1L << (uVar7 & 0x3f)) | uVar11 << 0x39) * 2 | 1;
LAB_0083eb00:
          auVar15 = FUN_007d9020(*(undefined8 *)(param_4 + 0x208),iVar6,local_20,uStack_18,0);
          return auVar15;
        }
        uVar8 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar8;
        *(uint *)(param_1 + 0x20) = uVar8;
      } while (uVar7 < uVar11);
      lVar14 = *(long *)(param_4 + 0x208);
    }
  }
  auVar15 = FUN_007d91b0(lVar14,local_20,uStack_18,1);
  local_8 = *(int *)(auVar15._0_8_ + 0x4c);
  *(undefined1 *)
   (*(long *)(lVar13 + 8) + (ulong)(uint)(local_8 + *(int *)(lVar13 + 0x20)) * 0x28 + 0x16) = 1;
  lVar13 = *(long *)(param_4 + 0x2a0);
  uVar8 = *(uint *)(lVar13 + 0x1c8);
  if (*(uint *)(lVar13 + 0x1cc) <= uVar8) {
    FUN_00ffe354(lVar13 + 0x1c0,lVar13 + 0x1d0,0,4);
    uVar8 = *(uint *)(lVar13 + 0x1c8);
  }
  *(int *)(*(long *)(lVar13 + 0x1c0) + (ulong)uVar8 * 4) = local_8;
  *(int *)(lVar13 + 0x1c8) = *(int *)(lVar13 + 0x1c8) + 1;
  uVar12 = *(ulong *)(param_1 + 0x18);
  if ((uVar12 & 1) == 0) {
    uVar8 = *(uint *)(uVar12 + 0x10);
  }
  else {
    uVar8 = (uint)(uVar12 >> 0x3a);
  }
  FUN_0083dfe4(param_1 + 0x18,uVar8 + 1,1);
  uVar8 = *(uint *)(*(long *)(param_4 + 0x2a0) + 0x1c8);
  uVar2 = DAT_013ba778;
  do {
    local_4 = uVar2;
    uVar2 = DAT_013ba778;
    if (uVar8 <= local_4) break;
    bVar5 = false;
    if (DAT_013ba778 == local_4) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13ba778,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013ba778 = uVar8;
      }
      bVar5 = cVar4 == '\0';
    }
  } while (!bVar5);
  if (DAT_013ba77c == '\0') {
    FUN_01002ae4();
  }
  return auVar15;
}

