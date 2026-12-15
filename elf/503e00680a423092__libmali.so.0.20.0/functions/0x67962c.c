// 功能：功能未能确认；可见对 SoftwareBreakpoint、malloc 的调用。
// rea decompile_all
// name: FUN_0067962c
// address: 0x67962c
// body: available
// range: 0x67962c-0x67985b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0067962c(long *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *__s;
  ulong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  size_t __size;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30 [2];
  undefined4 local_20;
  void *local_18 [2];
  int local_8;
  
  pcVar5 = *(code **)(**(long **)(param_3 + 0x10) + 0x70);
  if (pcVar5 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x679668);
    (*pcVar5)();
  }
  lVar3 = (*pcVar5)(*(long **)(param_3 + 0x10));
  iVar1 = *(int *)(lVar3 + 0x10);
  *(int *)(param_1 + 2) = iVar1;
  *param_1 = 0;
  uVar2 = iVar1 + 0x3fU >> 6;
  param_1[1] = 0;
  __size = (ulong)uVar2 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)__s;
  param_1[1] = (ulong)uVar2;
  if (uVar2 != 0) {
    memset(__s,0,__size);
  }
  FUN_005c0cdc(local_30,lVar3,param_3);
  FUN_005bfd40(local_18,lVar3,param_3);
  uVar4 = 0;
  if (local_8 + 0x3fU >> 6 != 0) {
    do {
      *(ulong *)((long)local_18[0] + uVar4 * 8) = ~*(ulong *)((long)local_18[0] + uVar4 * 8);
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar2;
    } while (uVar2 < local_8 + 0x3fU >> 6);
  }
  FUN_00677c74(local_18);
  FUN_005f5a98(local_30,local_18);
  uVar6 = local_20;
  uVar2 = FUN_00679114(local_30,0,local_20);
  if (uVar2 != 0xffffffff) {
    do {
      while (uVar2 != 4) {
        if ((int)uVar2 < 5) {
          if (uVar2 - 1 < 2) break;
        }
        else if ((uVar2 == 0x109) || ((0x108 < (int)uVar2 && (uVar2 - 0x17f < 8)))) break;
        FUN_00677cf0(&local_38,uVar2,*(undefined8 *)(param_2 + 8));
        FUN_006793b8(param_2 + 0x10,local_38,local_34);
        uVar6 = local_20;
        *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) =
             *(ulong *)(*param_1 + (ulong)(uVar2 >> 6) * 8) | 1L << (uVar2 & 0x3f);
        uVar2 = FUN_00679114(local_30,uVar2 + 1,local_20);
        if (uVar2 == 0xffffffff) goto LAB_00679808;
      }
      uVar2 = FUN_00679114(local_30,uVar2 + 1,uVar6);
    } while (uVar2 != 0xffffffff);
  }
LAB_00679808:
  free(local_18[0]);
  free(local_30[0]);
  return param_1;
}

