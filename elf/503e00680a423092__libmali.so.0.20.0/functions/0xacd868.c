// 功能：功能未能确认；函数体调用了 FUN_00acb9e0、FUN_009ecf78。
// rea decompile_all
// name: FUN_00acd868
// address: 0xacd868
// body: available
// range: 0xacd868-0xacdaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00acd868(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint *puVar5;
  uint unaff_w19;
  long lVar6;
  int iVar7;
  ulong unaff_x21;
  long lVar8;
  long lVar9;
  int local_10;
  undefined1 auStack_c [4];
  int local_8;
  undefined1 auStack_4 [4];
  
  if (**(short **)(param_2 + 0x18) == 0xf) {
    unaff_w19 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
    unaff_x21 = (ulong)*(uint *)(*(long *)(param_2 + 0x28) + 0x24);
  }
  else if (**(short **)(param_2 + 0x18) == 10) {
    puVar5 = *(uint **)(param_2 + 0x28);
    unaff_w19 = puVar5[1];
    if (((int)*(undefined8 *)(puVar5 + 0x1c) == 0) || ((*puVar5 >> 8 & 0xfff) == 0)) {
      unaff_x21 = (ulong)puVar5[0x11];
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x88) + 0x80))();
      unaff_x21 = (ulong)*(uint *)(*(long *)(param_2 + 0x28) + 0x44);
    }
  }
  if (0 < (int)unaff_w19) {
    return '\0';
  }
  iVar7 = (int)unaff_x21;
  if (0 < iVar7) {
    return '\0';
  }
  cVar2 = FUN_00acb9e0(unaff_w19,param_2,*(undefined8 *)(param_1 + 0x80));
  if (cVar2 == '\0') {
    return '\0';
  }
  lVar8 = *(long *)(param_2 + 0x20);
  puVar3 = (undefined8 *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),unaff_w19);
  if (iVar7 == 0) {
    lVar6 = **(long **)(*(long *)(param_1 + 0x80) + 0xf8);
  }
  else {
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + (unaff_x21 & 0x7fffffff) * 0x10
                     + 8);
  }
  if (lVar6 != 0) {
    if (-1 < *(char *)(lVar6 + 3)) goto LAB_00acd944;
    lVar6 = *(long *)(lVar6 + 0x18);
    if (lVar6 != 0) {
      if (*(char *)(lVar6 + 3) < '\0') {
        do {
          lVar6 = *(long *)(lVar6 + 0x18);
          if (lVar6 == 0) break;
        } while (*(char *)(lVar6 + 3) < '\0');
      }
      goto LAB_00acd944;
    }
  }
  lVar6 = 0;
LAB_00acd944:
  do {
    if (lVar6 == 0) {
      return '\0';
    }
    lVar9 = *(long *)(lVar6 + 8);
    if ((param_2 != lVar9) &&
       (((**(short **)(lVar9 + 0x18) == 0xf || (**(short **)(lVar9 + 0x18) == 10)) &&
        (lVar8 == *(long *)(lVar9 + 0x20))))) {
      FUN_00acb620(*(undefined8 *)(param_1 + 0x88),param_2,&local_8,&local_10,auStack_4,auStack_c);
      if (local_10 == iVar7) {
        local_10 = local_8;
      }
      iVar1 = local_10;
      if (((local_10 < 1) &&
          (cVar2 = FUN_00acb9e0(local_10,lVar9,*(undefined8 *)(param_1 + 0x80)), cVar2 == '\0')) &&
         (uVar4 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),iVar1), *(int *)(puVar3 + 1) != 0)) {
        cVar2 = FUN_009f8b64(uVar4,puVar3,*puVar3);
        if (cVar2 != '\0') {
          return cVar2;
        }
        lVar9 = *(long *)(lVar6 + 8);
      }
      else {
        lVar9 = *(long *)(lVar6 + 8);
      }
    }
    do {
      lVar6 = *(long *)(lVar6 + 0x18);
      if (lVar6 == 0) {
        return '\0';
      }
    } while ((*(char *)(lVar6 + 3) < '\0') || (*(long *)(lVar6 + 8) == lVar9));
  } while( true );
}

