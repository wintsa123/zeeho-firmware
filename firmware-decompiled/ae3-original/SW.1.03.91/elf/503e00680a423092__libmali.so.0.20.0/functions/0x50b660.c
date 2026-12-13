// 功能：功能未能确认；可见对 strtoull、snprintf 的调用。
// rea decompile_all
// name: FUN_0050b660
// address: 0x50b660
// body: available
// range: 0x50b660-0x50b8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050b660(long param_1,long param_2,long *param_3,uint param_4)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  char acStack_880 [128];
  ulong local_800 [64];
  ulong local_600 [64];
  char *local_400 [128];
  
  memset(local_800,0,0x200);
  lVar13 = 0;
  memset(local_600,0,0x200);
  *param_3 = 0;
  uVar4 = FUN_004c0160(*(undefined8 *)(param_2 + 0xe8),"current_variant_flags");
  pcVar5 = (char *)FUN_004c0280(*(undefined8 *)(param_2 + 0xe8),"target_variants_flags");
  if (pcVar5 != (char *)0x0) {
    while( true ) {
      iVar2 = (int)lVar13;
      if (*pcVar5 != '$') break;
      local_400[0] = (char *)0x0;
      uVar6 = strtoull(pcVar5 + 1,local_400,0);
      iVar2 = iVar2 + 1;
      local_800[lVar13] = uVar6;
      lVar13 = lVar13 + 1;
      if ((*local_400[0] == '\0') || (pcVar5 = local_400[0], lVar13 == 0x40)) goto LAB_0050b734;
    }
    if (iVar2 == 0) {
      return 1;
    }
LAB_0050b734:
    uVar10 = 0;
    puVar1 = local_800 + (ulong)(iVar2 - 1) + 1;
    puVar7 = local_800;
    uVar12 = 0;
    do {
      while( true ) {
        uVar11 = (uint)uVar12;
        uVar8 = *puVar7;
        if (uVar8 != (uVar8 | uVar4 | param_4)) break;
        puVar7 = puVar7 + 1;
        uVar11 = uVar11 + 1;
        local_800[uVar12] = uVar8;
        uVar12 = (ulong)uVar11;
        if (puVar7 == puVar1) goto LAB_0050b7a8;
      }
      puVar7 = puVar7 + 1;
      local_600[uVar10] = uVar8;
      uVar10 = uVar10 + 1;
    } while (puVar7 != puVar1);
LAB_0050b7a8:
    if (uVar10 != 0) {
      snprintf(acStack_880,0x80,"%s_0x%x",*(char **)(param_2 + 0x30),param_4);
      lVar13 = FUN_004c4e00(param_1,acStack_880,param_2);
      if ((lVar13 != 0) &&
         (iVar2 = FUN_004c3e40(*(undefined8 *)(param_1 + 0x58),lVar13), iVar2 != 0)) {
        lVar9 = 0;
        iVar2 = 0;
        do {
          puVar7 = local_600 + lVar9;
          lVar9 = lVar9 + 1;
          iVar3 = snprintf((char *)((long)local_400 + (long)iVar2),0x400 - (long)iVar2,"$0x%x",
                           (uint)*puVar7);
          iVar2 = iVar2 + iVar3;
        } while ((uint)lVar9 < uVar10);
        iVar2 = FUN_004c05c0(*(undefined8 *)(param_2 + 0xe8),"target_variants_flags",local_400);
        if (iVar2 != 0) {
          lVar9 = 0;
          iVar2 = 0;
          if (uVar11 != 0) {
            do {
              puVar7 = local_800 + lVar9;
              lVar9 = lVar9 + 1;
              iVar3 = snprintf((char *)((long)local_400 + (long)iVar2),0x400 - (long)iVar2,"$0x%x",
                               (uint)*puVar7);
              iVar2 = iVar2 + iVar3;
            } while ((uint)lVar9 < uVar11);
            iVar2 = FUN_004c05c0(*(undefined8 *)(lVar13 + 0xe8),"target_variants_flags",local_400);
            if (iVar2 == 0) {
              return 0;
            }
          }
          *param_3 = lVar13;
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}

