// 功能：功能未能确认；可见返回表达式 lVar18 != 0。
// rea decompile_all
// name: FUN_003e6b40
// address: 0x3e6b40
// body: available
// range: 0x3e6b40-0x3e6f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003e6b40(long param_1,undefined8 param_2,long param_3,undefined4 param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  
  uVar3 = *(undefined4 *)(param_5 + 0x44);
  lVar18 = *(long *)(*(long *)(param_3 + 0x20) + 8);
  if (lVar18 == 0) {
    lVar18 = *(long *)(param_3 + 0x20);
  }
  lVar11 = FUN_004ca5a0(param_1,param_2,param_4,1,2);
  if (lVar11 == 0) {
    return false;
  }
  lVar12 = FUN_003e58e0(param_1,param_2);
  if (lVar12 == 0) {
    return false;
  }
  lVar13 = FUN_004cc620(param_1,param_2,0x152,0x10202);
  if (lVar13 == 0) {
    return false;
  }
  lVar14 = FUN_004ca5a0(param_1,param_2,0xffff,1,2);
  if (lVar14 == 0) {
    return false;
  }
  lVar13 = FUN_004d1720(param_1,param_2,0x6e,0x10202,lVar13,lVar14);
  if (lVar13 == 0) {
    return false;
  }
  iVar4 = *(int *)(lVar18 + 0x1c);
  cVar7 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),0x35);
  iVar8 = FUN_0050b4a0(uVar3);
  iVar9 = FUN_0050b480(uVar3);
  iVar10 = FUN_0050b460(uVar3);
  if (iVar8 == 2) {
    bVar6 = cVar7 == '\0';
    uVar2 = 0x10af010;
    if (bVar6) {
      uVar2 = 0x10afb08;
    }
    uVar16 = 0xcf010;
    if (bVar6) {
      uVar16 = 0xcfb08;
    }
    uVar1 = 0x8c010;
    uVar15 = 0x8d010;
    if (bVar6) {
      uVar1 = 0x8cb08;
      uVar15 = 0x8db08;
    }
    uVar17 = 0xcd010;
    uVar5 = 0xcc010;
    if (bVar6) {
      uVar17 = 0xcdb08;
      uVar5 = 0xccb08;
    }
  }
  else if (iVar8 == 3) {
    bVar6 = cVar7 == '\0';
    uVar2 = 0x10b7010;
    if (bVar6) {
      uVar2 = 0x10b7a88;
    }
    uVar16 = 0xd7010;
    if (bVar6) {
      uVar16 = 0xd7a88;
    }
    uVar1 = 0x94010;
    uVar15 = 0x95010;
    if (bVar6) {
      uVar1 = 0x94a88;
      uVar15 = 0x95a88;
    }
    uVar17 = 0xd5010;
    uVar5 = 0xd4010;
    if (bVar6) {
      uVar17 = 0xd5a88;
      uVar5 = 0xd4a88;
    }
  }
  else if (iVar8 == 1) {
    bVar6 = cVar7 == '\0';
    uVar2 = 0x10a7010;
    if (bVar6) {
      uVar2 = 0x10a7b20;
    }
    uVar16 = 0xc7010;
    if (bVar6) {
      uVar16 = 0xc7b20;
    }
    uVar1 = 0x84010;
    uVar15 = 0x85010;
    if (bVar6) {
      uVar1 = 0x84b20;
      uVar15 = 0x85b20;
    }
    uVar17 = 0xc5010;
    uVar5 = 0xc4010;
    if (bVar6) {
      uVar17 = 0xc5b20;
      uVar5 = 0xc4b20;
    }
  }
  else {
    bVar6 = cVar7 == '\0';
    uVar2 = 0x10bf000;
    if (bVar6) {
      uVar2 = 0x10bf688;
    }
    uVar16 = 0xdf000;
    if (bVar6) {
      uVar16 = 0xdf688;
    }
    uVar1 = 0x9c000;
    uVar15 = 0x9d000;
    if (bVar6) {
      uVar1 = 0x9c688;
      uVar15 = 0x9d688;
    }
    uVar17 = 0xdd000;
    uVar5 = 0xdc000;
    if (bVar6) {
      uVar17 = 0xdd688;
      uVar5 = 0xdc688;
    }
  }
  if (iVar9 == 4) {
    if (iVar10 == 2) {
      uVar16 = uVar2;
    }
    goto LAB_003e6d08;
  }
  if (iVar10 == 2) {
    if (iVar4 == 0) {
      uVar16 = 0x2000000;
      goto LAB_003e6d04;
    }
    uVar16 = 0x3000000;
  }
  else {
    uVar16 = 0x5000000;
    uVar15 = uVar1;
    if (iVar4 == 0) {
      uVar16 = 0x4000000;
      uVar17 = uVar5;
LAB_003e6d04:
      uVar16 = uVar16 | uVar17;
      goto LAB_003e6d08;
    }
  }
  uVar16 = uVar16 | uVar15;
LAB_003e6d08:
  lVar18 = FUN_004ca5a0(param_1,param_2,uVar16,1,2);
  if (lVar18 == 0) {
    return false;
  }
  lVar18 = FUN_004c0e60(param_1,param_2,0x156,*(undefined4 *)(param_5 + 0x44),lVar11,lVar12,lVar13,
                        lVar18,param_5);
  return lVar18 != 0;
}

