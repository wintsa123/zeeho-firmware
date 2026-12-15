// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a8caf0
// address: 0xa8caf0
// body: available
// range: 0xa8caf0-0xa8cdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8caf0(long param_1)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  char local_a1;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  FUN_00a8ca38();
  FUN_00ae26ec(param_1 + 0x868);
  puVar9 = *(undefined8 **)(param_1 + 0x8c8);
  for (puVar8 = *(undefined8 **)(param_1 + 0x8c0); puVar8 != puVar9; puVar8 = puVar8 + 1) {
    (**(code **)(*(long *)*puVar8 + 0x18))((long *)*puVar8,param_1);
  }
  local_a0 = auStack_90;
  local_50 = auStack_40;
  local_94 = 8;
  local_44 = 8;
  local_98 = 0;
  local_48 = 0;
  FUN_00a862f4(param_1,&local_a0,&local_50);
  (**(code **)(**(long **)(param_1 + 0x860) + 0x40))(*(long **)(param_1 + 0x860),param_1);
  FUN_00a8640c(param_1,local_a0,local_98,local_50,local_48);
  if (*(char *)(param_1 + 0xa20) != '\0') {
    *(undefined8 *)(param_1 + 0xd30) = *(undefined8 *)(param_1 + 0x8d8);
  }
  local_a1 = '\0';
  lVar3 = (**(code **)(**(long **)(param_1 + 0x860) + 0x60))(*(long **)(param_1 + 0x860),&local_a1);
  do {
    if (lVar3 == 0) {
      FUN_00a8a3b4(param_1);
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != auStack_90) {
        free(local_a0);
      }
      return;
    }
    FUN_00a8b560(param_1,lVar3,local_a1);
    lVar4 = *(long *)(param_1 + 0x900);
    if (lVar4 != 0) {
      if (*(long *)(lVar4 + 8) == *(long *)(lVar4 + 0x10)) {
        lVar4 = 0;
        uVar5 = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(*(long *)(lVar4 + 8) + (ulong)*(uint *)(lVar3 + 0xd8) * 8 + 4);
        uVar5 = 1L << (uVar7 & 0x3f);
        lVar4 = (ulong)(uVar7 >> 6) << 3;
      }
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x908) + lVar4);
      if ((uVar6 & uVar5) == 0) {
        *(ulong *)(*(long *)(param_1 + 0x908) + lVar4) = uVar6 | uVar5;
        FUN_00ae545c(*(undefined8 *)(param_1 + 0x900),uVar7);
        (**(code **)(**(long **)(param_1 + 0x860) + 0x68))(*(long **)(param_1 + 0x860),uVar7);
      }
    }
    (**(code **)(**(long **)(param_1 + 0x860) + 0x70))(*(long **)(param_1 + 0x860),lVar3,local_a1);
    if (local_a1 == '\0') {
      puVar10 = *(ulong **)(lVar3 + 0x20);
      puVar1 = puVar10 + (ulong)*(uint *)(lVar3 + 0x28) * 2;
      for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
        while ((uVar5 = *puVar10 & 0xfffffffffffffff8, (*puVar10 >> 1 & 3) == 3 &&
               (3 < (uint)puVar10[1]))) {
          *(int *)(uVar5 + 0xf4) = *(int *)(uVar5 + 0xf4) + -1;
          if (((*puVar10 >> 1 & 3) != 3) || ((int)puVar10[1] != 5)) goto LAB_00a8cccc;
          puVar10 = puVar10 + 2;
          *(ulong *)(param_1 + 0x8e8) = uVar5;
          if (puVar1 == puVar10) goto LAB_00a8cd30;
        }
        uVar7 = *(int *)((long)puVar10 + 0xc) + *(int *)(lVar3 + 0x114);
        if (*(uint *)(uVar5 + 0x114) < uVar7) {
          *(uint *)(uVar5 + 0x114) = uVar7;
        }
        iVar2 = *(int *)(uVar5 + 0xec) + -1;
        *(int *)(uVar5 + 0xec) = iVar2;
        if ((iVar2 == 0) && (uVar5 != param_1 + 0x48U)) {
          (**(code **)(**(long **)(param_1 + 0x860) + 0x80))(*(long **)(param_1 + 0x860));
        }
LAB_00a8cccc:
      }
LAB_00a8cd30:
      *(byte *)(lVar3 + 0xfd) = *(byte *)(lVar3 + 0xfd) | 4;
    }
    else {
      FUN_00a86114(param_1,lVar3);
      *(byte *)(lVar3 + 0xfd) = *(byte *)(lVar3 + 0xfd) | 4;
    }
    lVar3 = (**(code **)(**(long **)(param_1 + 0x860) + 0x60))
                      (*(long **)(param_1 + 0x860),&local_a1);
  } while( true );
}

