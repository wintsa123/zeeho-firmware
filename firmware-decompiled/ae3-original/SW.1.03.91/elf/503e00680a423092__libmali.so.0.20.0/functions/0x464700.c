// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c8ea0。
// rea decompile_all
// name: FUN_00464700
// address: 0x464700
// body: available
// range: 0x464700-0x464b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464700(undefined8 param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_80 [16];
  
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar13 = *(long *)(lVar5 + 0x98);
      lVar12 = *(long *)(lVar6 + 0x98);
      lVar6 = ((ulong)(iVar4 - 1) + 1) * 2;
      lVar5 = 0;
      do {
        while( true ) {
          sVar3 = *(short *)(lVar13 + lVar5);
          sVar8 = *(short *)(lVar12 + lVar5);
          uVar1 = (uint)sVar3;
          iVar9 = (int)sVar8;
          if (-(iVar9 >> 0x1f) != -((int)~uVar1 >> 0x1f)) break;
          sVar8 = (short)(((ulong)(uVar1 + iVar9 + 1) << 0x2f) >> 0x30);
LAB_00464a58:
          *(short *)((long)local_80 + lVar5) = sVar8;
          lVar5 = lVar5 + 2;
          if (lVar5 == lVar6) goto LAB_00464abc;
        }
        sVar8 = sVar8 + (short)((int)((uVar1 - iVar9) + 1) >> 1);
        if (iVar9 < (int)uVar1) goto LAB_00464a58;
        *(short *)((long)local_80 + lVar5) = sVar3 + (short)((int)((iVar9 - uVar1) + 1) >> 1);
        lVar5 = lVar5 + 2;
      } while (lVar5 != lVar6);
    }
LAB_00464abc:
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 local_80);
    return;
  }
  if (iVar4 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar13 = *(long *)(lVar5 + 0x98);
      lVar12 = *(long *)(lVar6 + 0x98);
      lVar5 = (ulong)(iVar4 - 1) + 1;
      lVar6 = 0;
      do {
        while( true ) {
          cVar2 = *(char *)(lVar13 + lVar6);
          cVar7 = *(char *)(lVar12 + lVar6);
          uVar1 = (uint)cVar2;
          iVar9 = (int)cVar7;
          if (-(iVar9 >> 0x1f) != -((int)~uVar1 >> 0x1f)) break;
          cVar7 = (char)(((ulong)(uVar1 + iVar9 + 1) << 0x37) >> 0x38);
LAB_00464968:
          *(char *)((long)local_80 + lVar6) = cVar7;
          lVar6 = lVar6 + 1;
          if (lVar6 == lVar5) goto LAB_004649cc;
        }
        cVar7 = cVar7 + (char)((int)((uVar1 - iVar9) + 1) >> 1);
        if (iVar9 < (int)uVar1) goto LAB_00464968;
        *(char *)((long)local_80 + lVar6) = cVar2 + (char)((int)((iVar9 - uVar1) + 1) >> 1);
        lVar6 = lVar6 + 1;
      } while (lVar6 != lVar5);
    }
LAB_004649cc:
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 local_80);
    return;
  }
  if (iVar4 != 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar13 = *(long *)(lVar5 + 0x98);
      lVar12 = *(long *)(lVar6 + 0x98);
      lVar5 = 0;
      lVar6 = ((ulong)(iVar4 - 1) + 1) * 8;
      do {
        while( true ) {
          lVar10 = *(long *)(lVar13 + lVar5);
          lVar11 = *(long *)(lVar12 + lVar5);
          if (-((int)~(uint)((ulong)lVar10 >> 0x20) >> 0x1f) != -(int)(lVar11 >> 0x3f)) break;
          lVar11 = lVar10 + lVar11 + 1 >> 1;
LAB_0046487c:
          *(long *)((long)local_80 + lVar5) = lVar11;
          lVar5 = lVar5 + 8;
          if (lVar5 == lVar6) goto LAB_004648d4;
        }
        if (lVar11 < lVar10) {
          lVar11 = lVar11 + ((lVar10 - lVar11) + 1 >> 1);
          goto LAB_0046487c;
        }
        *(long *)((long)local_80 + lVar5) = lVar10 + ((lVar11 - lVar10) + 1 >> 1);
        lVar5 = lVar5 + 8;
      } while (lVar5 != lVar6);
    }
LAB_004648d4:
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                 local_80);
    return;
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 != 0) {
    lVar13 = *(long *)(lVar5 + 0x98);
    lVar12 = *(long *)(lVar6 + 0x98);
    lVar5 = 0;
    lVar6 = ((ulong)(iVar4 - 1) + 1) * 4;
    do {
      while( true ) {
        uVar1 = *(uint *)(lVar13 + lVar5);
        iVar9 = *(int *)(lVar12 + lVar5);
        if (-(iVar9 >> 0x1f) != -((int)~uVar1 >> 0x1f)) break;
        iVar9 = (int)(uVar1 + iVar9 + 1) >> 1;
LAB_00464794:
        *(int *)((long)local_80 + lVar5) = iVar9;
        lVar5 = lVar5 + 4;
        if (lVar5 == lVar6) goto LAB_004647e8;
      }
      if (iVar9 < (int)uVar1) {
        iVar9 = iVar9 + ((int)((uVar1 - iVar9) + 1) >> 1);
        goto LAB_00464794;
      }
      *(uint *)((long)local_80 + lVar5) = uVar1 + ((int)((iVar9 - uVar1) + 1) >> 1);
      lVar5 = lVar5 + 4;
    } while (lVar5 != lVar6);
  }
LAB_004647e8:
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
               local_80);
  return;
}

