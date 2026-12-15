// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0xe0 处的操作。
// rea decompile_all
// name: FUN_00bd4a9c
// address: 0xbd4a9c
// body: available
// range: 0xbd4a9c-0xbd59db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bd4b1c) */
/* WARNING: Removing unreachable block (ram,0x00bd4b3c) */
/* WARNING: Removing unreachable block (ram,0x00bd51d4) */
/* WARNING: Removing unreachable block (ram,0x00bd4b48) */
/* WARNING: Removing unreachable block (ram,0x00bd4b54) */
/* WARNING: Removing unreachable block (ram,0x00bd4b5c) */
/* WARNING: Removing unreachable block (ram,0x00bd4b80) */
/* WARNING: Removing unreachable block (ram,0x00bd4b8c) */
/* WARNING: Removing unreachable block (ram,0x00bd4b90) */
/* WARNING: Removing unreachable block (ram,0x00bd4b98) */
/* WARNING: Removing unreachable block (ram,0x00bd4bac) */
/* WARNING: Removing unreachable block (ram,0x00bd4bbc) */
/* WARNING: Removing unreachable block (ram,0x00bd4bf4) */
/* WARNING: Removing unreachable block (ram,0x00bd4bc8) */
/* WARNING: Removing unreachable block (ram,0x00bd59d4) */
/* WARNING: Removing unreachable block (ram,0x00bd4c00) */
/* WARNING: Removing unreachable block (ram,0x00bd4c28) */
/* WARNING: Removing unreachable block (ram,0x00bd4c30) */
/* WARNING: Removing unreachable block (ram,0x00bd4c54) */
/* WARNING: Removing unreachable block (ram,0x00bd546c) */
/* WARNING: Removing unreachable block (ram,0x00bd5474) */
/* WARNING: Removing unreachable block (ram,0x00bd5478) */
/* WARNING: Removing unreachable block (ram,0x00bd5498) */
/* WARNING: Removing unreachable block (ram,0x00bd54a0) */
/* WARNING: Removing unreachable block (ram,0x00bd4c78) */
/* WARNING: Removing unreachable block (ram,0x00bd4c7c) */
/* WARNING: Removing unreachable block (ram,0x00bd4c84) */
/* WARNING: Removing unreachable block (ram,0x00bd4cb4) */
/* WARNING: Removing unreachable block (ram,0x00bd4cf4) */
/* WARNING: Removing unreachable block (ram,0x00bd4d28) */
/* WARNING: Removing unreachable block (ram,0x00bd54a8) */
/* WARNING: Removing unreachable block (ram,0x00bd5888) */
/* WARNING: Removing unreachable block (ram,0x00bd5518) */
/* WARNING: Removing unreachable block (ram,0x00bd5520) */
/* WARNING: Removing unreachable block (ram,0x00bd5528) */
/* WARNING: Removing unreachable block (ram,0x00bd5974) */
/* WARNING: Removing unreachable block (ram,0x00bd5978) */
/* WARNING: Removing unreachable block (ram,0x00bd5980) */
/* WARNING: Removing unreachable block (ram,0x00bd5994) */
/* WARNING: Removing unreachable block (ram,0x00bd5538) */
/* WARNING: Removing unreachable block (ram,0x00bd584c) */
/* WARNING: Removing unreachable block (ram,0x00bd5548) */
/* WARNING: Removing unreachable block (ram,0x00bd5560) */
/* WARNING: Removing unreachable block (ram,0x00bd5564) */
/* WARNING: Removing unreachable block (ram,0x00bd55c0) */
/* WARNING: Removing unreachable block (ram,0x00bd56e4) */
/* WARNING: Removing unreachable block (ram,0x00bd5708) */
/* WARNING: Removing unreachable block (ram,0x00bd5720) */
/* WARNING: Removing unreachable block (ram,0x00bd57ec) */
/* WARNING: Removing unreachable block (ram,0x00bd5778) */
/* WARNING: Removing unreachable block (ram,0x00bd5780) */
/* WARNING: Removing unreachable block (ram,0x00bd5788) */
/* WARNING: Removing unreachable block (ram,0x00bd57cc) */
/* WARNING: Removing unreachable block (ram,0x00bd57d8) */
/* WARNING: Removing unreachable block (ram,0x00bd57e8) */
/* WARNING: Removing unreachable block (ram,0x00bd5798) */
/* WARNING: Removing unreachable block (ram,0x00bd57a0) */
/* WARNING: Removing unreachable block (ram,0x00bd57f8) */
/* WARNING: Removing unreachable block (ram,0x00bd57b0) */
/* WARNING: Removing unreachable block (ram,0x00bd5718) */
/* WARNING: Removing unreachable block (ram,0x00bd5714) */
/* WARNING: Removing unreachable block (ram,0x00bd55b0) */
/* WARNING: Removing unreachable block (ram,0x00bd55b8) */
/* WARNING: Removing unreachable block (ram,0x00bd55f0) */
/* WARNING: Removing unreachable block (ram,0x00bd5600) */
/* WARNING: Removing unreachable block (ram,0x00bd5624) */
/* WARNING: Removing unreachable block (ram,0x00bd5634) */
/* WARNING: Removing unreachable block (ram,0x00bd5658) */
/* WARNING: Removing unreachable block (ram,0x00bd5660) */
/* WARNING: Removing unreachable block (ram,0x00bd4d34) */
/* WARNING: Removing unreachable block (ram,0x00bd4d3c) */
/* WARNING: Removing unreachable block (ram,0x00bd4da8) */
/* WARNING: Removing unreachable block (ram,0x00bd4dcc) */
/* WARNING: Removing unreachable block (ram,0x00bd56a0) */
/* WARNING: Removing unreachable block (ram,0x00bd56ac) */
/* WARNING: Removing unreachable block (ram,0x00bd4e10) */
/* WARNING: Removing unreachable block (ram,0x00bd56b8) */
/* WARNING: Removing unreachable block (ram,0x00bd583c) */
/* WARNING: Removing unreachable block (ram,0x00bd56c0) */
/* WARNING: Removing unreachable block (ram,0x00bd56d0) */
/* WARNING: Removing unreachable block (ram,0x00bd4e18) */
/* WARNING: Removing unreachable block (ram,0x00bd4e1c) */
/* WARNING: Removing unreachable block (ram,0x00bd5664) */
/* WARNING: Removing unreachable block (ram,0x00bd566c) */
/* WARNING: Removing unreachable block (ram,0x00bd4e28) */
/* WARNING: Removing unreachable block (ram,0x00bd5678) */
/* WARNING: Removing unreachable block (ram,0x00bd5844) */
/* WARNING: Removing unreachable block (ram,0x00bd5680) */
/* WARNING: Removing unreachable block (ram,0x00bd5690) */
/* WARNING: Removing unreachable block (ram,0x00bd4e30) */
/* WARNING: Removing unreachable block (ram,0x00bd4e38) */
/* WARNING: Removing unreachable block (ram,0x00bd4e4c) */
/* WARNING: Removing unreachable block (ram,0x00bd5894) */
/* WARNING: Removing unreachable block (ram,0x00bd58a4) */
/* WARNING: Removing unreachable block (ram,0x00bd592c) */
/* WARNING: Removing unreachable block (ram,0x00bd5998) */
/* WARNING: Removing unreachable block (ram,0x00bd593c) */
/* WARNING: Removing unreachable block (ram,0x00bd5950) */
/* WARNING: Removing unreachable block (ram,0x00bd5968) */
/* WARNING: Removing unreachable block (ram,0x00bd4e5c) */
/* WARNING: Removing unreachable block (ram,0x00bd4be4) */
/* WARNING: Removing unreachable block (ram,0x00bd4b74) */
/* WARNING: Removing unreachable block (ram,0x00bd4e90) */
/* WARNING: Removing unreachable block (ram,0x00bd5120) */

undefined8 FUN_00bd4a9c(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *local_1c0;
  uint local_1b8;
  undefined4 local_1b4;
  long local_1b0 [8];
  long *local_170;
  undefined8 local_168;
  long local_160 [10];
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long local_100 [32];
  
  FUN_00db3130(param_2);
  local_110 = local_100;
  local_104 = 8;
  local_108 = 0;
  lVar5 = FUN_00db1a10(param_2);
  if (lVar5 == 0) {
    bVar2 = false;
    plVar12 = local_110 + (ulong)local_108 * 4;
    if (local_110 == plVar12) goto LAB_00bd530c;
  }
  else {
    local_1c0 = local_1b0;
    local_1b8 = 0;
    local_1b4 = 4;
    FUN_00db2ec0(param_2,&local_1c0);
    local_170 = local_160;
    local_168 = 0x800000000;
    FUN_00db3130(param_2,&local_170);
    if (((uint)local_168 < 2) && (local_1b8 < 2)) {
      lVar5 = *(long *)(*local_170 + 0x30);
joined_r0x00bd521c:
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xbd52f4);
        (*pcVar3)();
      }
      if ((*(char *)(lVar5 + -8) == 'N') && (lVar15 = lVar5 + -0x18, lVar15 != 0))
      goto code_r0x00bd5234;
      plVar11 = *(long **)(param_2 + 0x28);
      for (plVar12 = *(long **)(param_2 + 0x20); plVar12 != plVar11; plVar12 = plVar12 + 1) {
        lVar5 = *plVar12 + 0x28;
        lVar15 = *(long *)(*plVar12 + 0x30);
        if (lVar15 != lVar5) {
          if (lVar15 == 0) goto LAB_00bd5450;
          do {
            lVar8 = lVar15 + -0x18;
            while( true ) {
              cVar4 = FUN_00eceafc(lVar8);
              if ((cVar4 != '\0') || (cVar4 = FUN_00ecedf0(lVar8), cVar4 != '\0')) {
                if (lVar15 != lVar5) goto LAB_00bd4f08;
                goto LAB_00bd541c;
              }
              lVar15 = *(long *)(lVar15 + 8);
              if (lVar5 == lVar15) goto LAB_00bd541c;
              if (lVar15 != 0) break;
LAB_00bd5450:
              lVar8 = 0;
            }
          } while( true );
        }
LAB_00bd541c:
      }
      bVar2 = true;
      goto LAB_00bd4f0c;
    }
LAB_00bd4f08:
    bVar2 = false;
LAB_00bd4f0c:
    if (local_170 != local_160) {
      free(local_170);
    }
    if (local_1c0 != local_1b0) {
      free(local_1c0);
    }
    plVar12 = local_110 + (ulong)local_108 * 4;
    if (local_110 == plVar12) {
LAB_00bd530c:
      uVar13 = 0;
      goto LAB_00bd50ec;
    }
  }
  uVar13 = 0;
  plVar11 = local_110;
  do {
    while( true ) {
      lVar5 = *plVar11;
      lVar15 = plVar11[2];
      if (((bVar2) || (DAT_013f2658 != 1)) || ((char)plVar11[3] == '\0')) break;
      local_170 = (long *)&DAT_00000006;
      local_168 = 0;
      local_160[0] = lVar15;
      if ((lVar15 != 0 && lVar15 != -8) && (lVar15 != -0x10)) {
        FUN_00f0ea28(&local_170);
      }
      FUN_00bd49e4(param_1 + 6,&local_170);
      FUN_0066f890(&local_170);
LAB_00bd4fcc:
      plVar11 = plVar11 + 4;
      if (plVar12 == plVar11) goto LAB_00bd50ec;
    }
    do {
      cVar4 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13bbd18,0x10);
      if (bVar1) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013bbd18 = DAT_013bbd18 + 1;
      }
    } while (cVar4 != '\0');
    if (DAT_013bbd1c == '\0') {
      FUN_01002ae4(&DAT_013bbd00);
    }
    uVar10 = *(uint *)(plVar11 + 1);
    uVar13 = FUN_00bd4268(lVar5,uVar10);
    if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
      lVar8 = lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar8 = *(long *)(lVar5 + -8);
    }
    lVar14 = (ulong)uVar10 * 0x18;
    plVar6 = (long *)(lVar8 + lVar14);
    if (*(long *)(lVar8 + lVar14) != 0) {
      uVar9 = plVar6[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar6[1];
      lVar8 = plVar6[1];
      if (lVar8 != 0) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar6 = lVar15;
    if (lVar15 != 0) {
      lVar8 = *(long *)(lVar15 + 8);
      plVar6[1] = lVar8;
      if (lVar8 != 0) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | (ulong)(plVar6 + 1);
      }
      plVar6[2] = lVar15 + 8U | plVar6[2] & 3U;
      *(long **)(lVar15 + 8) = plVar6;
    }
    cVar4 = FUN_00cd1074(uVar13,param_1[4]);
    if (cVar4 != '\0') {
      FUN_00bd2db8(&local_170,uVar13);
      FUN_00bd49e4(param_1 + 6,&local_170);
      FUN_0066f890(&local_170);
    }
    if ((*(uint *)(lVar5 + 0x14) & 0xfffffff) == 1) {
      uVar13 = *param_1;
      if (((0x17 < *(byte *)(lVar15 + 0x10)) &&
          (*(long *)(lVar15 + 0x28) != *(long *)(lVar5 + 0x28))) &&
         (lVar8 = FUN_00db1158(uVar13), lVar8 != 0)) {
        for (plVar6 = (long *)FUN_00db1158(uVar13,*(undefined8 *)(lVar5 + 0x28));
            (long *)lVar8 != plVar6; plVar6 = (long *)*plVar6) {
          if (plVar6 == (long *)0x0) goto LAB_00bd50d8;
        }
      }
      uVar13 = 1;
      FUN_00f11284(lVar5,lVar15);
      FUN_00ecdbac(lVar5);
      goto LAB_00bd4fcc;
    }
LAB_00bd50d8:
    plVar11 = plVar11 + 4;
    uVar13 = 1;
  } while (plVar12 != plVar11);
LAB_00bd50ec:
  *(undefined8 *)(param_3 + 0xe0) = 0;
  *(undefined8 *)(param_3 + 0xe8) = 0;
  if (local_110 != local_100) {
    free(local_110);
  }
  return uVar13;
code_r0x00bd5234:
  uVar9 = (ulong)*(uint *)(lVar5 + -4) & 0xfffffff;
  uVar10 = (uint)uVar9;
  if (uVar10 == 0) {
    lVar8 = 0x17ffffffe8;
  }
  else {
    lVar8 = (ulong)*(uint *)(lVar5 + 0x20) * 0x18;
    if ((*(byte *)(lVar5 + -1) & 0x40) == 0) {
      uVar7 = 0;
      lVar8 = lVar15 + lVar8 + uVar9 * -0x18;
      do {
        if (*local_1c0 == *(long *)(lVar8 + 8)) {
          lVar8 = (ulong)uVar7 * 0x18;
          goto LAB_00bd5294;
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 != uVar7);
    }
    else {
      uVar7 = 0;
      lVar8 = *(long *)(lVar5 + -0x20) + lVar8;
      do {
        if (*local_1c0 == *(long *)(lVar8 + 8)) {
          lVar8 = (ulong)uVar7 * 0x18;
          goto LAB_00bd5294;
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 != uVar7);
    }
    lVar8 = 0x17ffffffe8;
  }
LAB_00bd5294:
  if ((*(byte *)(lVar5 + -1) & 0x40) == 0) {
    lVar8 = *(long *)(lVar15 + lVar8 + uVar9 * -0x18);
    for (plVar12 = local_110; plVar12 != local_110 + (ulong)local_108 * 4; plVar12 = plVar12 + 4) {
      if ((lVar15 == *plVar12) &&
         (lVar8 == *(long *)(lVar15 + (ulong)*(uint *)(plVar12 + 1) * 0x18 + uVar9 * -0x18))) {
        lVar5 = *(long *)(lVar5 + 8);
        goto joined_r0x00bd521c;
      }
    }
  }
  else {
    lVar8 = *(long *)(*(long *)(lVar5 + -0x20) + lVar8);
    for (plVar12 = local_110; plVar12 != local_110 + (ulong)local_108 * 4; plVar12 = plVar12 + 4) {
      if ((lVar15 == *plVar12) &&
         (lVar8 == *(long *)(*(long *)(lVar5 + -0x20) + (ulong)*(uint *)(plVar12 + 1) * 0x18)))
      goto LAB_00bd52e4;
    }
  }
  if (*(byte *)(lVar8 + 0x10) < 0x18) {
LAB_00bd52e4:
    lVar5 = *(long *)(lVar5 + 8);
  }
  else {
    cVar4 = FUN_00db2c08(param_2);
    if (cVar4 == '\0') goto LAB_00bd4f08;
    lVar5 = *(long *)(lVar5 + 8);
  }
  goto joined_r0x00bd521c;
}

