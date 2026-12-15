// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c780b0
// address: 0xc780b0
// body: available
// range: 0xc780b0-0xc783bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c780b0(long param_1,undefined8 param_2)

{
  uint uVar1;
  ulong *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong *local_40;
  ulong *local_38;
  ulong **local_30;
  uint local_28;
  uint local_24;
  ulong *apuStack_20 [4];
  
  local_30 = &local_40;
  cVar3 = FUN_00c25110(&local_30);
  puVar2 = local_40;
  if ((cVar3 != '\0') && (cVar3 = FUN_007c3f70(local_40), cVar3 != '\0')) {
    uVar1 = (uint)puVar2[1];
    if (uVar1 < 0x41) {
      iVar5 = (int)LZCOUNT(*puVar2);
      if (*puVar2 == 0) {
        iVar5 = 0x40;
      }
      iVar5 = iVar5 - (0x40 - uVar1);
    }
    else {
      iVar5 = FUN_00fd9f6c(puVar2);
    }
    uVar7 = FUN_00e985c8(param_1,(uVar1 - 1) - iVar5,0);
    return uVar7;
  }
  if (*(char *)(param_1 + 8) != '\x10') {
    return 0;
  }
  local_28 = 0;
  iVar5 = (int)*(undefined8 *)(param_1 + 0x20);
  local_24 = 4;
  local_30 = apuStack_20;
  if (iVar5 != 0) {
    iVar10 = 0;
    do {
      plVar6 = (long *)FUN_00e98888(param_2,iVar10);
      if (plVar6 == (long *)0x0) {
LAB_00c78208:
        if (local_30 == apuStack_20) {
          return 0;
        }
        free(local_30);
        return 0;
      }
      if ((char)plVar6[2] == '\t') {
        lVar8 = param_1;
        if (*(char *)(param_1 + 8) == '\x10') {
          lVar8 = **(long **)(param_1 + 0x10);
        }
        local_38 = (ulong *)FUN_00e939c8(lVar8);
        if (local_24 <= local_28) {
LAB_00c782a0:
          FUN_00ffe354(&local_30,apuStack_20,0,8);
        }
      }
      else {
        if (((char)plVar6[2] != '\r') &&
           (((*(char *)(*plVar6 + 8) != '\x10' ||
             (plVar6 = (long *)FUN_00e99134(), plVar6 == (long *)0x0)) || ((char)plVar6[2] != '\r'))
           )) goto LAB_00c78208;
        local_40 = (ulong *)(plVar6 + 3);
        puVar2 = local_40;
        uVar1 = *(uint *)(plVar6 + 4);
        lVar8 = param_1;
        if (uVar1 < 0x41) {
          uVar9 = *local_40;
          if ((uVar9 == 0) || ((uVar9 - 1 & uVar9) != 0)) goto LAB_00c78208;
          if (*(char *)(param_1 + 8) == '\x10') {
            lVar8 = **(long **)(param_1 + 0x10);
          }
          iVar4 = (int)LZCOUNT(uVar9);
          if (uVar9 == 0) {
            iVar4 = 0x40;
          }
          iVar4 = iVar4 - (0x40 - uVar1);
        }
        else {
          iVar4 = FUN_00fda1f4(local_40);
          if (iVar4 != 1) goto LAB_00c78208;
          if (*(char *)(param_1 + 8) == '\x10') {
            lVar8 = **(long **)(param_1 + 0x10);
          }
          iVar4 = FUN_00fd9f6c(puVar2);
        }
        local_38 = (ulong *)FUN_00e985c8(lVar8,(uVar1 - 1) - iVar4,0);
        if (local_24 <= local_28) goto LAB_00c782a0;
      }
      iVar10 = iVar10 + 1;
      local_30[local_28] = local_38;
      local_28 = local_28 + 1;
    } while (iVar10 != iVar5);
  }
  uVar7 = FUN_00e98150(local_30,local_28);
  if (local_30 != apuStack_20) {
    free(local_30);
  }
  return uVar7;
}

