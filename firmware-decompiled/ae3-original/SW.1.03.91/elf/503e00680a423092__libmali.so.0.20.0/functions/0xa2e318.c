// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a2e318
// address: 0xa2e318
// body: available
// range: 0xa2e318-0xa2e4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a2e318(long param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  undefined4 uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 uVar13;
  long lVar14;
  ulong *puVar15;
  undefined4 local_68 [2];
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [64];
  undefined8 local_10;
  undefined1 local_8;
  
  local_58 = 0;
  local_10 = 0;
  local_60 = auStack_50;
  local_54 = 4;
  local_8 = 0;
  plVar8 = *(long **)(*(long *)(param_1 + 0x38) + (ulong)*param_3 * 0x18 + 8);
  if ((plVar8 == (long *)0x0) || ((char)plVar8[1] == '\0')) {
    lVar14 = *(long *)(*(long *)(param_1 + 0x78) + (ulong)*param_3 * 8);
    puVar12 = *(ulong **)(lVar14 + 0x58);
    puVar15 = *(ulong **)(lVar14 + 0x60);
    if (puVar15 != puVar12) {
      do {
        local_68[0] = 0xffffffff;
        uVar9 = *puVar12;
        lVar11 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) != 0) {
          uVar1 = *(int *)(param_1 + 0xa0) - 1;
          uVar6 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar1);
          lVar3 = uVar6 * 0x10;
          if (uVar9 == *(ulong *)(lVar11 + lVar3)) {
LAB_00a2e3d0:
            local_68[0] = *(undefined4 *)(lVar11 + lVar3 + 8);
          }
          else if (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar2 = (int)uVar6 + iVar10;
              iVar10 = iVar10 + 1;
              uVar6 = (ulong)(uVar2 & uVar1);
              lVar3 = uVar6 * 0x10;
              if (uVar9 == *(ulong *)(lVar11 + lVar3)) goto LAB_00a2e3d0;
            } while (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8);
            local_68[0] = 0xffffffff;
          }
        }
        uVar5 = FUN_00a410b4(*(undefined8 *)(param_1 + 0x60),lVar14,puVar12);
        cVar4 = FUN_00d523f0(param_1,&local_60,param_2,param_3,local_68,uVar5);
        if (cVar4 == '\0') goto LAB_00a2e48c;
        puVar12 = puVar12 + 1;
      } while (puVar15 != puVar12);
    }
  }
  else {
    while ((plVar7 = (long *)*plVar8, plVar7 != (long *)0x0 && (*(char *)(plVar7 + 1) != '\0'))) {
      plVar8 = plVar7;
    }
    cVar4 = FUN_00d52874(param_1,param_2,plVar8,&local_60);
    if (cVar4 == '\0') {
LAB_00a2e48c:
      uVar13 = 0;
      goto LAB_00a2e430;
    }
  }
  uVar13 = 1;
  FUN_00d52990(param_1,param_3,param_2,&local_60);
LAB_00a2e430:
  if (local_60 != auStack_50) {
    free(local_60);
  }
  return uVar13;
}

