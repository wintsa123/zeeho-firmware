// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x13a54) 分派处理分支。
// rea decompile_all
// name: FUN_002f8940
// address: 0x2f8940
// body: available
// range: 0x2f8940-0x2f8c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f8940(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  lVar1 = param_1 + 0x13a18;
  uVar10 = *(uint *)(param_1 + 0x13a4c);
  uVar9 = *(uint *)(param_1 + 0x13a50);
  cVar4 = *(char *)(param_1 + 0x13a58);
  switch(*(undefined4 *)(param_1 + 0x13a54)) {
  case 0:
    uVar10 = 0;
    if (cVar4 == '\0') {
      uVar9 = 0;
    }
    break;
  case 1:
    if (cVar4 == '\0') {
      uVar9 = 0;
    }
    break;
  case 2:
    if (cVar4 != '\0') {
      uVar9 = 0;
    }
    break;
  case 3:
    uVar10 = 0;
    if (cVar4 != '\0') {
      uVar9 = 0;
    }
    break;
  default:
    uVar9 = 0;
    uVar10 = 0;
  }
  local_10 = *(int *)(param_1 + 0x13a18);
  local_c = *(int *)(param_1 + 0x13a1c);
  iVar5 = *(int *)(param_1 + 0x13a20) - local_10;
  iVar6 = *(int *)(param_1 + 0x13a24) - local_c;
  local_8 = iVar5;
  local_4 = iVar6;
  FUN_002801e0(&local_10,&local_c,&local_8,&local_4);
  lVar8 = (ulong)*(uint *)(param_1 + 0x13a54) * 4;
  fVar18 = (float)(int)(char)(&DAT_01095e20)[lVar8];
  fVar17 = (float)(int)(char)(&DAT_01095e23)[lVar8];
  fVar11 = (float)iVar5 * 0.5;
  fVar13 = (float)iVar6 * 0.5;
  fVar20 = (float)(int)(char)(&DAT_01095e21)[lVar8];
  fVar19 = (float)(int)(char)(&DAT_01095e22)[lVar8];
  fVar16 = (float)-(int)(char)(&DAT_01095e21)[lVar8];
  fVar15 = (float)-(int)(char)(&DAT_01095e22)[lVar8];
  fVar12 = fVar11 * fVar19;
  fVar14 = fVar13 * fVar17;
  *(float *)(param_1 + 0x13a60) = fVar11 * fVar18;
  *(float *)(param_1 + 0x13a70) = (float)local_10 + (float)local_8 * 0.5;
  *(float *)(param_1 + 0x13a6c) = fVar13 * fVar20;
  *(float *)(param_1 + 0x13a80) = fVar18;
  *(float *)(param_1 + 0x13a7c) = fVar12;
  *(float *)(param_1 + 0x13a64) = fVar14;
  *(float *)(param_1 + 0x13a74) = (float)local_c + (float)local_4 * 0.5;
  *(float *)(param_1 + 0x13a84) = fVar16;
  *(float *)(param_1 + 0x13a88) = fVar15;
  *(float *)(param_1 + 0x13a8c) = fVar17;
  *(float *)(param_1 + 0x13a90) = fVar18;
  *(float *)(param_1 + 0x13a94) = fVar20;
  *(float *)(param_1 + 0x13a98) = fVar19;
  *(float *)(param_1 + 0x13a9c) = fVar17;
  *(float *)(param_1 + 0x13aa0) = fVar18;
  *(float *)(param_1 + 0x13aa4) = fVar16;
  *(float *)(param_1 + 0x13aa8) = fVar15;
  *(float *)(param_1 + 0x13aac) = fVar17;
  if (*(char *)(param_1 + 0x13a58) != '\0') {
    fVar17 = -fVar17;
    *(float *)(param_1 + 0x13a84) = -fVar16;
    *(float *)(param_1 + 0x13a8c) = fVar17;
    *(float *)(param_1 + 0x13a98) = -fVar19;
    *(float *)(param_1 + 0x13a9c) = fVar17;
    *(float *)(param_1 + 0x13aa8) = -fVar15;
    *(float *)(param_1 + 0x13aac) = fVar17;
    *(float *)(param_1 + 0x13a64) = -fVar14;
    *(float *)(param_1 + 0x13a7c) = -fVar12;
  }
  *(int *)(param_1 + 0x13a48) = *(int *)(param_1 + 0x13a48) + 1;
  *(float *)(param_1 + 0x13ab0) = -(float)uVar10;
  *(float *)(param_1 + 0x13ab4) = -(float)uVar9;
  if (*(int *)(param_1 + 0x10) == 0) {
    lVar8 = param_1 + 0x13ac8;
    do {
      pfVar7 = (float *)FUN_003608c0(lVar8);
      fVar14 = *pfVar7;
      lVar2 = lVar8 + 0x28;
      fVar13 = pfVar7[1];
      fVar12 = pfVar7[2];
      fVar11 = pfVar7[3];
      *pfVar7 = (float)local_10;
      pfVar7[1] = (float)local_c;
      pfVar7[2] = (float)(local_10 + local_8);
      pfVar7[3] = (float)(local_c + local_4);
      FUN_003608e0(lVar8,(float)(local_c + local_4) != fVar11 ||
                         ((float)(local_10 + local_8) != fVar12 ||
                         ((float)local_c != fVar13 || fVar14 != (float)local_10)));
      lVar8 = lVar2;
    } while (lVar2 != param_1 + 0x13b40);
  }
  FUN_002f82a0(param_1,lVar1,1,lVar1);
  iVar5 = *(int *)(param_1 + 0x13a28);
  if (*(int *)(param_1 + 0x13a28) < *(int *)(param_1 + 0x13a18)) {
    iVar5 = *(int *)(param_1 + 0x13a18);
  }
  iVar6 = *(int *)(param_1 + 0x13a2c);
  if (*(int *)(param_1 + 0x13a2c) < *(int *)(param_1 + 0x13a1c)) {
    iVar6 = *(int *)(param_1 + 0x13a1c);
  }
  iVar3 = *(int *)(param_1 + 0x13a20);
  if (*(int *)(param_1 + 0x13a30) < *(int *)(param_1 + 0x13a20)) {
    iVar3 = *(int *)(param_1 + 0x13a30);
  }
  *(int *)(param_1 + 0x13a38) = iVar5;
  *(int *)(param_1 + 0x13a3c) = iVar6;
  iVar5 = *(int *)(param_1 + 0x13a24);
  if (*(int *)(param_1 + 0x13a34) < *(int *)(param_1 + 0x13a24)) {
    iVar5 = *(int *)(param_1 + 0x13a34);
  }
  *(int *)(param_1 + 0x13a40) = iVar3;
  *(int *)(param_1 + 0x13a44) = iVar5;
  FUN_002f82a0(param_1,lVar1,2,param_1 + 0x13a38);
  return;
}

