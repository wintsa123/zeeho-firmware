// 功能：功能未能确认；可见对 std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_00799c14
// address: 0x799c14
// body: available
// range: 0x799c14-0x79a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00799c14(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 *puVar21;
  long *local_290;
  uint local_274;
  char *local_250 [2];
  undefined1 local_240;
  undefined1 local_23f;
  long local_238;
  long local_230;
  long *local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0 [128];
  long local_160;
  undefined1 auStack_158 [8];
  undefined1 *local_150;
  long *local_130;
  uint local_128;
  long alStack_120 [36];
  
  local_1f0 = local_1e0;
  local_1e4 = 0x10;
  local_1e8 = 0;
  local_220 = FUN_00f0e9b0();
  local_230 = param_1[5];
  local_228 = param_1 + 3;
  local_160 = param_1[6];
  local_238 = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_200 = 0;
  if (local_160 == 0) {
    local_238 = 0;
  }
  else {
    FUN_00ef4498(&local_160,local_160,2);
    if (local_238 != 0) {
      FUN_00ef1b74(&local_238);
    }
    local_238 = local_160;
    if (local_160 != 0) {
      FUN_00ef4ba0(&local_160,local_160,&local_238);
    }
  }
  local_290 = &local_160;
  lVar20 = *param_1;
  if (*(char *)(lVar20 + 8) == '\x0f') {
    local_274 = 8;
  }
  else {
    uVar8 = FUN_00f04b50(lVar20);
    local_274 = (uint)(uVar8 >> 3) & 0x1fffffff;
  }
  FUN_0079886c(local_290,param_1);
  plVar16 = local_130 + (ulong)local_128 * 9;
  uVar19 = *(undefined8 *)(*(long *)(param_1[5] + 0x38) + 0x28);
  if (local_130 != plVar16) {
    uVar2 = param_2 >> 3;
    param_2 = param_2 & 7;
    plVar17 = local_130;
LAB_00799d4c:
    lVar11 = lVar20;
    if (*(char *)(lVar20 + 8) == '\x10') {
      lVar11 = **(long **)(lVar20 + 0x10);
    }
    uVar7 = local_274;
    uVar3 = uVar2;
    if (param_2 != 0) {
      if (8 - param_2 < local_274) {
        uVar7 = 8 - param_2;
      }
      FUN_007995d4(uVar19,plVar17,&local_1f0,lVar11,uVar2,uVar7,param_2);
      uVar7 = local_274 - uVar7;
      uVar3 = uVar2 + 1;
    }
joined_r0x00799da0:
    for (; uVar7 != 0; uVar7 = uVar7 - 8) {
      if (uVar7 < 8) {
        FUN_007995d4(uVar19,plVar17,&local_1f0,lVar11,uVar3,uVar7,0);
        break;
      }
      FUN_007995d4(uVar19,plVar17,&local_1f0,lVar11,uVar3,8,0);
      uVar3 = uVar3 + 1;
    }
    uVar8 = plVar17[2];
    if (uVar8 != 0) {
      uVar8 = uVar8 - 0x18;
    }
    if (local_150 != (undefined1 *)0x0) {
      puVar5 = local_150;
      puVar14 = auStack_158;
      do {
        while (puVar9 = puVar5, *(ulong *)(puVar9 + 0x20) < uVar8) {
          puVar5 = *(undefined1 **)(puVar9 + 0x18);
          if (*(undefined1 **)(puVar9 + 0x18) == (undefined1 *)0x0) goto LAB_00799e00;
        }
        puVar5 = *(undefined1 **)(puVar9 + 0x10);
        puVar14 = puVar9;
      } while (*(undefined1 **)(puVar9 + 0x10) != (undefined1 *)0x0);
LAB_00799e00:
      if ((puVar14 != auStack_158) && (*(ulong *)(puVar14 + 0x20) <= uVar8)) goto code_r0x00799e1c;
    }
    std::__throw_out_of_range("map::at");
    uVar7 = local_274;
    uVar3 = uVar2;
    goto joined_r0x00799da0;
  }
LAB_00799f2c:
  if (local_130 != alStack_120) {
    free(local_130);
  }
  FUN_007982b0(local_290,local_150);
  if (local_238 != 0) {
    FUN_00ef1b74(&local_238);
  }
  if (local_1f0 != local_1e0) {
    free(local_1f0);
  }
  return;
code_r0x00799e1c:
  puVar10 = *(undefined8 **)(puVar14 + 0x28);
  puVar1 = puVar10 + *(uint *)(puVar14 + 0x30);
  for (; puVar10 != puVar1; puVar10 = puVar10 + 1) {
    while ((puVar21 = (undefined8 *)*puVar10, *(char *)(puVar21 + 2) == 'T' &&
           (lVar11 = puVar21[-3], *(char *)(lVar11 + 0x10) == '\r'))) {
      if (*(uint *)(lVar11 + 0x20) < 0x41) {
        uVar8 = *(ulong *)(lVar11 + 0x18);
      }
      else {
        uVar8 = **(ulong **)(lVar11 + 0x18);
      }
      uVar7 = FUN_00f04d88(*puVar21);
      if ((uVar7 - 0x20 & 0xffffffdf) == 0) {
        plVar15 = *(long **)(local_1f0 + uVar8 * 8);
      }
      else {
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = 0x20 / uVar7;
        }
        uVar13 = (ulong)uVar3;
        uVar4 = 0;
        if (uVar13 != 0) {
          uVar4 = uVar8 / uVar13;
        }
        plVar15 = *(long **)(local_1f0 + uVar4 * 8);
        if (*(char *)(*plVar15 + 8) == '\x10') {
          uVar12 = FUN_00f0e9b0(puVar21);
          uVar12 = FUN_00f06fbc(uVar12,0x20);
          uVar12 = FUN_00e9566c(uVar12,uVar8 - uVar4 * uVar13,0);
          uVar18 = *(undefined8 *)(local_1f0 + uVar4 * 8);
          local_23f = 1;
          local_250[0] = "ee_scal";
          local_240 = 3;
          plVar15 = (long *)FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(plVar15,uVar18,uVar12,local_250,puVar21);
        }
      }
      puVar10 = puVar10 + 1;
      FUN_00f11284(puVar21,plVar15);
      if (puVar1 == puVar10) goto LAB_00799ee0;
    }
    cVar6 = FUN_00797894(puVar21,&local_1f0);
    if (cVar6 == '\0') {
      uVar12 = FUN_00797ad8(plVar17,lVar20,&local_1f0);
      FUN_00f0b8e8(puVar21,param_1,uVar12);
    }
  }
LAB_00799ee0:
  plVar15 = local_130;
  plVar17 = plVar17 + 9;
  local_1e8 = 0;
  if (plVar16 == plVar17) goto code_r0x00799ef4;
  goto LAB_00799d4c;
code_r0x00799ef4:
  plVar16 = local_130 + (ulong)local_128 * 9;
  if (plVar16 == local_130) {
    local_130 = plVar16;
  }
  else {
    do {
      plVar16 = plVar16 + -9;
      if (*plVar16 != 0) {
        FUN_00ef1b74(plVar16);
      }
    } while (plVar16 != plVar15);
  }
  goto LAB_00799f2c;
}

