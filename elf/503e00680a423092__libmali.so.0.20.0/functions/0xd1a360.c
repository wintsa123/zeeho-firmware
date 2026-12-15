// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00d1a360
// address: 0xd1a360
// body: available
// range: 0xd1a360-0xd1a63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d1a360(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined1 local_28 [16];
  undefined8 *local_18;
  char *local_10;
  long local_8;
  
  uVar15 = 0;
  uVar8 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + -0x30),0);
  uVar9 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + -0x18),0);
  uVar11 = *(ulong *)(param_2 + 0x28);
  iVar13 = (int)(*(long **)(param_1 + 8))[2];
  lVar12 = **(long **)(param_1 + 8);
  if (iVar13 != 0) {
    uVar7 = iVar13 - 1;
    uVar10 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
    lVar4 = uVar10 * 0x10;
    if (uVar11 == *(ulong *)(lVar12 + lVar4)) {
LAB_00d1a3dc:
      uVar15 = *(undefined8 *)(lVar12 + lVar4 + 8);
    }
    else if (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar1 = (int)uVar10 + iVar13;
        iVar13 = iVar13 + 1;
        uVar10 = (ulong)(uVar1 & uVar7);
        lVar4 = uVar10 * 0x10;
        if (uVar11 == *(ulong *)(lVar12 + lVar4)) goto LAB_00d1a3dc;
      } while (*(ulong *)(lVar12 + lVar4) != 0xfffffffffffffff8);
      uVar15 = 0;
    }
  }
  uVar8 = FUN_00e10d10(*(undefined8 *)(param_1 + 0x10),uVar8,uVar15);
  uVar9 = FUN_00e10d10(*(undefined8 *)(param_1 + 0x10),uVar9,uVar15);
  cVar5 = FUN_00e01574(*(undefined8 *)(param_1 + 0x10),uVar8);
  if (cVar5 != '\0') {
    cVar5 = FUN_00e01574(*(undefined8 *)(param_1 + 0x10),uVar9);
    if (cVar5 != '\0') {
      uVar8 = *(undefined8 *)(param_2 + -0x30);
      uVar9 = *(undefined8 *)(param_2 + -0x18);
      local_28 = FUN_00f0c9c8(param_2);
      local_8 = CONCAT62(local_8._2_6_,0x300);
      local_18 = (undefined8 *)local_28;
      local_8 = CONCAT71(local_8._1_7_,5);
      local_10 = ".udiv";
      uVar8 = FUN_00ed403c(0x12,uVar8,uVar9,&local_18,param_2);
      uVar6 = FUN_00ecdf60(param_2);
      FUN_00ecdec8(uVar8,uVar6);
      FUN_00f11284(param_2,uVar8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc398,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          DAT_013bc398 = DAT_013bc398 + 1;
        }
      } while (cVar2 != '\0');
      if (DAT_013bc39c == '\0') {
        FUN_01002ae4();
      }
      *(undefined1 *)(param_1 + 0x30) = 1;
      local_18 = (undefined8 *)0x6;
      local_10 = (char *)0x0;
      plVar14 = *(long **)(param_1 + 0x28);
      local_8 = param_2;
      if ((param_2 != -8) && (param_2 != -0x10)) {
        FUN_00f0ea28(&local_18);
      }
      uVar7 = *(uint *)(plVar14 + 1);
      if (*(uint *)((long)plVar14 + 0xc) <= uVar7) {
        FUN_009bb630(plVar14,0);
        uVar7 = *(uint *)(plVar14 + 1);
      }
      lVar12 = *plVar14 + (ulong)uVar7 * 0x18;
      if (lVar12 != 0) {
        *(undefined8 *)(*plVar14 + (ulong)uVar7 * 0x18) = 6;
        *(undefined8 *)(lVar12 + 8) = 0;
        *(long *)(lVar12 + 0x10) = local_8;
        if ((local_8 == 0 || local_8 == -8) || (local_8 == -0x10)) {
          uVar7 = *(uint *)(plVar14 + 1);
        }
        else {
          FUN_00f0e9ec(lVar12,(ulong)local_18 & 0xfffffffffffffff8);
          uVar7 = *(uint *)(plVar14 + 1);
        }
      }
      *(uint *)(plVar14 + 1) = uVar7 + 1;
      if (local_8 == 0 || local_8 == -8) {
        return cVar5;
      }
      if (local_8 == -0x10) {
        return cVar5;
      }
      FUN_00f0f6e0(&local_18);
      return cVar5;
    }
  }
  return '\0';
}

