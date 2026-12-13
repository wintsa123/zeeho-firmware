// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e92ca4
// address: 0xe92ca4
// body: available
// range: 0xe92ca4-0xe92ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe92cfc to 0xe92b1c FUN_00e92b1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e92ca4(char *param_1,size_t param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  size_t *psVar4;
  size_t *__dest;
  undefined8 *puVar5;
  long *plVar7;
  long *plVar6;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if (param_1 + param_2 == param_1) {
LAB_00e92ce4:
    puVar2 = (undefined8 *)FUN_00e92b1c(param_3);
    return puVar2;
  }
  cVar1 = *param_1;
  pcVar9 = param_1;
  while (cVar1 == '\0') {
    pcVar9 = pcVar9 + 1;
    if (pcVar9 == param_1 + param_2) goto LAB_00e92ce4;
    cVar1 = *pcVar9;
  }
  lVar11 = *(long *)*param_3;
  uVar3 = FUN_010054c4(lVar11 + 0x600,param_1,param_2);
  lVar12 = *(long *)(lVar11 + 0x600);
  lVar10 = *(long *)(lVar12 + (uVar3 & 0xffffffff) * 8);
  if ((lVar10 == 0) || (lVar10 == -8)) {
    if (lVar10 == -8) {
      *(int *)(lVar11 + 0x610) = *(int *)(lVar11 + 0x610) + -1;
    }
    psVar4 = malloc(param_2 + 0x11);
    if (psVar4 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar4 = param_2;
      psVar4[1] = 0;
    }
    __dest = psVar4 + 2;
    if (param_2 != 0) {
      __dest = memcpy(__dest,param_1,param_2);
    }
    *(undefined1 *)((long)__dest + param_2) = 0;
    *(size_t **)(lVar12 + (uVar3 & 0xffffffff) * 8) = psVar4;
    *(int *)(lVar11 + 0x60c) = *(int *)(lVar11 + 0x60c) + 1;
    uVar3 = FUN_01005994(lVar11 + 0x600,uVar3 & 0xffffffff);
    lVar10 = *(long *)(*(long *)(lVar11 + 0x600) + (uVar3 & 0xffffffff) * 8);
    if ((lVar10 == 0) || (lVar10 == -8)) {
      plVar6 = (long *)(*(long *)(lVar11 + 0x600) + (uVar3 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar7 = plVar6 + 1;
          lVar10 = *plVar6;
          plVar6 = plVar7;
        } while (lVar10 == 0);
      } while (lVar10 == -8);
    }
  }
  puVar5 = *(undefined8 **)(lVar10 + 8);
  puVar2 = (undefined8 *)(lVar10 + 8);
  if (puVar5 == (undefined8 *)0x0) {
LAB_00e92d80:
    if (*(char *)(param_3 + 1) == '\x0e') {
      puVar5 = (undefined8 *)FUN_00f0bbf8(0x28,0);
      uVar8 = 0xb;
    }
    else {
      puVar5 = (undefined8 *)FUN_00f0bbf8(0x28,0);
      uVar8 = 0xc;
    }
    FUN_00f0beb0(puVar5,param_3,uVar8);
    puVar5[4] = 0;
    puVar5[3] = lVar10 + 0x10;
    *(uint *)((long)puVar5 + 0x14) = *(uint *)((long)puVar5 + 0x14) & 0xf0000000;
    *puVar2 = puVar5;
  }
  else {
    puVar2 = puVar5;
    if ((undefined8 *)*puVar5 != param_3) {
      do {
        puVar5 = (undefined8 *)puVar2[4];
        if (puVar5 == (undefined8 *)0x0) {
          puVar2 = puVar2 + 4;
          goto LAB_00e92d80;
        }
        puVar2 = puVar5;
      } while ((undefined8 *)*puVar5 != param_3);
    }
  }
  return puVar5;
}

