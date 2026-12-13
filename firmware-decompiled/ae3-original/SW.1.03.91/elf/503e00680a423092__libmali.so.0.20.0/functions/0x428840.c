// 功能：功能未能确认；函数体调用了 FUN_003ff240、FUN_00513ce0。
// rea decompile_all
// name: FUN_00428840
// address: 0x428840
// body: available
// range: 0x428840-0x428c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00428840(undefined8 *param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  
  piVar9 = *(int **)(param_2 + 8);
  iVar2 = *(int *)param_1[4];
  uVar10 = *(uint *)(*(long *)(param_2 + 0x30) + 0x68) >> 0xf & 3;
  iVar5 = thunk_FUN_003f9388(piVar9);
  cVar3 = FUN_003ff240(param_1[6],5);
  lVar7 = FUN_00513ce0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x10),
                       *(undefined8 *)(*(long *)(param_2 + 0x30) + 0x18));
  if (lVar7 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  if ((cVar3 == '\0') && (*(int *)param_1[4] == 4)) {
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "User-defined output variables are not allowed in compute shaders, found \'%s\' \n"
                 ,lVar7);
  }
  if ((iVar2 == 5) && (*(int *)(*(long *)(param_2 + 0x30) + 0xc) == 6)) {
    if (*piVar9 != 0xc) {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "Per-vertex output \'%s\' should be declared as an array.\n",lVar7);
      return '\0';
    }
    piVar9 = *(int **)(piVar9 + 2);
  }
  if (iVar5 == 0x2d) {
    if (*(int *)param_1[4] == 2) {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "Output blocks are forbidden in fragment shaders, found \'%s\' \n",lVar7);
      return '\0';
    }
    return '\x01';
  }
  if (**(long **)(param_2 + 0x18) != 0) {
    FUN_00512fc0(param_1[2],0x43,*(undefined4 *)(param_2 + 0x20),
                 "Output variable \'%s\' with initializer\n",lVar7);
    return '\0';
  }
  iVar6 = *(int *)param_1[4];
  cVar3 = FUN_00426e00(iVar6,piVar9,0,0);
  if (cVar3 == '\0') {
    if (iVar6 == 1) {
      FUN_00512fc0(param_1[2],0x40,*(undefined4 *)(param_2 + 0x20),
                   "Illegal type for vertex output variable \'%s\'\n",lVar7);
      return '\0';
    }
    if (iVar6 - 5U < 2) {
      FUN_00512fc0(param_1[2],0x40,*(undefined4 *)(param_2 + 0x20),
                   "Illegal type for tessellation output variable \'%s\'\n",lVar7);
      return '\0';
    }
    if (iVar6 == 7) {
      FUN_00512fc0(param_1[2],0x40,*(undefined4 *)(param_2 + 0x20),
                   "Illegal type for geometry output variable \'%s\'\n",lVar7);
      return '\0';
    }
    FUN_00512fc0(param_1[2],0x4a,*(undefined4 *)(param_2 + 0x20),
                 "Illegal type for fragment output variable \'%s\'\n",lVar7);
    return '\0';
  }
  if (iVar6 == 2) {
    bVar1 = *(byte *)(*(long *)(param_2 + 0x30) + 0x6a) & 6;
    if (bVar1 == 2) {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "\'centroid out\' qualifier can\'t be used in fragment shaders (variable \'%s\').\n"
                   ,lVar7);
      return '\0';
    }
    if (bVar1 == 4) {
LAB_00428bec:
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "\'patch out\' only allowed in tessellation control shaders (variable \'%s\').\n"
                   ,lVar7);
      return '\0';
    }
    if (bVar1 == 6) {
      FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                   "\'sample out\' qualifier can\'t be used in fragment shaders (variable \'%s\').\n"
                   ,lVar7);
      return '\0';
    }
  }
  else if (iVar6 != 5) {
    lVar8 = *(long *)(param_2 + 0x30);
    if ((*(byte *)(lVar8 + 0x6a) & 6) == 4) goto LAB_00428bec;
    if (uVar10 != 0 && iVar2 == 2) goto LAB_00428b40;
    if (((iVar6 == 1) && (*(long *)(lVar8 + 0x40) != 0xffff)) && (*(uint *)(param_1[6] + 0x10) < 4))
    {
      FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                   "Qualifier \'location\' is not allowed on vertex output variable \'%s\'.\n",lVar7
                  );
      return '\0';
    }
    goto LAB_00428a58;
  }
  if ((uVar10 != 0) && (iVar2 == 2)) {
LAB_00428b40:
    FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
                 "Interpolation qualifiers can\'t be used for fragment shader output variable \'%s\'.\n"
                 ,lVar7);
    return '\0';
  }
  lVar8 = *(long *)(param_2 + 0x30);
LAB_00428a58:
  lVar7 = FUN_003d4880(*(undefined8 *)param_1[7],*(undefined8 *)(lVar8 + 0x10),
                       *(undefined8 *)(lVar8 + 0x18));
  if ((lVar7 == 0) && (iVar6 = FUN_00513ea0(param_1 + 0x53,param_2), iVar6 == 0)) {
    cVar3 = '\0';
    FUN_00512fa0(param_1[2]);
  }
  else if ((iVar5 == 10) &&
          ((iVar2 == 1 &&
           (cVar4 = FUN_004282e0(param_1,param_2,*(undefined8 *)(*(long *)(param_2 + 0x30) + 0x20),
                                 uVar10,0), cVar4 == '\0')))) {
    cVar3 = '\0';
  }
  else {
    if (uVar10 != 0) {
      return '\x01';
    }
    uVar10 = *(uint *)(*(long *)(param_2 + 0x30) + 0x68);
    *(uint *)(*(long *)(param_2 + 0x30) + 0x68) = uVar10 & 0xfffe0000 | uVar10 & 0x7fff | 0x8000;
  }
  return cVar3;
}

