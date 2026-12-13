// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_002eb4c0
// address: 0x2eb4c0
// body: available
// range: 0x2eb4c0-0x2ebd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002eb4c0(undefined8 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  ulong *puVar10;
  uint *puVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  uint local_424;
  undefined4 local_3f8;
  uint local_3f4 [4];
  uint local_3e4;
  undefined4 *local_3e0 [2];
  float local_3d0 [2];
  uint local_3c8;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  uint local_358;
  undefined4 uStack_354;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  float *local_2f8;
  undefined1 auStack_2f0 [752];
  
  lVar19 = param_1[1];
  iVar1 = *(int *)((long)param_1 + 0xf4);
  iVar2 = *(int *)(param_1 + 0x16);
  cVar5 = *(char *)((long)param_1 + 0xb6);
  lVar12 = **(long **)(lVar19 + 0x2e328);
  plVar18 = (long *)*param_1;
  uVar16 = param_1[2];
  local_3f8 = param_4;
  local_3f4[0] = param_3;
  if (((*(char *)(param_1 + 0x17) == '\0') || (*(char *)((long)param_1 + 0xb4) != '\0')) ||
     (param_3 < 2)) {
    if (param_2 == 1) {
      lVar9 = FUN_00304820(plVar18,0x28);
    }
    else {
      if (param_2 == 0) goto LAB_002ebb64;
      if (param_2 != 2) {
        return 0;
      }
      lVar9 = FUN_00304820(plVar18,0x27);
    }
  }
  else if (param_2 == 1) {
    lVar9 = FUN_00304820(plVar18,0x25);
  }
  else if (param_2 == 0) {
LAB_002ebb64:
    lVar9 = FUN_00304820(plVar18,0x26);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    lVar9 = FUN_00304820(plVar18,0x24);
  }
  if (lVar9 == 0) {
    return 0;
  }
  FUN_003607c0(uVar16,lVar9);
  uVar3 = *(uint *)(lVar19 + 0xc);
  *(long *)(lVar19 + ((ulong)uVar3 + 0x5000) * 8 + 0x2178) = lVar9 + 0x40;
  *(uint *)(lVar19 + 0xc) = uVar3 + 1;
  lVar9 = *(long *)(lVar9 + 8);
  lVar21 = *(long *)(param_1[4] + 0x60);
  if (lVar21 == 0) {
    lVar21 = *(long *)(param_1[4] + 0xf0);
  }
  lVar15 = *(long *)(lVar19 + 0x2e320);
  uVar3 = **(uint **)(lVar21 + 0x10);
  uVar4 = *(uint *)(param_1 + 9);
  memset(auStack_2f0,0,0x2f0);
  if (uVar3 == 0) {
LAB_002eb5fc:
    FUN_003615c0(auStack_2f0,1);
    iVar8 = FUN_003a5fa0(lVar12 + 0x10,local_3e0,0x20,6);
    if (iVar8 != 0) goto LAB_002ebd10;
    local_424 = 0;
    bVar7 = false;
    *local_3e0[0] = (int)plVar18[0x14c8];
    local_3e0[0][1] = *(undefined4 *)((long)plVar18 + 0xa644);
    local_3e0[0][2] = (int)plVar18[0x14c9];
    local_3e0[0][3] = *(undefined4 *)((long)plVar18 + 0xa64c);
    local_3e0[0][4] = (int)plVar18[0x14ca];
    local_3e0[0][5] = *(undefined4 *)((long)plVar18 + 0xa654);
    local_3e0[0][6] = (int)plVar18[0x14cb];
    local_3e0[0][7] = *(undefined4 *)((long)plVar18 + 0xa65c);
    puVar10 = (ulong *)FUN_00361640(auStack_2f0,0);
    uVar14 = *puVar10;
    *(undefined4 *)((long)puVar10 + 0xc) = 0x20;
    *puVar10 = uVar14 & 0xffffffffffffffc0 | 1;
    *(undefined4 *)(puVar10 + 1) = 0;
    *puVar10 = uVar14 & 0xff00000000000000 | 1 | (ulong)local_3e0[0] & 0xffffffffffffc0;
    FUN_00361660(auStack_2f0,0,1);
  }
  else {
    piVar13 = *(int **)(*(long *)(lVar21 + 0x10) + 8);
    if (*piVar13 == 0xf) {
      local_424 = 0;
    }
    else {
      local_424 = 0;
      do {
        piVar13 = piVar13 + 3;
        local_424 = local_424 + 1;
        if (local_424 == uVar3) goto LAB_002eb5fc;
      } while (*piVar13 != 0xf);
      local_424 = local_424 & 0x1ff;
    }
    bVar7 = true;
    FUN_003615c0(auStack_2f0,uVar3);
  }
  puVar11 = (uint *)FUN_00361600(auStack_2f0,0);
  puVar11[1] = 0;
  *puVar11 = *puVar11 & 0x200 | local_424 | 0x2fc00000;
  FUN_00361620(auStack_2f0,0,1);
  puVar11 = (uint *)FUN_00361600(auStack_2f0,1);
  puVar11[1] = 0x10;
  *puVar11 = *puVar11 & 0x200 | local_424 | 0x2fc00000;
  FUN_00361620(auStack_2f0,1,1);
  FUN_003609c0(uVar16,auStack_2f0);
  local_3e4 = 0;
  lVar17 = *(long *)(*(long *)(lVar9 + 0x10) + 1000);
  FUN_0037c160(lVar17,"partitioning",&local_3e4);
  lVar12 = 0;
  if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
    lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
  }
  FUN_0037bb40(lVar9,lVar12,0,4,&local_3f8);
  if (param_2 == 0) {
    FUN_0037c160(lVar17,"viewportTransform[0]",&local_3e4);
    lVar12 = 0;
    if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
      lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
    }
    FUN_0037bb40(lVar9,lVar12,0,0x10,plVar18 + 0x274c);
    FUN_0037c160(lVar17,"viewportTransform[1]",&local_3e4);
    lVar12 = 0;
    if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
      lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
    }
    FUN_0037bb40(lVar9,lVar12,0,0x10,plVar18 + 0x274e);
    FUN_0037c160(lVar17,"viewportSize",&local_3e4);
    lVar12 = 0;
    local_388 = *(undefined8 *)((long)plVar18 + 0x13a4c);
    if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
      lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
    }
    FUN_0037bb40(lVar9,lVar12,0,8,&local_388);
    FUN_0037c160(lVar17,"halfLineWidth",&local_3e4);
    lVar12 = 0;
    local_3d0[0] = *(float *)((long)plVar18 + 0xc9c) * 0.5;
    if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
      lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
    }
    FUN_0037bb40(lVar9,lVar12,0,4,local_3d0);
  }
  else {
    FUN_0037c160(lVar17,"outputPrimitive",&local_3e4);
    lVar12 = 0;
    if (local_3e4 < *(uint *)(lVar17 + 0x28)) {
      lVar12 = *(long *)(lVar17 + 0x30) + (ulong)local_3e4 * 0x48;
    }
    FUN_0037bb40(lVar9,lVar12,0,4,local_3f4);
  }
  lVar12 = *(long *)(*(long *)(*plVar18 + 0x87c28) + 0x50);
  if (((*(char *)(param_1 + 0x17) != '\0') && (*(char *)((long)param_1 + 0xb4) == '\0')) &&
     (1 < local_3f4[0])) {
    lVar12 = lVar12 + 0x2508;
  }
  uVar6 = iVar2 * iVar1;
  FUN_003614e0(uVar16,0x16,lVar12,*(ulong *)(*(long *)(*plVar18 + 0x87c28) + 0x60) >> 1);
  FUN_003614e0(uVar16,0x15,*(undefined8 *)(*(long *)(*plVar18 + 0x87c20) + 0x50),
               *(undefined4 *)(*(long *)(*plVar18 + 0x87c20) + 0x60));
  if (cVar5 == '\0') {
    if ((uVar3 == 0) || (piVar13 = *(int **)(*(long *)(lVar21 + 0x10) + 8), *piVar13 == 0xc)) {
      lVar12 = 0;
    }
    else {
      uVar14 = 1;
      while( true ) {
        piVar13 = piVar13 + 3;
        if (uVar3 <= (uint)uVar14) break;
        if (*piVar13 == 0xc) {
          lVar12 = uVar14 << 4;
          goto LAB_002eb9bc;
        }
        uVar14 = uVar14 + 1;
      }
      lVar12 = (uVar14 & 0xffffffff) << 4;
    }
LAB_002eb9bc:
    lVar9 = *(long *)(*(long *)(lVar15 + (ulong)uVar4 * 0x40 + 0x110) + 0x90);
    FUN_003614e0(uVar16,0x1a,*(ulong *)(lVar12 + lVar9) & 0xffffffffffffc0,
                 *(undefined4 *)(lVar12 + lVar9 + 0xc));
    lVar12 = FUN_00361540(uVar16,0xf);
    if ((lVar12 == 0) && (lVar12 = FUN_002ee620(plVar18,lVar19,2,0x3c,uVar16,0xf), lVar12 == 0)) {
      return 0;
    }
    lVar12 = FUN_002ee620(plVar18,lVar19,1,((ulong)uVar6 & 0x3ffffff) << 6,uVar16,0x1b);
    if (lVar12 == 0) {
      return 0;
    }
    lVar12 = FUN_002ee620(plVar18,lVar19,1,((ulong)uVar6 & 0xfffffff) << 4,uVar16,0x1d);
    if (lVar12 == 0) {
      return 0;
    }
  }
  else {
    lVar12 = FUN_003309a0(*(undefined8 *)(lVar19 + 0x2e328));
    if (lVar12 == 0) {
LAB_002ebb84:
      FUN_002b8dc0(plVar18,1);
      return 0;
    }
    FUN_003614e0(uVar16,0x1a,*(undefined8 *)(lVar12 + 8),0xffffffff);
    lVar12 = FUN_00361540(uVar16,0xf);
    if ((lVar12 == 0) && (lVar12 = FUN_002ee620(plVar18,lVar19,2,0x3c,uVar16,0xf), lVar12 == 0)) {
      return 0;
    }
    lVar12 = FUN_003309a0(*(undefined8 *)(lVar19 + 0x2e328));
    if (lVar12 == 0) goto LAB_002ebb84;
    uVar20 = *(undefined8 *)(lVar12 + 8);
    FUN_003614e0(uVar16,0x1b,uVar20,0xffffffff);
    FUN_003614e0(uVar16,0x1d,uVar20,0xffffffff);
  }
  local_318 = 0;
  uStack_380 = 0;
  uStack_300 = 0;
  local_378 = 0;
  uStack_370 = 0;
  local_368 = 0;
  uStack_360 = 0;
  local_348 = 0;
  uStack_340 = 0;
  local_338 = 0;
  uStack_330 = 0;
  local_328 = 0;
  uStack_320 = 0;
  local_2f8 = local_3d0;
  local_388 = 1;
  _local_358 = CONCAT44(1,uVar6);
  local_350 = 1;
  local_308 = 0x100000000;
  local_310 = 0x10000000001;
  iVar8 = FUN_0035cee0(uVar16,&local_388,*(undefined8 *)(lVar19 + 0x2e320));
  if (iVar8 == 0) {
    *(uint *)((long)param_1 + 0x4c) = local_3c8;
    *(undefined1 *)(*(long *)(lVar19 + 0x2e320) + (ulong)local_3c8 * 0x40 + 0x130) = 0;
    if (bVar7) {
      *(undefined8 *)
       (*(long *)(*(long *)(lVar19 + 0x2e320) + (ulong)*(uint *)((long)param_1 + 0x4c) * 0x40 +
                 0x110) + 0x80) =
           *(undefined8 *)(*(long *)(lVar15 + (ulong)uVar4 * 0x40 + 0x110) + 0x90);
    }
    return 1;
  }
LAB_002ebd10:
  FUN_002b8dc0(plVar18,iVar8);
  return 0;
}

