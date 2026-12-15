// 功能：功能未能确认；可见将 5 写入 lVar1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_003e55a0
// address: 0x3e55a0
// body: available
// range: 0x3e55a0-0x3e580b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e55a0(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long local_20;
  undefined1 auStack_10 [16];
  
  lVar15 = *(long *)(param_1 + 0x38);
  uVar13 = *(undefined8 *)(param_1 + 0x10);
  thunk_FUN_0053c2a0();
  while( true ) {
    do {
      plVar6 = (long *)FUN_00513f20(auStack_10);
      if (plVar6 == (long *)0x0) {
        thunk_FUN_0053c260(param_1 + 0x2b8);
        return 1;
      }
      lVar7 = plVar6[4];
      lVar11 = *plVar6;
      plVar12 = (long *)plVar6[2];
      uVar14 = *(undefined8 *)(lVar15 + 0xb8);
    } while (lVar11 == 0);
    local_20 = lVar7;
    if (plVar12 != (long *)0x0) break;
LAB_003e57f4:
    FUN_0050c440(*(undefined8 *)(plVar6[3] + 0x28),1,local_20);
  }
  local_20 = 0;
LAB_003e5734:
  lVar9 = thunk_FUN_004c2da0(uVar13,lVar15);
  lVar1 = lVar9;
  do {
    if (lVar9 == 0) {
      return 0;
    }
    lVar9 = plVar12[1];
    if (local_20 == 0) {
      local_20 = lVar1;
    }
    uVar2 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
    if (uVar2 < uVar3) {
      uVar16 = *(undefined8 *)(lVar9 + 0x50);
      uVar10 = FUN_004cea40(lVar9,0);
      uVar4 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
      lVar9 = FUN_004ca5a0(uVar13,uVar16,uVar10,1,uVar4);
      lVar8 = lVar9;
joined_r0x003e57a8:
      if (lVar8 == 0) {
        return 0;
      }
    }
    else {
      uVar2 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
      uVar3 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
      if (uVar3 < uVar2) {
        uVar4 = 0x3c;
        if ((int)plVar6[1] != 0) {
          uVar4 = 0x3f;
        }
        lVar11 = FUN_004c0be0(uVar13,*(undefined8 *)(lVar11 + 0x50),uVar4,
                              *(undefined4 *)(lVar9 + 0x44),lVar11);
        lVar8 = lVar11;
        goto joined_r0x003e57a8;
      }
    }
    uVar4 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
    uVar4 = FUN_0050b420(1,uVar4);
    FUN_004d08c0(lVar9,lVar1);
    lVar9 = thunk_FUN_004d33e0(uVar13,lVar1,0x1f,uVar4,0,lVar11,lVar9);
    if ((lVar9 == 0) || (iVar5 = FUN_004d4dc0(lVar1,lVar9), iVar5 == 0)) {
      return 0;
    }
    *(undefined4 *)(lVar1 + 0x68) = 5;
    lVar9 = FUN_004c2140(uVar14,lVar1,plVar12[2],1);
    if (lVar9 == 0) {
      return 0;
    }
    plVar12 = (long *)*plVar12;
    if (plVar12 == (long *)0x0) {
      lVar11 = FUN_004c2140(uVar14,lVar1,lVar7,0);
      if (lVar11 == 0) {
        return 0;
      }
      goto LAB_003e57f4;
    }
    if (lVar1 == 0) goto LAB_003e5734;
    lVar8 = thunk_FUN_004c2da0(uVar13,lVar15);
    if (lVar8 == 0) {
      return 0;
    }
    lVar9 = FUN_004c2140(uVar14,lVar1,lVar8,0);
    lVar1 = lVar8;
  } while( true );
}

