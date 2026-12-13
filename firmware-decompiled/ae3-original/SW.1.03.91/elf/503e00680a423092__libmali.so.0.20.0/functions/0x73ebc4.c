// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0073ebc4
// address: 0x73ebc4
// body: available
// range: 0x73ebc4-0x73eef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0073ebc4(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar17 = *(long *)(*(long *)(param_1 + 0x28) + 0x38);
  puVar18 = *(undefined8 **)(lVar17 + 0x28);
  FUN_00ed90f4(*puVar18);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar8 = FUN_00efdacc(puVar18,local_18);
  if (lVar8 == 0) {
LAB_0073ee30:
    FUN_00f0c9c8(lVar17);
  }
  else {
    lVar8 = FUN_00ef12dc(lVar8,0);
    lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10);
    if (lVar8 == 0) goto LAB_0073ee30;
    FUN_00ec4f80(lVar17);
    FUN_00ed90f4();
    lVar9 = FUN_00efcee8(lVar17,"function_metadata",0x11);
    if ((((lVar9 == 0) ||
         (lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10), lVar9 == 0)
         ) || (lVar9 = *(long *)(lVar9 + 0x78), lVar9 == 0)) ||
       ((*(char *)(lVar9 + 0x18) == '\0' && (*(char *)(lVar9 + 0x19) == '\0')))) {
      piVar10 = *(int **)(lVar8 + 0x18);
      if (*(long *)(lVar8 + 0x10) == 0) {
        if (piVar10 != (int *)0x0) {
          iVar7 = *piVar10;
LAB_0073ee54:
          if ((iVar7 == 3) || (iVar7 == 5)) goto LAB_0073ec80;
          goto LAB_0073ed1c;
        }
        piVar11 = *(int **)(lVar8 + 0x20);
        if (((piVar11 != (int *)0x0) || (piVar11 = *(int **)(lVar8 + 0x28), piVar11 != (int *)0x0))
           || ((piVar11 = *(int **)(lVar8 + 0x30), piVar11 != (int *)0x0 ||
               (piVar11 = *(int **)(lVar8 + 0x38), piVar11 != (int *)0x0)))) {
          iVar7 = *piVar11;
          goto LAB_0073ee54;
        }
        if (*(int **)(lVar8 + 0x40) != (int *)0x0) {
          iVar7 = **(int **)(lVar8 + 0x40);
          goto LAB_0073ee54;
        }
      }
      else {
LAB_0073ed1c:
        bVar19 = 1;
        bVar4 = 0;
        if (piVar10 != (int *)0x0) goto LAB_0073ec88;
      }
      if (*(long *)(lVar8 + 0x20) != 0) {
        bVar19 = 0;
        bVar4 = 1;
        goto LAB_0073ec88;
      }
      if (*(long *)(lVar8 + 0x28) == 0) {
        bVar19 = 1;
        bVar4 = 0;
        if ((((*(long *)(lVar8 + 0x30) != 0) || (*(long *)(lVar8 + 0x38) != 0)) ||
            (*(long *)(lVar8 + 0x40) != 0)) || (*(long *)(lVar8 + 0x10) != 0)) goto LAB_0073ec88;
        auVar20 = FUN_00f0c9c8(lVar17);
        if ((6 < auVar20._8_8_) && (iVar7 = memcmp(auVar20._0_8_,"__entry",7), iVar7 == 0))
        goto LAB_0073ec88;
      }
    }
  }
LAB_0073ec80:
  bVar19 = 1;
  bVar4 = 0;
LAB_0073ec88:
  uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  lVar8 = *(long *)(param_1 + uVar3 * -0x18 + 0x30);
  uVar1 = *(uint *)(lVar8 + 0x20);
  if (uVar1 < 0x41) {
    uVar14 = *(ulong *)(lVar8 + 0x18);
  }
  else {
    uVar14 = **(ulong **)(lVar8 + 0x18);
  }
  uVar12 = (uint)(uVar14 >> 0x14) & 7;
  uVar14 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  lVar17 = *(long *)(param_2 + uVar14 * -0x18 + 0x30);
  uVar2 = *(uint *)(lVar17 + 0x20);
  if (uVar2 < 0x41) {
    uVar5 = (uint)(*(ulong *)(lVar17 + 0x18) >> 0x14);
  }
  else {
    uVar5 = (uint)(**(ulong **)(lVar17 + 0x18) >> 0x14);
  }
  bVar6 = false;
  if ((uVar12 == (uVar5 & 7)) && (bVar6 = false, !(bool)(bVar4 & uVar12 == 6))) {
    if ((bool)(bVar19 & uVar12 == 7)) {
      bVar6 = false;
    }
    else {
      puVar18 = *(undefined8 **)(lVar8 + 0x18);
      if (0x40 < uVar1) {
        puVar18 = (undefined8 *)*puVar18;
      }
      iVar7 = (int)((ulong)puVar18 & 0x3f);
      if (((ulong)puVar18 & 0x3f) == 0x10) {
        iVar7 = -1;
      }
      puVar18 = *(undefined8 **)(lVar17 + 0x18);
      if (0x40 < uVar2) {
        puVar18 = (undefined8 *)*puVar18;
      }
      iVar13 = (int)((ulong)puVar18 & 0x3f);
      if (((ulong)puVar18 & 0x3f) == 0x10) {
        iVar13 = -1;
      }
      bVar6 = false;
      if (iVar7 == iVar13) {
        puVar15 = *(ulong **)(lVar8 + 0x18);
        if (0x40 < uVar1) {
          puVar15 = (ulong *)*puVar15;
        }
        uVar16 = (ulong)puVar15 >> 6 & 0x3f;
        iVar7 = (int)uVar16;
        if (uVar16 == 0x10) {
          iVar7 = -1;
        }
        puVar15 = *(ulong **)(lVar17 + 0x18);
        if (0x40 < uVar2) {
          puVar15 = (ulong *)*puVar15;
        }
        uVar16 = (ulong)puVar15 >> 6 & 0x3f;
        iVar13 = (int)uVar16;
        if (uVar16 == 0x10) {
          iVar13 = -1;
        }
        if ((iVar7 == iVar13) &&
           (*(long *)(param_1 + uVar3 * -0x18) == *(long *)(param_2 + uVar14 * -0x18))) {
          bVar6 = *(long *)(param_1 + uVar3 * -0x18 + 0x18) ==
                  *(long *)(param_2 + uVar14 * -0x18 + 0x18);
        }
      }
    }
  }
  return bVar6;
}

