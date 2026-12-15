// 功能：功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a28aa4
// address: 0xa28aa4
// body: available
// range: 0xa28aa4-0xa28cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a28aa4(long param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong *puVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long local_a8;
  long local_a0;
  long local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 == *(long *)(param_1 + 0x38) + 0x140) {
LAB_00a28b38:
    return false;
  }
  lVar11 = *(long *)(param_1 + 0x60);
  local_98 = lVar10;
  lVar5 = FUN_00a282e4(*(undefined8 *)(param_1 + 0x58),lVar11,&local_98,0);
  if (lVar11 == lVar5) goto LAB_00a28b38;
  local_90 = auStack_80;
  local_a8 = 0;
  local_84 = 4;
  local_a0 = 0;
  local_88 = 0;
  pcVar8 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + 0x10) + 0x28);
  if (pcVar8 == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xa28b38);
    (*pcVar8)();
  }
  plVar6 = (long *)(*pcVar8)();
  if ((*(code **)(*plVar6 + 0xe8) == (code *)&LAB_00661620) ||
     (cVar3 = (**(code **)(*plVar6 + 0xe8))(plVar6,param_1,&local_a8,&local_a0,&local_90,0),
     cVar3 != '\0')) {
    puVar7 = (ulong *)(*(ulong *)(param_1 + 0x18U) & 0xfffffffffffffff8);
    if (puVar7 == (ulong *)(param_1 + 0x18U)) goto LAB_00a28bcc;
    if (puVar7 == (ulong *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xa28c2c);
      (*pcVar8)();
    }
    uVar9 = *puVar7;
    if (((uint)uVar9 >> 2 & 1) == 0) {
      uVar1 = *(ushort *)((long)puVar7 + 0x36);
      if ((uVar1 >> 2 & 1) != 0) {
        while( true ) {
          puVar7 = (ulong *)(uVar9 & 0xfffffffffffffff8);
          uVar1 = *(ushort *)((long)puVar7 + 0x36);
          if ((uVar1 >> 2 & 1) == 0) break;
          uVar9 = *puVar7;
        }
      }
      if ((uVar1 & 0xc) == 0) goto LAB_00a28c14;
LAB_00a28bb8:
      uVar4 = FUN_00a59d64(puVar7,0x40,1);
      uVar4 = uVar4 & 0xff;
    }
    else {
      if (((*(ushort *)((long)puVar7 + 0x36) & 0xc) != 0) &&
         ((*(ushort *)((long)puVar7 + 0x36) & 4) == 0)) goto LAB_00a28bb8;
LAB_00a28c14:
      uVar4 = (uint)(*(ulong *)(puVar7[3] + 8) >> 6) & 1;
    }
    if (uVar4 != 0) {
      puVar7 = (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8);
      if ((puVar7 == (ulong *)0x0) || (((uint)*puVar7 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0) {
          puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
        }
      }
      if (*(code **)(*plVar6 + 0x270) == (code *)&LAB_00661724) goto LAB_00a28c74;
      cVar3 = (**(code **)(*plVar6 + 0x270))(plVar6);
      if (cVar3 == '\0') {
        bVar2 = false;
        goto LAB_00a28bd4;
      }
    }
  }
  else if ((((lVar10 != local_a8) && (local_a8 != 0)) && (lVar10 != local_a0)) &&
          ((local_88 == 0 || (local_a0 != 0)))) {
LAB_00a28c74:
    bVar2 = false;
    goto LAB_00a28bd4;
  }
LAB_00a28bcc:
  bVar2 = lVar10 != 0;
LAB_00a28bd4:
  if (local_90 == auStack_80) {
    return bVar2;
  }
  free(local_90);
  return bVar2;
}

