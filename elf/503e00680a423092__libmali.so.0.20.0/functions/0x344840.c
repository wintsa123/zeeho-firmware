// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2a 处的操作。
// rea decompile_all
// name: FUN_00344840
// address: 0x344840
// body: available
// range: 0x344840-0x344aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00344840(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  short local_80;
  undefined1 auStack_48 [64];
  long local_8;
  
  if (*(char *)(param_1 + 0x2a) != '\0') {
    iVar3 = FUN_00343b80();
    return iVar3;
  }
  *(undefined1 *)(param_1 + 0x2a) = 1;
  FUN_0053ba80(auStack_88,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  FUN_0053ba80(auStack_48,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  local_8 = param_4;
  iVar3 = FUN_003437e0(param_1,FUN_00343500,auStack_88,1);
  if (iVar3 == 0) {
    if (local_80 != 0) {
      cVar2 = FUN_00343620(auStack_88,auStack_48);
      if (cVar2 == '\0') {
        iVar3 = 3;
        goto LAB_00344944;
      }
      FUN_0053c2a0(&local_a0,auStack_48);
      iVar4 = FUN_0053c2e0(&local_a0,&local_a8,&local_b0);
      if ((iVar4 == 0) && (local_a8 != 0)) {
        do {
          lVar5 = local_b0;
          if (local_b0 != 0) {
            iVar4 = FUN_00329e00(local_b0);
            thunk_FUN_003a4640(lVar5);
            if (iVar4 != 0) {
              iVar3 = iVar4;
            }
          }
          iVar4 = FUN_0053c2e0(&local_a0,&local_a8,&local_b0);
        } while ((iVar4 == 0) && (local_a8 != 0));
        if (iVar3 != 0) goto LAB_00344944;
      }
    }
    local_a0 = param_4;
    local_98 = param_2;
    local_90 = param_3;
    iVar3 = FUN_003437e0(param_1,&LAB_00343480,&local_a0,1);
    if (iVar3 == 0) {
      iVar3 = FUN_00346a40(param_1,param_3,param_4,param_5);
    }
  }
LAB_00344944:
  FUN_0053baa0(auStack_48);
  FUN_0053baa0(auStack_88);
  lVar5 = *(long *)(param_1 + 0x30);
  if ((((lVar5 != 0) && (uVar1 = *(uint *)(param_1 + 0x48), uVar1 < 8)) &&
      (*(long *)(param_1 + 0x38) != 0)) &&
     ((lVar6 = *(long *)(*(long *)(param_1 + 0x38) + 0x10), param_4 != lVar6 && (lVar6 != 0)))) {
    iVar4 = *(int *)(lVar5 + 0x10c);
    if (0 < iVar4) {
      iVar4 = *(int *)(lVar5 + 0x108);
    }
    if (iVar4 != 0) {
      if ((uVar1 & 1) != 0) {
        FUN_003298a0(lVar6,1,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        FUN_003298a0(lVar6,0,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        FUN_003298a0(lVar6,2,*(undefined1 *)(param_1 + 0x4c));
      }
    }
  }
  if (*(short *)(param_1 + 0x26) != 0) {
    FUN_00343aa0(*(undefined8 *)(param_1 + 0x4a8),param_4);
  }
  *(undefined1 *)(param_1 + 0x2a) = 0;
  return iVar3;
}

