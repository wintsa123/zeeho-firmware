// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0097f4cc
// address: 0x97f4cc
// body: available
// range: 0x97f4cc-0x97f73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097f4cc(long param_1,undefined8 param_2,long param_3)

{
  undefined8 ***pppuVar1;
  undefined8 *puVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined2 local_38;
  undefined1 local_36;
  undefined8 ***local_30;
  uint local_28;
  long local_18;
  long local_10;
  
  puVar2 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  lVar6 = *(long *)(param_3 + 0x10);
  lVar3 = FUN_00fcdc28();
  if (*(long *)(lVar6 + 0x20) == lVar3) {
    FUN_00fd3790(&local_18,lVar6 + 0x20);
  }
  else {
    FUN_00fce17c();
  }
  if (local_18 == lVar3) {
    FUN_00fd4a20(&local_30,&local_18);
  }
  else {
    FUN_00fd1234(&local_30,&local_18);
  }
  pppuVar1 = local_30;
  if (local_28 < 0x41) {
    pppuVar1 = &local_30;
  }
  uVar5 = local_28 >> 3;
  pcVar4 = (char *)FUN_009507a4(*(undefined8 *)(param_1 + 0xc0));
  if (*pcVar4 == '\0') {
    uVar12 = 0;
    iVar10 = 1;
  }
  else {
    uVar12 = uVar5 - 1;
    uVar5 = 0xffffffff;
    iVar10 = -1;
  }
  if (uVar5 != uVar12) {
    puVar11 = (undefined1 *)((long)pppuVar1 + (long)(int)uVar12);
    do {
      local_36 = 1;
      local_38 = 0xb;
      uVar12 = uVar12 + iVar10;
      FUN_0097e9e0(param_1,puVar2,0,&local_38,*puVar11);
      puVar11 = puVar11 + iVar10;
    } while (uVar5 != uVar12);
  }
  FUN_0097f2f8(param_1,param_2,0x1c,puVar2);
  if ((0x40 < local_28) && (local_30 != (undefined8 ***)0x0)) {
    operator_delete__(local_30);
  }
  if (local_18 == lVar3) {
    if (local_10 != 0) {
      lVar3 = local_10 + *(long *)(local_10 + -8) * 0x20;
      while (lVar6 = lVar3, local_10 != lVar3) {
        while (lVar3 = lVar6 + -0x20, *(long *)(lVar6 + -0x18) != local_18) {
          FUN_00fce240(lVar6 + -0x18);
          lVar6 = lVar3;
          if (local_10 == lVar3) goto LAB_0097f694;
        }
        lVar6 = *(long *)(lVar6 + -0x10);
        if (lVar6 != 0) {
          lVar8 = lVar6 + *(long *)(lVar6 + -8) * 0x20;
          while (lVar9 = lVar8, lVar6 != lVar8) {
            while (lVar8 = lVar9 + -0x20, *(long *)(lVar9 + -0x18) != local_18) {
              FUN_00fce240(lVar9 + -0x18);
              lVar9 = lVar8;
              if (lVar6 == lVar8) goto LAB_0097f6f0;
            }
            lVar9 = *(long *)(lVar9 + -0x10);
            if (lVar9 != 0) {
              for (lVar7 = lVar9 + *(long *)(lVar9 + -8) * 0x20; lVar9 != lVar7;
                  lVar7 = lVar7 + -0x20) {
                FUN_005deeac(lVar7 + -0x18);
              }
              operator_delete__((void *)(lVar9 + -8));
            }
          }
LAB_0097f6f0:
          operator_delete__((void *)(lVar6 + -8));
        }
      }
LAB_0097f694:
      operator_delete__((void *)(local_10 + -8));
      return;
    }
  }
  else {
    FUN_00fce240(&local_18);
  }
  return;
}

