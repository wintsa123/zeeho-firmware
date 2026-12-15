// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a06cc
// address: 0x9a06cc
// body: available
// range: 0x9a06cc-0x9a091f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a06cc(long param_1,long param_2,undefined8 param_3,undefined2 param_4,char *param_5)

{
  char cVar1;
  long lVar2;
  undefined **ppuVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  size_t __size;
  uint uVar9;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined1 *local_60;
  undefined1 auStack_50 [52];
  undefined4 local_1c;
  undefined8 local_8;
  
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x10;
  lVar6 = *(long *)(param_1 + 0x58);
  lVar2 = (lVar6 + 0xfU & 0xfffffffffffffff0) - lVar6;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar6) < lVar2 + 0x10U) {
    uVar9 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    ppuVar3 = malloc(__size);
    if (ppuVar3 == (undefined **)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    local_68 = ppuVar3;
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar7 = (undefined8 *)((long)ppuVar3 + 0xfU & 0xfffffffffffffff0);
    *(undefined ***)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = local_68;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)ppuVar3 + __size;
    *(undefined8 **)(param_1 + 0x58) = puVar7 + 2;
  }
  else {
    puVar7 = (undefined8 *)(lVar6 + lVar2);
    *(undefined8 **)(param_1 + 0x58) = puVar7 + 2;
  }
  *puVar7 = 0;
  *(undefined4 *)(puVar7 + 1) = 0;
  FUN_0097d18c(&local_68,*(undefined8 *)(param_1 + 0xc0),param_1);
  if (*(int *)(param_2 + 0x38) == 0) {
    lVar2 = 0;
    FUN_0097a1d8(&local_68,0);
    if (*param_5 != '\0') {
      local_78 = 0;
      local_70 = 0;
      goto LAB_009a07f0;
    }
LAB_009a07cc:
    local_1c = 2;
  }
  else {
    lVar2 = *(long *)(*(long *)(param_2 + 0x30) + 8);
    FUN_0097a1d8(&local_68,lVar2);
    if (*param_5 == '\0') goto LAB_009a07cc;
  }
  local_78 = 0;
  local_70 = 0;
  if (lVar2 != 0) {
    local_78 = *(undefined8 *)(lVar2 + 0x18);
    local_70 = *(undefined8 *)(lVar2 + 0x20);
  }
LAB_009a07f0:
  uVar5 = 0;
  plVar4 = *(long **)(*(long *)(*(long *)(param_1 + 0xc0) + 0x90) + 0x10);
  pcVar8 = *(code **)(*plVar4 + 0x70);
  if (pcVar8 != (code *)&LAB_005bb30c) {
    uVar5 = (*pcVar8)(plVar4,0);
  }
  cVar1 = FUN_0097989c(&local_68,uVar5,&local_78,*(undefined4 *)(param_5 + 4),0);
  if (cVar1 != '\0') {
    FUN_00979d10(&local_68,&local_78,0);
    FUN_0097a164(&local_68);
    FUN_00980788(param_1,param_3,param_4,local_8);
  }
  local_68 = &PTR___cxa_pure_virtual_013a52b0;
  if (local_60 != auStack_50) {
    free(local_60);
  }
  return;
}

