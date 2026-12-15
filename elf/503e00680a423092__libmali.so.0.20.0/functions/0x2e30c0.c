// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: thunk_FUN_002feae0
// address: 0x2e30c0
// body: available
// range: 0x2e30c0-0x2e30c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_002feae0(long param_1,undefined8 param_2,int param_3,uint param_4,uint param_5,
                  undefined1 *param_6,undefined1 param_7)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  
  lVar7 = *(long *)(param_1 + 0x79c0);
  cVar1 = *(char *)(lVar7 + 0x5b8);
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x79d4) != *(int *)(lVar7 + 0x5bc)) {
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
      cVar1 = '\0';
    }
    if ((param_3 == *(int *)(lVar7 + 0x5c0)) || (*(char *)(lVar7 + 0x5b9) == '\0')) {
      if (*(uint *)(lVar7 + 0x5c4) == 0) {
        if (1 < param_5) goto LAB_002fecd4;
      }
      else if (*(uint *)(lVar7 + 0x5c4) < param_4) goto LAB_002fecd4;
      if (cVar1 != '\0') goto LAB_002feb48;
    }
    else {
LAB_002fecd4:
      *(undefined1 *)(lVar7 + 0x5b8) = 0;
    }
  }
  cVar1 = FUN_002fe520(param_1,param_1 + 0x79b8,lVar7,param_3,param_4,param_5,param_7);
  if (cVar1 == '\0') {
    return 0;
  }
LAB_002feb48:
  pcVar8 = (char *)(lVar7 + 0x5cb);
  puVar5 = (undefined8 *)(lVar7 + 0x28);
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if ((-1 < cVar1) && (cVar1 = FUN_0025d6e0(*puVar5,param_2,0,0), cVar1 == '\0')) {
      return 0;
    }
    puVar5 = puVar5 + 6;
  } while (puVar5 != (undefined8 *)(lVar7 + 0x328));
  if ((*(int *)(lVar7 + 0x5e8) != 0) &&
     (cVar1 = FUN_002e14a0(param_1,param_3,param_4,param_5), cVar1 == '\0')) {
    return 0;
  }
  if (-1 < *(char *)(lVar7 + 0x5ca)) {
    lVar6 = **(long **)(*(long *)(param_1 + 0xcc8) + 0x278);
    if (((*(int *)(param_1 + 0x7b28) == 0) || (*(int *)(param_1 + 0x7b28) != *(int *)(lVar6 + 8)))
       || (*(int *)(param_1 + 0x7b2c) != *(int *)(lVar6 + 0xc))) {
      if (*(char *)(param_1 + 0x8218) == '\0') {
        lVar3 = *(long *)(param_1 + 0x38);
      }
      else {
        lVar3 = *(long *)(param_1 + 0x8210) + 0x10;
      }
      iVar2 = FUN_003a5fa0(lVar3,param_1 + 0x7b30,0x100,6);
      if (iVar2 != 0) {
        FUN_002b8dc0(param_1,iVar2);
        return 0;
      }
      memcpy(*(void **)(param_1 + 0x7b30),(void *)(param_1 + 0x79e8),0x100);
      if (((*(int *)(param_1 + 0x7b28) == 0) || (*(int *)(param_1 + 0x7b28) != *(int *)(lVar6 + 8)))
         || (*(int *)(param_1 + 0x7b2c) != *(int *)(lVar6 + 0xc))) {
        *(undefined8 *)(param_1 + 0x7b28) = *(undefined8 *)(lVar6 + 8);
      }
      iVar2 = *(int *)(param_1 + 0x7b40) + 1;
      *(int *)(param_1 + 0x7b40) = iVar2;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x7b40);
    }
    if (iVar2 != *(int *)(lVar7 + 0x5e0)) {
      puVar4 = (ulong *)FUN_00361640(lVar7 + 0x848,(long)*(char *)(lVar7 + 0x5ca));
      *puVar4 = *(ulong *)(param_1 + 0x7b30) & 0xffffffffffffc0 | *puVar4 & 0xff0000000000003f;
      FUN_00361660(lVar7 + 0x848,(long)*(char *)(lVar7 + 0x5ca),1);
      *(undefined4 *)(lVar7 + 0x5e0) = *(undefined4 *)(param_1 + 0x7b40);
    }
  }
  lVar6 = lVar7 + 0x848;
  if (lVar6 != *(long *)(param_1 + 0x79b8)) {
    *(long *)(param_1 + 0x79b8) = lVar6;
    FUN_003609a0(param_1 + 0x667d0,lVar6);
  }
  if (*(int *)(lVar7 + 0x5c4) == 0) {
    return 1;
  }
  *param_6 = *(undefined1 *)(lVar7 + 0x5c8);
  return 1;
}

