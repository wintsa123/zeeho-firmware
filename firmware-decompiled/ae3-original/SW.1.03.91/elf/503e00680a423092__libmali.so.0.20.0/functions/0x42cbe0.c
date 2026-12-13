// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0042cbe0
// address: 0x42cbe0
// body: available
// range: 0x42cbe0-0x42ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042cbe0(undefined8 *param_1,undefined8 *param_2,ulong param_3,long param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  int *piVar5;
  long *plVar6;
  
  piVar5 = (int *)*param_2;
  iVar2 = *piVar5;
  if (iVar2 == 0x2d) goto LAB_0042cd14;
  do {
    if (iVar2 == 10) break;
LAB_0042cc20:
    if ((iVar2 != 0xc) && (iVar2 != 0x5f)) {
      return 1;
    }
    if (((**(int **)(piVar5 + 2) == 0xc) || (**(int **)(piVar5 + 2) == 0x5f)) &&
       (*(uint *)(param_1[6] + 0x10) < 3)) {
      FUN_00512fc0(param_1[2],0xc,param_5,"Arrays of arrays are prohibited.\n");
      return 0;
    }
    if (iVar2 != 0x5f) {
      return 1;
    }
    if (*(long *)(piVar5 + 4) == 0) {
      puVar4 = (undefined4 *)FUN_003f7640(*param_1,piVar5);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0042ce18;
      *(undefined8 *)(puVar4 + 4) = 0;
      *param_2 = puVar4;
      *puVar4 = 0xc;
      if ((*(char *)((long)puVar4 + 0x19) != '\0') && (*(char *)(puVar4 + 6) == '\0')) {
        puVar4[4] = 0;
        goto LAB_0042ccec;
      }
      if (param_3 == 0xffffffffffffffff) {
        FUN_00512fc0(param_1[2],0x23,param_5,"Array size must be defined.\n");
        return 0;
      }
      piVar5 = *(int **)(puVar4 + 2);
      puVar4[4] = (int)param_3;
      iVar2 = *piVar5;
      if (param_4 != 0) goto LAB_0042ccf8;
LAB_0042cdd8:
      param_4 = 0;
      param_3 = 0xffffffffffffffff;
    }
    else {
      lVar3 = FUN_0042c8e0(param_1,*(long *)(piVar5 + 4),0);
      if (lVar3 == 0) {
        return 0;
      }
      puVar4 = (undefined4 *)FUN_003f7640(*param_1,*param_2);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0042ce18:
        FUN_00512fa0(param_1[2]);
        return 0;
      }
      *(long *)(puVar4 + 4) = lVar3;
      *param_2 = puVar4;
      cVar1 = FUN_003f5d00(lVar3);
      if (((cVar1 == '\0') || (**(int **)(lVar3 + 8) != 2)) ||
         ((char)(*(int **)(lVar3 + 8))[5] != '\x01')) {
        FUN_00512fc0(param_1[2],0x20,param_5,"Array size must be a constant integral expression.\n")
        ;
        return 0;
      }
      *puVar4 = 0xc;
      lVar3 = FUN_0041ee00(*(undefined8 *)(lVar3 + 8),**(undefined8 **)(lVar3 + 0x38));
      if (lVar3 < 1) {
        FUN_00512fc0(param_1[2],0x22,param_5,"Array size must be greater than zero.\n");
        return 0;
      }
      puVar4[4] = (int)lVar3;
LAB_0042ccec:
      piVar5 = *(int **)(puVar4 + 2);
      iVar2 = *piVar5;
      if (param_4 == 0) goto LAB_0042cdd8;
LAB_0042ccf8:
      if (iVar2 != 0x5f) goto LAB_0042cdd8;
      param_3 = (ulong)*(uint *)(param_4 + 0x10);
      param_4 = *(long *)(param_4 + 8);
    }
    param_2 = (undefined8 *)(puVar4 + 2);
  } while (iVar2 != 0x2d);
LAB_0042cd14:
  plVar6 = *(long **)(piVar5 + 8);
  if (plVar6 != (long *)0x0) {
    do {
      iVar2 = FUN_0042cbe0(param_1,plVar6 + 1,0xffffffffffffffff,0,
                           *(undefined4 *)((long)plVar6 + 0x74));
      if (iVar2 == 0) {
        return 0;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    piVar5 = (int *)*param_2;
    iVar2 = *piVar5;
  }
  goto LAB_0042cc20;
}

