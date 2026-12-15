// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0074a20c
// address: 0x74a20c
// body: available
// range: 0x74a20c-0x74a5b3 inclusive
// range: 0x74a698-0x74a6af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0074a20c(long param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long *local_10;
  uint local_8;
  
  lVar5 = *param_2;
  if (*(char *)(lVar5 + 8) == '\x10') goto switchD_0074a44c_caseD_8;
LAB_0074a240:
  iVar3 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x18),*(uint *)(lVar5 + 8) >> 8);
  uVar4 = iVar3 * 8;
  do {
    for (; bVar1 = *(byte *)(param_2 + 2), bVar1 < 0x18;
        param_2 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]) {
      if (bVar1 != 5) goto LAB_0074a290;
      if (1 < (ushort)(*(short *)((long)param_2 + 0x12) - 0x30U)) {
        if (*(short *)((long)param_2 + 0x12) != 0x21) goto LAB_0074a290;
        if (uVar4 < 0x41) {
          local_10 = (long *)0x0;
          local_8 = uVar4;
        }
        else {
          local_8 = uVar4;
          FUN_00fd8a88(&local_10,0,0);
        }
        param_2 = (long *)FUN_00f0d914(param_2,*(undefined8 *)(param_1 + 0x18),&local_10);
        if (local_8 < 0x41) {
          lVar5 = ((long)local_10 << ((ulong)(0x40 - local_8) & 0x3f)) >>
                  ((ulong)(0x40 - local_8) & 0x3f);
        }
        else {
          lVar5 = *local_10;
          operator_delete__(local_10);
        }
        goto LAB_0074a294;
      }
LAB_0074a33c:
    }
    if (1 < (byte)(bVar1 + 0xb8)) break;
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) goto LAB_0074a33c;
    param_2 = *(long **)param_2[-1];
  } while( true );
  if ((bVar1 != 0x39) || (cVar2 = FUN_00ed34e8(param_2), cVar2 == '\0')) {
LAB_0074a290:
    lVar5 = 0;
LAB_0074a294:
    auVar13._8_8_ = lVar5;
    auVar13._0_8_ = param_2;
    return auVar13;
  }
  if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) != 2) {
    if (uVar4 < 0x41) {
      local_10 = (long *)0x0;
      local_8 = uVar4;
    }
    else {
      local_8 = uVar4;
      FUN_00fd8a88(&local_10,0,0);
    }
    plVar6 = (long *)FUN_00f0d914(param_2,*(undefined8 *)(param_1 + 0x18),&local_10);
    if (local_8 < 0x41) {
      lVar5 = ((long)local_10 << ((ulong)(0x40 - local_8) & 0x3f)) >>
              ((ulong)(0x40 - local_8) & 0x3f);
    }
    else {
      lVar5 = *local_10;
      operator_delete__(local_10);
    }
LAB_0074a3c4:
    if (plVar6 != param_2) {
      auVar13 = FUN_0074a20c(param_1,plVar6);
      param_2 = auVar13._0_8_;
      lVar5 = lVar5 + auVar13._8_8_;
    }
    auVar14._8_8_ = lVar5;
    auVar14._0_8_ = param_2;
    return auVar14;
  }
  lVar11 = param_2[8];
  plVar6 = (long *)param_2[-6];
  lVar10 = 1;
  uVar12 = *(undefined8 *)(param_1 + 0x18);
  lVar5 = lVar11;
LAB_0074a424:
  switch(*(undefined1 *)(lVar5 + 8)) {
  case 1:
    uVar7 = 0x10;
    break;
  case 2:
    uVar7 = 0x20;
    break;
  case 3:
  case 9:
    uVar7 = 0x40;
    break;
  case 4:
    uVar7 = 0x50;
    break;
  case 5:
  case 6:
    uVar7 = 0x80;
    break;
  case 7:
    uVar7 = FUN_00e9f3a8(uVar12,0);
    uVar7 = (uVar7 & 0x1fffffff) << 3;
    break;
  default:
    goto switchD_0074a44c_caseD_8;
  case 0xb:
    uVar7 = (ulong)(*(uint *)(lVar5 + 8) >> 8);
    break;
  case 0xd:
    plVar9 = (long *)FUN_00ea0920(uVar12);
    uVar7 = *plVar9 << 3;
    break;
  case 0xe:
                    /* WARNING: Could not recover jumptable at 0x0074a554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar13 = (*(code *)((long)(char)(&DAT_0128296c)[*(byte *)(*(long *)(lVar5 + 0x18) + 8) - 1] * 4
                        + 0x74a558))();
    return auVar13;
  case 0xf:
    uVar7 = FUN_00e9f3a8(uVar12,*(uint *)(lVar5 + 8) >> 8);
    uVar7 = (uVar7 & 0x1fffffff) << 3;
    break;
  case 0x10:
    goto switchD_0074a44c_caseD_10;
  }
  uVar4 = FUN_00ea1a00(uVar12,lVar11);
  uVar8 = (ulong)uVar4;
  iVar3 = 0;
  if (uVar8 != 0) {
    iVar3 = (int)(((uVar8 - 1) + (lVar10 * uVar7 + 7 >> 3)) / uVar8);
  }
  lVar5 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
  if (*(uint *)(lVar5 + 0x20) < 0x41) {
    uVar7 = (ulong)(0x40 - *(uint *)(lVar5 + 0x20));
    lVar5 = (*(long *)(lVar5 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f);
  }
  else {
    lVar5 = **(long **)(lVar5 + 0x18);
  }
  lVar5 = (int)(iVar3 * uVar4) * lVar5;
  goto LAB_0074a3c4;
switchD_0074a44c_caseD_10:
  plVar9 = (long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar5 + 0x18);
  lVar10 = lVar10 * *plVar9;
  goto LAB_0074a424;
switchD_0074a44c_caseD_8:
  lVar5 = **(long **)(lVar5 + 0x10);
  goto LAB_0074a240;
}

