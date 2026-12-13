// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_004ca5a0。
// rea decompile_all
// name: FUN_003e6780
// address: 0x3e6780
// body: available
// range: 0x3e6780-0x3e6b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e6950 to 0x4c0dc0 FUN_004c0dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e6780(long param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  
  lVar18 = *(long *)(*(long *)(param_3 + 0x20) + 8);
  if (lVar18 == 0) {
    lVar18 = *(long *)(param_3 + 0x20);
  }
  uVar4 = FUN_003e3720(lVar18);
  lVar8 = FUN_004ca5a0(param_1,param_2,param_4,1,2);
  if (lVar8 == 0) {
    return 0;
  }
  lVar9 = FUN_003e58e0(param_1,param_2);
  if (lVar9 == 0) {
    return 0;
  }
  lVar10 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
  if (lVar10 == 0) {
    return 0;
  }
  iVar1 = *(int *)(lVar18 + 0x1c);
  cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x35);
  iVar5 = FUN_0050b4a0(uVar4);
  iVar6 = FUN_0050b480(uVar4);
  iVar7 = FUN_0050b460(uVar4);
  if (iVar5 == 2) {
    bVar2 = cVar3 == '\0';
    uVar17 = 0x10af010;
    if (bVar2) {
      uVar17 = 0x10afb08;
    }
    uVar14 = 0xcf010;
    if (bVar2) {
      uVar14 = 0xcfb08;
    }
    uVar13 = 0x8d010;
    uVar12 = 0x8c010;
    if (bVar2) {
      uVar13 = 0x8db08;
      uVar12 = 0x8cb08;
    }
    uVar15 = 0xcc010;
    uVar16 = 0xcd010;
    if (bVar2) {
      uVar15 = 0xccb08;
      uVar16 = 0xcdb08;
    }
  }
  else if (iVar5 == 3) {
    bVar2 = cVar3 == '\0';
    uVar17 = 0x10b7010;
    if (bVar2) {
      uVar17 = 0x10b7a88;
    }
    uVar14 = 0xd7010;
    if (bVar2) {
      uVar14 = 0xd7a88;
    }
    uVar13 = 0x95010;
    uVar12 = 0x94010;
    if (bVar2) {
      uVar13 = 0x95a88;
      uVar12 = 0x94a88;
    }
    uVar15 = 0xd4010;
    uVar16 = 0xd5010;
    if (bVar2) {
      uVar15 = 0xd4a88;
      uVar16 = 0xd5a88;
    }
  }
  else if (iVar5 == 1) {
    bVar2 = cVar3 == '\0';
    uVar17 = 0x10a7010;
    if (bVar2) {
      uVar17 = 0x10a7b20;
    }
    uVar14 = 0xc7010;
    if (bVar2) {
      uVar14 = 0xc7b20;
    }
    uVar13 = 0x85010;
    uVar12 = 0x84010;
    if (bVar2) {
      uVar13 = 0x85b20;
      uVar12 = 0x84b20;
    }
    uVar15 = 0xc4010;
    uVar16 = 0xc5010;
    if (bVar2) {
      uVar15 = 0xc4b20;
      uVar16 = 0xc5b20;
    }
  }
  else {
    bVar2 = cVar3 == '\0';
    uVar17 = 0x10bf000;
    if (bVar2) {
      uVar17 = 0x10bf688;
    }
    uVar14 = 0xdf000;
    if (bVar2) {
      uVar14 = 0xdf688;
    }
    uVar13 = 0x9d000;
    uVar12 = 0x9c000;
    if (bVar2) {
      uVar13 = 0x9d688;
      uVar12 = 0x9c688;
    }
    uVar15 = 0xdc000;
    uVar16 = 0xdd000;
    if (bVar2) {
      uVar15 = 0xdc688;
      uVar16 = 0xdd688;
    }
  }
  if (iVar6 == 4) {
    if (iVar7 == 2) {
      uVar14 = uVar17;
    }
  }
  else {
    if (iVar7 == 2) {
      if (iVar1 == 0) {
        uVar14 = uVar16 | 0x2000000;
        goto LAB_003e6900;
      }
      uVar14 = 0x3000000;
    }
    else {
      uVar14 = 0x5000000;
      uVar13 = uVar12;
      if (iVar1 == 0) {
        uVar14 = uVar15 | 0x4000000;
        goto LAB_003e6900;
      }
    }
    uVar14 = uVar14 | uVar13;
  }
LAB_003e6900:
  lVar18 = FUN_004ca5a0(param_1,param_2,uVar14,1,2);
  if (lVar18 == 0) {
    return 0;
  }
  uVar11 = FUN_004c0dc0(param_1,param_2,0x14e,uVar4,lVar8,lVar9,lVar10,lVar18);
  return uVar11;
}

