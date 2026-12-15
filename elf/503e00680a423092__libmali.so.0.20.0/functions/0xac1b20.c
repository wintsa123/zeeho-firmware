// 功能：功能未能确认；函数体调用了 FUN_009f9be4、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ac1b20
// address: 0xac1b20
// body: available
// range: 0xac1b20-0xac1e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1b20(long param_1,
                 vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                 *param_2,long *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  uint local_8;
  uint uStack_4;
  
  uVar6 = FUN_009f9be4(param_3);
  uVar4 = *(uint *)(param_3 + 0xe);
  uVar14 = (ulong)(uVar4 & 0x7fffffff);
  uVar1 = (uVar4 & 0x7fffffff) + 1;
  if (*(uint *)(param_1 + 0x360) < uVar1) {
    uVar16 = (ulong)uVar1;
    uVar10 = (ulong)*(uint *)(param_1 + 0x360);
    if (uVar16 < uVar10) {
      *(uint *)(param_1 + 0x360) = uVar1;
      goto LAB_00ac1b64;
    }
    if (uVar16 <= uVar10) goto LAB_00ac1b64;
    if (*(uint *)(param_1 + 0x364) < uVar16) {
      FUN_00ffe354(param_1 + 0x358,param_1 + 0x368,uVar16,8);
      uVar10 = (ulong)*(uint *)(param_1 + 0x360);
    }
    lVar11 = *(long *)(param_1 + 0x358);
    puVar8 = (undefined8 *)(lVar11 + uVar10 * 8);
    puVar3 = (undefined8 *)(lVar11 + uVar16 * 8);
    if (puVar8 != puVar3) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = *(undefined8 *)(param_1 + 0x368);
        }
        puVar8 = puVar8 + 1;
      } while (puVar3 != puVar8);
      lVar11 = *(long *)(param_1 + 0x358);
    }
    *(uint *)(param_1 + 0x360) = uVar1;
  }
  else {
LAB_00ac1b64:
    lVar11 = *(long *)(param_1 + 0x358);
  }
  lVar15 = uVar14 * 8;
  iVar7 = *(int *)(lVar11 + lVar15);
  if (iVar7 == 0) {
    *(undefined4 *)(lVar11 + lVar15) = 1;
    iVar7 = *(int *)(*(long *)(param_1 + 0x358) + lVar15);
  }
  local_8 = uVar6;
  if (iVar7 == 2) goto LAB_00ac1c04;
  if (iVar7 == 5) {
    local_8 = DAT_013ed078;
    DAT_013ed078 = DAT_013ed078 + 1;
    goto LAB_00ac1c04;
  }
  pcVar12 = *(code **)(**(long **)(param_1 + 600) + 0x108);
  if (pcVar12 == (code *)&LAB_005bb27c) {
    plVar17 = (long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + uVar14 * 0x10) &
                      0xfffffffffffffff8);
LAB_00ac1bc4:
    cVar5 = '\0';
    if (uVar6 >> 4 <= (uint)*(ushort *)(*plVar17 + 0x14) * 2) goto LAB_00ac1d88;
LAB_00ac1bdc:
    uVar6 = uVar6 + 0x20000000;
  }
  else {
    cVar5 = (*pcVar12)();
    plVar17 = (long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + uVar14 * 0x10) &
                      0xfffffffffffffff8);
    if (cVar5 == '\0') goto LAB_00ac1bc4;
LAB_00ac1d88:
    if (((*(int *)(*(long *)(param_1 + 0x358) + lVar15) != 1) || ((int)param_3[1] == 0)) ||
       (lVar11 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x90),param_3), lVar11 == 0))
    goto LAB_00ac1bdc;
    if (cVar5 == '\0') {
      uVar1 = *(int *)((*(ulong *)(*(long *)(param_1 + 0x2e0) + 0xd8) & 0xfffffffffffffff8) + 0x18)
              - *(int *)((*(ulong *)*param_3 & 0xfffffffffffffff8) + 0x18);
    }
    else {
      uVar1 = *(int *)((*(ulong *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 0x18 + -0x10) &
                       0xfffffffffffffff8) + 0x18) -
              *(int *)((*(ulong *)(*(long *)(param_1 + 0x2e0) + 0xe0) & 0xfffffffffffffff8) + 0x18);
    }
    uVar6 = uVar1 >> 2 | (uint)*(byte *)((long)plVar17 + 0x1c) << 0x18;
  }
  cVar5 = FUN_00b497a8(*(undefined8 *)(param_1 + 0x88),uVar4);
  local_8 = uVar6 | 0xc0000000;
  if (cVar5 == '\0') {
    local_8 = uVar6 | 0x80000000;
  }
LAB_00ac1c04:
  puVar8 = *(undefined8 **)(param_2 + 8);
  uStack_4 = ~uVar4;
  if (puVar8 == *(undefined8 **)(param_2 + 0x10)) {
    std::
    vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
    ::_M_emplace_back_aux<std::pair<unsigned_int,unsigned_int>>(param_2,(pair *)&local_8);
    lVar11 = *(long *)(param_2 + 8);
  }
  else {
    lVar11 = 0;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = CONCAT44(uStack_4,local_8);
      lVar11 = *(long *)(param_2 + 8);
    }
    lVar11 = lVar11 + 8;
    *(long *)(param_2 + 8) = lVar11;
  }
  lVar13 = *(long *)param_2;
  uVar1 = *(uint *)(lVar11 + -8);
  uVar6 = *(uint *)(lVar11 + -4);
  lVar11 = lVar11 - lVar13 >> 3;
  lVar15 = lVar11 + -1;
  if (0 < lVar15) {
    lVar11 = lVar11 + -2;
    while( true ) {
      lVar9 = lVar11 / 2;
      lVar11 = lVar9 + -1;
      uVar4 = *(uint *)(lVar13 + lVar9 * 8);
      puVar2 = (uint *)(lVar13 + lVar9 * 8);
      if ((uVar1 <= uVar4) && ((uVar1 < uVar4 || (uVar6 <= puVar2[1])))) break;
      *(uint *)(lVar13 + lVar15 * 8) = uVar4;
      *(uint *)(lVar13 + lVar15 * 8 + 4) = puVar2[1];
      lVar15 = lVar9;
      if (lVar9 < 1) {
        *puVar2 = uVar1;
        puVar2[1] = uVar6;
        return;
      }
    }
  }
  puVar2 = (uint *)(lVar13 + lVar15 * 8);
  *puVar2 = uVar1;
  puVar2[1] = uVar6;
  return;
}

