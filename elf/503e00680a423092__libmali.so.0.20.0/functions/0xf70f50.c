// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f70f50
// address: 0xf70f50
// body: available
// range: 0xf70f50-0xf7116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f70f50(long param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong uVar2;
  size_t *psVar3;
  size_t *__dest;
  long *plVar5;
  long *plVar4;
  long unaff_x19;
  size_t unaff_x21;
  char *unaff_x25;
  long lVar6;
  char *local_90;
  uint local_88;
  undefined4 local_84;
  char acStack_80 [128];
  
  local_90 = acStack_80;
  local_88 = 0;
  local_84 = 0x80;
  if (*(char *)((long)param_2 + 0x11) != '\x01') {
LAB_00f70f90:
    FUN_010111f4(param_2,&local_90);
    unaff_x21 = (size_t)local_88;
    unaff_x25 = local_90;
    goto LAB_00f70fa4;
  }
  bVar1 = *(byte *)(param_2 + 2);
  if ((bVar1 != 1) && ((bVar1 == 0 || (3 < bVar1 - 3)))) goto LAB_00f70f90;
  switch((uint)bVar1) {
  case 1:
    unaff_x21 = 0;
    unaff_x25 = (char *)0x0;
    break;
  default:
    goto switchD_00f71044_caseD_2;
  case 3:
    unaff_x25 = (char *)*param_2;
    if (unaff_x25 == (char *)0x0) {
      unaff_x21 = 0;
    }
    else {
      unaff_x21 = strlen(unaff_x25);
    }
    break;
  case 4:
    unaff_x25 = *(char **)*param_2;
    unaff_x21 = *(size_t *)(unaff_x25 + -0x18);
    break;
  case 5:
    unaff_x21 = ((undefined8 *)*param_2)[1];
    unaff_x25 = *(char **)*param_2;
    break;
  case 6:
    unaff_x21 = (size_t)*(uint *)((undefined8 *)*param_2 + 1);
    unaff_x25 = *(char **)*param_2;
  }
LAB_00f70fa4:
  uVar2 = FUN_010054c4(param_1 + 0x2a0,unaff_x25,unaff_x21);
  lVar6 = *(long *)(param_1 + 0x2a0);
  unaff_x19 = *(long *)(lVar6 + (uVar2 & 0xffffffff) * 8);
  if ((unaff_x19 == 0) || (unaff_x19 == -8)) {
    if (unaff_x19 == -8) {
      *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + -1;
    }
    psVar3 = (size_t *)FUN_005c90c4(*(undefined8 *)(param_1 + 0x2b8),unaff_x21 + 0x11,8);
    *psVar3 = unaff_x21;
    psVar3[1] = 0;
    __dest = psVar3 + 2;
    if (unaff_x21 != 0) {
      __dest = memcpy(__dest,unaff_x25,unaff_x21);
    }
    *(undefined1 *)((long)__dest + unaff_x21) = 0;
    *(size_t **)(lVar6 + (uVar2 & 0xffffffff) * 8) = psVar3;
    *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = FUN_01005994(param_1 + 0x2a0,uVar2 & 0xffffffff);
    unaff_x19 = *(long *)(*(long *)(param_1 + 0x2a0) + (uVar2 & 0xffffffff) * 8);
    if ((unaff_x19 == 0) || (unaff_x19 == -8)) {
      plVar4 = (long *)(*(long *)(param_1 + 0x2a0) + (uVar2 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar5 = plVar4 + 1;
          unaff_x19 = *plVar4;
          plVar4 = plVar5;
        } while (unaff_x19 == 0);
      } while (unaff_x19 == -8);
    }
  }
  lVar6 = *(long *)(unaff_x19 + 8);
  if (lVar6 == 0) {
switchD_00f71044_caseD_2:
    lVar6 = FUN_00f70a7c(param_1,unaff_x25,unaff_x21,0,0);
    *(long *)(unaff_x19 + 8) = lVar6;
  }
  if (local_90 != acStack_80) {
    free(local_90);
  }
  return lVar6;
}

