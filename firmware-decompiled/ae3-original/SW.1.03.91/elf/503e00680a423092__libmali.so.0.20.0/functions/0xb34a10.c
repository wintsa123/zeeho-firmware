// 功能：功能未能确认；函数体调用了 FUN_00f01568、FUN_00b31c58。
// rea decompile_all
// name: FUN_00b34a10
// address: 0xb34a10
// body: available
// range: 0xb34a10-0xb34d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00b34a10(long param_1,undefined *param_2,undefined1 param_3,undefined1 param_4)

{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar1 = *(uint *)(*(long **)(param_1 + 0x80) + 2);
  lVar8 = **(long **)(param_1 + 0x80);
  if (uVar1 == 0) {
LAB_00b34c00:
    cVar7 = '\0';
    puVar3 = param_2;
  }
  else {
    uVar6 = ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1;
    lVar5 = (ulong)uVar6 * 0x18;
    if (param_2 != *(undefined **)(lVar8 + lVar5)) {
      if (*(undefined **)(lVar8 + lVar5) != (undefined *)0xfffffffffffffffc) {
        iVar4 = 1;
        do {
          uVar6 = uVar6 + iVar4;
          iVar4 = iVar4 + 1;
          uVar6 = uVar6 & uVar1 - 1;
          lVar5 = (ulong)uVar6 * 0x18;
          if (param_2 == *(undefined **)(lVar8 + lVar5)) goto LAB_00b34a60;
        } while (*(undefined **)(lVar8 + lVar5) != (undefined *)0xfffffffffffffffc);
      }
      goto LAB_00b34c00;
    }
LAB_00b34a60:
    lVar5 = lVar8 + lVar5;
    if (lVar5 == lVar8 + (ulong)uVar1 * 0x18) goto LAB_00b34c00;
    puVar3 = *(undefined **)(lVar5 + 8);
    cVar7 = *(char *)(lVar5 + 0x10);
  }
  cVar2 = DAT_013efe68;
  if ((((param_2 != PTR_DAT_013859e0) && (cVar2 = DAT_013f0460, param_2 != PTR_DAT_01384fc0)) &&
      (cVar2 = DAT_013efc08, param_2 != PTR_DAT_01385c00)) &&
     (cVar2 = DAT_013f0688, param_2 != PTR_DAT_01385c08)) {
    if (param_2 == PTR_DAT_013855f8) {
      if (DAT_013ef330 != '\0') {
        return 0;
      }
      goto LAB_00b34b94;
    }
    cVar2 = DAT_013eeeb8;
    if (((((param_2 != PTR_DAT_01385bf8) && (cVar2 = DAT_013eeb18, param_2 != PTR_DAT_01385180)) &&
         ((cVar2 = DAT_013ef790, param_2 != PTR_DAT_013861e0 &&
          ((cVar2 = DAT_013ef6d8, param_2 != PTR_DAT_01385618 &&
           (cVar2 = DAT_013eee00, param_2 != PTR_DAT_01385600)))))) &&
        (cVar2 = DAT_013f0518, param_2 != PTR_DAT_01385620)) &&
       (((cVar2 = DAT_013f0b50, param_2 != PTR_DAT_013858b8 &&
         (cVar2 = DAT_013eea60, param_2 != PTR_DAT_013858b0)) &&
        (cVar2 = DAT_013ef1a8, param_2 != PTR_DAT_01385608)))) goto LAB_00b34b94;
  }
  if (cVar2 != '\0') {
    return 0;
  }
LAB_00b34b94:
  if (puVar3 == (undefined *)0x0) {
    return 0;
  }
  if (cVar7 == '\0') {
    puVar3 = (undefined *)FUN_00f01568();
  }
  uVar9 = *(undefined8 *)(puVar3 + 0x10);
  FUN_00b31c58(param_1,puVar3,param_3,param_4);
  return uVar9;
}

