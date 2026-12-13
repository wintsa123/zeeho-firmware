// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00dc315c
// address: 0xdc315c
// body: available
// range: 0xdc315c-0xdc3677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc315c(long param_1,undefined1 *param_2)

{
  ulong *puVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  ulong local_258;
  long local_250;
  ulong local_248;
  ulong local_240;
  undefined1 *local_230;
  uint local_228;
  uint local_224;
  undefined1 auStack_220 [256];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  long alStack_100 [32];
  
  local_230 = param_2;
  cVar2 = FUN_00dc0930(param_1 + 0x78,&local_230,&local_120);
  if (cVar2 == '\0') {
    puVar13 = (undefined8 *)0x0;
    plVar6 = (long *)FUN_00dc1ff4(param_1 + 0x78,&local_230,&local_230);
    *plVar6 = (long)local_230;
    plVar6[1] = 0;
    plVar6[2] = 0;
    plVar6[3] = 0;
    *(undefined1 *)(plVar6 + 4) = 0;
  }
  else {
    puVar13 = (undefined8 *)local_120[2];
    plVar6 = local_120;
  }
  local_230 = auStack_220;
  local_228 = 0;
  local_224 = 0x20;
  puVar12 = (undefined8 *)plVar6[1];
  if (puVar12 == puVar13) {
    auVar16 = FUN_00dc0d6c(param_1 + 0xe8,*(undefined8 *)(param_2 + 0x28));
    puVar12 = auVar16._0_8_;
    puVar13 = puVar12 + auVar16._8_8_;
    for (; puVar12 != puVar13; puVar12 = puVar12 + 1) {
      local_120 = (long *)*puVar12;
      FUN_00bbdcf8(&local_230,&local_120);
    }
    FUN_007a21bc(&PTR_s_memdep_013bc6a0);
  }
  else {
    if ((char)plVar6[4] == '\0') {
      FUN_007a21bc(&PTR_s_memdep_013bc6c0);
      goto LAB_00dc3428;
    }
    do {
      while (local_120 = (long *)puVar12[1], ((ulong)local_120 & 7) == 0) {
        local_120 = (long *)*puVar12;
        puVar12 = puVar12 + 2;
        FUN_00bbdcf8(&local_230,&local_120);
        if (puVar12 == puVar13) goto LAB_00dc3224;
      }
      puVar12 = puVar12 + 2;
    } while (puVar12 != puVar13);
LAB_00dc3224:
    FUN_00dc3064(plVar6[1],plVar6[2]);
    FUN_007a21bc(&PTR_s_memdep_013bc680);
  }
  uVar3 = FUN_00d3cb14(*(undefined8 *)(param_1 + 0xc0),param_2);
  local_10c = 0;
  local_120 = alStack_100;
  local_108 = 0;
  local_110 = 0x20;
  uVar14 = plVar6[2] - plVar6[1] & 0xffffffff0;
  local_118 = local_120;
  while (local_228 != 0) {
LAB_00dc32b4:
    uVar7 = (ulong)local_228;
    local_228 = local_228 - 1;
    uVar7 = *(ulong *)(local_230 + uVar7 * 8 + -8);
    auVar17 = FUN_005deaf0(&local_120,uVar7);
    plVar4 = auVar17._0_8_;
    if (local_120 == local_118) {
      plVar10 = local_120 + local_10c;
    }
    else {
      plVar10 = local_118 + local_110;
    }
    if (plVar4 != plVar10) {
      lVar9 = *plVar4;
      while ((lVar9 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar10))) {
        lVar9 = *plVar4;
      }
    }
    if ((auVar17._8_4_ & 0xff) == 0) goto LAB_00dc340c;
    puVar11 = (ulong *)plVar6[1];
    puVar15 = puVar11;
    lVar9 = (long)uVar14 >> 4;
    while (0 < lVar9) {
      lVar8 = lVar9 >> 1;
      lVar5 = lVar8;
      if (uVar7 < puVar15[lVar8 * 2]) {
        while( true ) {
          lVar8 = lVar5 >> 1;
          if (lVar5 == 0) goto LAB_00dc3364;
          if (puVar15[lVar8 * 2] <= uVar7) break;
          lVar5 = lVar8;
        }
      }
      else {
        lVar5 = lVar9;
      }
      puVar15 = puVar15 + lVar8 * 2 + 2;
      lVar9 = (lVar5 - lVar8) + -1;
    }
LAB_00dc3364:
    if (puVar11 != puVar15) {
      if (uVar7 == puVar15[-2]) {
        puVar15 = puVar15 + -2;
      }
    }
    if ((puVar15 == (ulong *)((long)puVar11 + uVar14)) || (uVar7 != *puVar15)) {
      lVar9 = uVar7 + 0x28;
      puVar15 = (ulong *)0x0;
    }
    else {
      local_248 = puVar15[1];
      if ((local_248 & 7) != 0) goto LAB_00dc340c;
      lVar9 = uVar7 + 0x28;
      lVar5 = FUN_00bbd21c(puVar15 + 1);
      if (lVar5 != 0) {
        lVar9 = lVar5 + 0x18;
        FUN_00dbd974(param_1 + 0xa8,lVar5,param_2);
      }
    }
    local_258 = 0;
    if (*(long *)(uVar7 + 0x30) != lVar9) {
      local_258 = FUN_00dbe314(param_1,param_2,(uVar3 & 2) == 0,lVar9,uVar7);
LAB_00dc33c4:
      if (puVar15 != (ulong *)0x0) goto LAB_00dc33c8;
LAB_00dc34d4:
      local_240 = local_258;
      local_248 = uVar7;
      FUN_00dbfa50(plVar6 + 1,&local_248);
      if (((uint)local_258 & 7) == 3) goto LAB_00dc34fc;
LAB_00dc33e0:
      local_250 = FUN_00bbd21c(&local_258);
      if (local_250 != 0) {
        lVar9 = FUN_00dc1938(param_1 + 0xa8,&local_250);
        FUN_007a2e38(&local_248,lVar9 + 8,param_2);
      }
LAB_00dc340c:
      if (local_228 == 0) break;
      goto LAB_00dc32b4;
    }
    lVar9 = *(long *)(*(long *)(uVar7 + 0x38) + 0x50);
    if ((lVar9 != 0) && (uVar7 == lVar9 - 0x18U)) {
      local_258 = 0x4000000000000003;
      goto LAB_00dc33c4;
    }
    local_258 = 0x2000000000000003;
    if (puVar15 == (ulong *)0x0) goto LAB_00dc34d4;
LAB_00dc33c8:
    puVar15[1] = local_258;
    if (((uint)local_258 & 7) != 3) goto LAB_00dc33e0;
LAB_00dc34fc:
    if (local_258 >> 0x3d != 1) goto LAB_00dc33e0;
    auVar16 = FUN_00dc0d6c(param_1 + 0xe8,uVar7);
    puVar15 = auVar16._0_8_;
    if (puVar15 == puVar15 + auVar16._8_8_) goto LAB_00dc340c;
    puVar11 = puVar15;
    do {
      puVar1 = puVar11 + 1;
      local_248 = *puVar11;
      if (local_224 <= local_228) {
        FUN_00ffe354(&local_230,auStack_220,0,8);
      }
      *(ulong *)(local_230 + (ulong)local_228 * 8) = local_248;
      local_228 = local_228 + 1;
      puVar11 = puVar1;
    } while (puVar15 + auVar16._8_8_ != puVar1);
  }
  if (local_120 != local_118) {
    free(local_118);
  }
LAB_00dc3428:
  if (local_230 != auStack_220) {
    free(local_230);
  }
  return plVar6 + 1;
}

