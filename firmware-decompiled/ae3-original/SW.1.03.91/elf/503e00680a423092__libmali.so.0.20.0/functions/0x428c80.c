// 功能：功能未能确认；根据 *param_2 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_00428c80
// address: 0x428c80
// body: available
// range: 0x428c80-0x4290c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00428c80(long param_1,ushort *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  uint uVar20;
  
LAB_00428ca0:
  do {
    switch(*param_2 & 0x1ff) {
    case 0x21:
      puVar19 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      if (*(int *)(param_2 + 0x18) == 3) {
        if ((*(byte *)(*(long *)(param_2 + 0x1c) + 0x58) >> 4 & 1) != 0) goto LAB_00429050;
        if ((*(ulong *)(*(long *)(param_2 + 0x1c) + 0x58) & 0x180000000) != 0) {
          *(undefined1 *)(*(long *)(param_1 + 0x38) + 0x41) = 1;
          param_2 = puVar19;
          goto LAB_00428ca0;
        }
      }
      else {
        if (*(int *)(param_2 + 0x18) != 4) goto switchD_00428cec_caseD_23;
        cVar3 = *(char *)((long)param_2 + 0x3d);
        cVar4 = (char)param_2[0x1f];
        cVar5 = *(char *)((long)param_2 + 0x3f);
        cVar6 = (char)param_2[0x20];
        cVar7 = *(char *)((long)param_2 + 0x41);
        cVar8 = (char)param_2[0x21];
        cVar9 = *(char *)((long)param_2 + 0x43);
        cVar10 = (char)param_2[0x22];
        cVar11 = *(char *)((long)param_2 + 0x45);
        cVar12 = (char)param_2[0x23];
        uVar13 = (uint)*(char *)((long)param_2 + 0x39);
        uVar17 = (uint)(char)param_2[0x1d];
        uVar18 = (uint)*(char *)((long)param_2 + 0x3b);
        uVar20 = (uint)(char)param_2[0x1e];
        if ((char)param_2[0x1c] < 0) {
          uVar15 = 0;
          if (-1 < (int)uVar13) goto LAB_00428de0;
          if (-1 < (int)uVar17) goto LAB_00428df4;
          if (-1 < (int)uVar18) goto LAB_00428e08;
          if (-1 < (int)uVar20) goto LAB_00428e1c;
        }
        else {
          uVar15 = 1 << (ulong)((int)(char)param_2[0x1c] & 0x1f);
          if (-1 < (int)uVar13) {
            if (((int)uVar15 >> (uVar13 & 0x1f) & 1U) != 0) goto LAB_00428ef8;
LAB_00428de0:
            uVar15 = uVar15 | 1 << (ulong)(uVar13 & 0x1f);
          }
          if (-1 < (int)uVar17) {
            if (((int)uVar15 >> (uVar17 & 0x1f) & 1U) != 0) goto LAB_00428ef8;
LAB_00428df4:
            uVar15 = uVar15 | 1 << (ulong)(uVar17 & 0x1f);
          }
          if (-1 < (int)uVar18) {
            if (((int)uVar15 >> (uVar18 & 0x1f) & 1U) != 0) goto LAB_00428ef8;
LAB_00428e08:
            uVar15 = uVar15 | 1 << (ulong)(uVar18 & 0x1f);
          }
          if (-1 < (int)uVar20) {
            if (((int)uVar15 >> (uVar20 & 0x1f) & 1U) != 0) goto LAB_00428ef8;
LAB_00428e1c:
            uVar15 = uVar15 | 1 << (ulong)(uVar20 & 0x1f);
          }
        }
        if (-1 < cVar3) {
          if (((int)uVar15 >> ((int)cVar3 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar3 & 0x1f);
        }
        if (-1 < cVar4) {
          if (((int)uVar15 >> ((int)cVar4 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar4 & 0x1f);
        }
        if (-1 < cVar5) {
          if (((int)uVar15 >> ((int)cVar5 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar5 & 0x1f);
        }
        if (-1 < cVar6) {
          if (((int)uVar15 >> ((int)cVar6 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar6 & 0x1f);
        }
        if (-1 < cVar7) {
          if (((int)uVar15 >> ((int)cVar7 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar7 & 0x1f);
        }
        if (-1 < cVar8) {
          if (((int)uVar15 >> ((int)cVar8 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar8 & 0x1f);
        }
        if (-1 < cVar9) {
          if (((int)uVar15 >> ((int)cVar9 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar9 & 0x1f);
        }
        if (-1 < cVar10) {
          if (((int)uVar15 >> ((int)cVar10 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar10 & 0x1f);
        }
        if (-1 < cVar11) {
          if (((int)uVar15 >> ((int)cVar11 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar11 & 0x1f);
        }
        if (-1 < cVar12) {
          if (((int)uVar15 >> ((int)cVar12 & 0x1fU) & 1U) != 0) goto LAB_00428ef8;
          uVar15 = uVar15 | 1 << (ulong)((int)cVar12 & 0x1f);
        }
        if ((-1 < *(char *)((long)param_2 + 0x47)) &&
           (((int)uVar15 >> ((int)*(char *)((long)param_2 + 0x47) & 0x1fU) & 1U) != 0)) {
LAB_00428ef8:
          FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x35,*(undefined4 *)(param_2 + 0x10),
                       "L-value swizzle contains duplicate components.\n");
          return 0;
        }
      }
      break;
    case 0x22:
      puVar19 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      if (*(int *)(param_2 + 0x18) != 0x31) goto switchD_00428cec_caseD_23;
      if ((**(int **)(param_1 + 0x20) == 5) && ((*puVar19 & 0x1ff) == 0x26)) {
        lVar16 = *(long *)(puVar19 + 0x1c);
        if (((*(int **)(lVar16 + 0x20) != (int *)0x0) &&
            ((((iVar1 = **(int **)(lVar16 + 0x20), iVar1 == 0xc || (iVar1 == 0x5f)) &&
              ((*(byte *)(lVar16 + 0x6a) & 6) != 4)) &&
             ((*(uint *)(lVar16 + 100) >> 0xf & 0x30) != 0)))) &&
           ((puVar14 = (ushort *)(*(undefined8 **)(param_2 + 0xc))[1], (*puVar14 & 0x1ff) != 0x26 ||
            (*(int *)(*(long *)(puVar14 + 0x1c) + 0x134) != 0x35)))) {
          FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                       "Per-vertex output used as L-value should be indexed by gl_InvocationID.\n");
          return 0;
        }
      }
      break;
    default:
switchD_00428cec_caseD_23:
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                   "Operand is not an lvalue.\n");
      return 0;
    case 0x26:
      lVar16 = *(long *)(param_2 + 0x1c);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar16 + 0x20);
      uVar13 = *(uint *)(lVar16 + 100) & 0xfff8000;
      if ((uVar13 != 0x8000) && (bVar2 = *(byte *)(*(long *)(lVar16 + 0x20) + 4), (bVar2 & 1) == 0))
      {
        if ((bVar2 >> 4 & 1) == 0) {
          if (*(uint *)(lVar16 + 0xc) == 4) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                         "Cannot modify a uniform variable\n");
            return 0;
          }
          uVar17 = *(uint *)(lVar16 + 0xc) & 0xfffffffd;
          if ((uVar17 == 5) || (uVar17 == 0x10)) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                         "Cannot modify an input variable\n");
            return 0;
          }
          if (uVar13 == 0x2000000) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                         "Cannot modify a local input variable\n");
            return 0;
          }
          *(byte *)(lVar16 + 0x13a) = *(byte *)(lVar16 + 0x13a) | 1;
          if ((*(ulong *)(*(long *)(param_2 + 0x1c) + 0x68) & 0x180000000) == 0) {
            return 1;
          }
          *(undefined1 *)(*(long *)(param_1 + 0x38) + 0x41) = 1;
          return 1;
        }
LAB_00429050:
        FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                     "Cannot modify a readonly variable\n");
        return 0;
      }
    case 0x27:
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x2c,*(undefined4 *)(param_2 + 0x10),
                   "L-value is constant.\n");
      return 0;
    }
    param_2 = puVar19;
  } while( true );
}

