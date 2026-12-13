// 功能：功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a28418
// address: 0xa28418
// body: available
// range: 0xa28418-0xa2864f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a28418(long param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong *puVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_a8;
  long local_a0;
  long local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar9 = *(long *)(param_1 + 8);
  if (lVar9 == *(long *)(param_1 + 0x38) + 0x140) {
LAB_00a284ac:
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x60);
  local_98 = lVar9;
  lVar4 = FUN_00a282e4(*(undefined8 *)(param_1 + 0x58),lVar10,&local_98,0);
  if (lVar10 == lVar4) goto LAB_00a284ac;
  local_90 = auStack_80;
  local_a8 = 0;
  local_84 = 4;
  local_a0 = 0;
  local_88 = 0;
  pcVar7 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + 0x10) + 0x28);
  if (pcVar7 == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xa284ac);
    (*pcVar7)();
  }
  plVar5 = (long *)(*pcVar7)();
  lVar4 = lVar9;
  if ((*(code **)(*plVar5 + 0xe8) == (code *)&LAB_00661620) ||
     (cVar2 = (**(code **)(*plVar5 + 0xe8))(plVar5,param_1,&local_a8,&local_a0,&local_90,0),
     cVar2 != '\0')) {
    puVar6 = (ulong *)(*(ulong *)(param_1 + 0x18U) & 0xfffffffffffffff8);
    if (puVar6 == (ulong *)(param_1 + 0x18U)) goto LAB_00a285ec;
    if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xa28574);
      (*pcVar7)();
    }
    uVar8 = *puVar6;
    if (((uint)uVar8 >> 2 & 1) == 0) {
      uVar1 = *(ushort *)((long)puVar6 + 0x36);
      if ((uVar1 >> 2 & 1) != 0) {
        while( true ) {
          puVar6 = (ulong *)(uVar8 & 0xfffffffffffffff8);
          uVar1 = *(ushort *)((long)puVar6 + 0x36);
          if ((uVar1 >> 2 & 1) == 0) break;
          uVar8 = *puVar6;
        }
      }
      if ((uVar1 & 0xc) == 0) goto LAB_00a2858c;
LAB_00a2852c:
      uVar3 = FUN_00a59d64(puVar6,0x40,1);
      uVar3 = uVar3 & 0xff;
    }
    else {
      if (((*(ushort *)((long)puVar6 + 0x36) & 0xc) != 0) &&
         ((*(ushort *)((long)puVar6 + 0x36) & 4) == 0)) goto LAB_00a2852c;
LAB_00a2858c:
      uVar3 = (uint)(*(ulong *)(puVar6[3] + 8) >> 6) & 1;
    }
    if (uVar3 == 0) goto LAB_00a28544;
    puVar6 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
    if ((puVar6 == (ulong *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0) {
        puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
      }
    }
    if (*(code **)(*plVar5 + 0x270) != (code *)&LAB_00661724) {
      cVar2 = (**(code **)(*plVar5 + 0x270))(plVar5);
      if (cVar2 == '\0') {
        lVar4 = 0;
      }
      goto LAB_00a28544;
    }
  }
  else {
    if ((local_a8 == lVar9) || (local_a8 == 0)) {
LAB_00a285ec:
      lVar4 = lVar9;
      goto LAB_00a28544;
    }
    lVar4 = local_a0;
    if (local_a0 == lVar9) goto LAB_00a28544;
    if ((local_88 != 0) && (local_a0 == 0)) goto LAB_00a285ec;
  }
  lVar4 = 0;
LAB_00a28544:
  if (local_90 == auStack_80) {
    return lVar4;
  }
  free(local_90);
  return lVar4;
}

