// 功能：功能未能确认；函数体调用了 FUN_003844a0、FUN_00380580。
// rea decompile_all
// name: FUN_00380580
// address: 0x380580
// body: available
// range: 0x380580-0x380807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00380580(uint *param_1,int param_2,uint param_3,int *param_4,long param_5,uint *param_6,
                 char param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int local_4;
  
  if ((*param_1 == 0) || (param_3 <= *param_6)) {
    return;
  }
  uVar9 = 0;
  do {
    lVar7 = *(long *)(param_1 + 2);
    lVar10 = *(long *)(lVar7 + uVar9 * 8);
    iVar4 = *(int *)(lVar10 + 0x3c);
    lVar8 = lVar10;
    if (iVar4 == 8) {
      iVar5 = *(int *)(lVar10 + 0x20);
      if ((iVar5 == 0) || (param_2 == 5)) {
        iVar5 = 1;
      }
      iVar11 = 1;
      while( true ) {
        lVar8 = *(long *)(lVar8 + 0x18);
        iVar4 = *(int *)(lVar8 + 0x3c);
        if (iVar4 != 8) break;
        iVar11 = iVar11 * iVar5;
        iVar5 = *(int *)(lVar8 + 0x20);
      }
    }
    else {
      iVar5 = 1;
      iVar11 = 1;
    }
    if (iVar4 == 6) {
      iVar11 = iVar11 * iVar5;
LAB_00380634:
      cVar3 = FUN_003844a0(lVar10);
      if (cVar3 == '\0') {
LAB_003806f0:
        if (*(char *)(lVar10 + 0x84) != '\0') {
          if (*(int *)(lVar8 + 0x3c) != 10) {
            if (*(int *)(lVar8 + 0x3c) != 6) goto LAB_0038069c;
            param_2 = 10;
          }
          for (; iVar11 != 0; iVar11 = iVar11 + -1) {
            FUN_00380580(lVar8 + 0x18,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
        }
      }
      else if (param_7 == '\0') {
        *param_4 = *param_4 + iVar11;
      }
      else if (iVar11 != 0) goto LAB_00380650;
    }
    else {
      if (iVar4 != 10) goto LAB_00380634;
      uVar1 = *(uint *)(lVar8 + 0x7c);
      uVar6 = 0;
      while( true ) {
        lVar7 = *(long *)(lVar7 + (ulong)uVar6 * 8);
        uVar2 = *(uint *)(lVar7 + 0x7c);
        FUN_00385540(lVar7,&local_4);
        if ((uVar1 < uVar2 + local_4) && (uVar2 <= uVar1)) goto LAB_003807b4;
        uVar6 = uVar6 + 1;
        if (*param_1 <= uVar6) break;
        lVar7 = *(long *)(param_1 + 2);
      }
      uVar6 = 0xffffffff;
LAB_003807b4:
      if (param_8 != uVar6) {
        iVar11 = 1;
        goto LAB_00380634;
      }
      cVar3 = FUN_003844a0(lVar10);
      if (cVar3 == '\0') {
        param_7 = '\x01';
        iVar11 = 1;
        goto LAB_003806f0;
      }
      iVar11 = 1;
LAB_00380650:
      uVar6 = *param_6;
      if (param_3 <= uVar6) {
        return;
      }
      iVar4 = *param_4;
      while( true ) {
        *(int *)(param_5 + (ulong)uVar6 * 4) = iVar4;
        iVar11 = iVar11 + -1;
        *param_6 = *param_6 + 1;
        iVar4 = *param_4 + 1;
        *param_4 = iVar4;
        if (iVar11 == 0) break;
        uVar6 = *param_6;
        if (param_3 <= uVar6) {
          return;
        }
      }
      param_7 = '\x01';
    }
LAB_0038069c:
    uVar6 = (int)uVar9 + 1;
    uVar9 = (ulong)uVar6;
    if (*param_1 <= uVar6) {
      return;
    }
    if (param_3 <= *param_6) {
      return;
    }
  } while( true );
}

