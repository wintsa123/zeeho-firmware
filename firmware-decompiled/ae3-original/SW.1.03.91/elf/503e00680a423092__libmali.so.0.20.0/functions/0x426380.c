// 功能：功能未能确认；函数体调用了 FUN_003f7260、FUN_00512fa0。
// rea decompile_all
// name: FUN_00426380
// address: 0x426380
// body: available
// range: 0x426380-0x426627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426380(undefined8 *param_1,long param_2)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  
  piVar8 = *(int **)(param_2 + 8);
  if (*piVar8 == 0xc) {
    piVar8 = *(int **)(piVar8 + 2);
  }
  plVar11 = *(long **)(piVar8 + 8);
  if (plVar11 == (long *)0x0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      piVar8 = (int *)plVar11[1];
      uVar2 = (ulong)(*(byte *)((long)plVar11 + 0x57) >> 4);
      if (*piVar8 == 0xc) {
        piVar1 = piVar8 + 4;
        piVar8 = *(int **)(piVar8 + 2);
        uVar12 = uVar12 + *piVar1 * 4;
        puVar9 = &DAT_01355ec8 + uVar2 * 0x18;
        iVar6 = *(int *)(&DAT_01355ecc + uVar2 * 0x18);
        if (iVar6 != *piVar8) goto LAB_0042644c;
      }
      else {
        uVar12 = uVar12 + 4;
        puVar9 = &DAT_01355ec8 + uVar2 * 0x18;
        iVar6 = *(int *)(&DAT_01355ecc + uVar2 * 0x18);
        if (iVar6 != *piVar8) {
LAB_0042644c:
          uVar7 = *(uint *)(puVar9 + 0xc);
          iVar10 = *(int *)(puVar9 + 8);
          goto LAB_00426454;
        }
      }
      iVar10 = *(int *)(puVar9 + 8);
      uVar7 = *(uint *)(puVar9 + 0xc);
      if ((piVar8[7] != iVar10) || (iVar10 = piVar8[7], *(byte *)(piVar8 + 5) != uVar7)) {
LAB_00426454:
        lVar3 = FUN_003f7260(param_1[3],iVar6,uVar7,2,iVar10);
        if (lVar3 == 0) {
          FUN_00512fa0(param_1[2],0);
          return 0;
        }
        lVar3 = FUN_00425b20(*param_1);
        if (lVar3 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        lVar4 = FUN_00513ce0(*param_1,plVar11[0xc],plVar11[0xd]);
        if (lVar4 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        if (*(char *)(*(long *)(param_2 + 8) + 0x29) == '\0') {
          FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                       "The type of the local storage block member \'%s\' doesn\'t match the type of its format \'%s\' (type: \'%s\').\n"
                       ,lVar4,(&PTR_s_r32ui_01355ed8)[uVar2 * 3],lVar3);
          return 0;
        }
        lVar5 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                             *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
        if (lVar5 == 0) {
          FUN_00512fa0(param_1[2]);
        }
        FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                     "The type of the local storage block member \'%s.%s\' doesn\'t match the type of its format \'%s\' (type: \'%s\').\n"
                     ,lVar5,lVar4,(&PTR_s_r32ui_01355ed8)[uVar2 * 3],lVar3);
        return 0;
      }
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
    if (0x10 < uVar12) {
      lVar3 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                           *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
      if (lVar3 == 0) {
        FUN_00512fa0(param_1[2]);
      }
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "Local storage block \'%s\' uses %d bytes of storage, maximum allowed size is %d bytes.\n"
                   ,lVar3,uVar12,0x10);
      return 0;
    }
  }
  if (uVar12 < *(uint *)(param_1 + 0x5b)) {
    uVar12 = *(uint *)(param_1 + 0x5b);
  }
  *(uint *)(param_1 + 0x5b) = uVar12;
  return 1;
}

