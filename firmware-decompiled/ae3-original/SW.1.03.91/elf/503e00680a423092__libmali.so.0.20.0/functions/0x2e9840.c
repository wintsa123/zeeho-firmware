// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002e9840
// address: 0x2e9840
// body: available
// range: 0x2e9840-0x2e9e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002e9840(long *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint local_3f4;
  uint local_3f0;
  undefined4 local_3d8;
  uint local_3d4;
  undefined1 auStack_3d0 [8];
  uint local_3c8;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined1 *local_2f8;
  long local_2f0 [94];
  
  cVar1 = *(char *)((long)param_1 + 0xb4);
  lVar17 = *param_1;
  lVar16 = param_1[1];
  lVar18 = param_1[2];
  iVar6 = *(int *)((long)param_1 + 0xec);
  if (*(uint *)(param_1 + 0x14) == 0xffffffff) {
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
    lVar14 = 0;
    if (iVar6 == 0) goto LAB_002e98a0;
    if (*(uint *)((long)param_1 + 0x94) == 0xffffffff) {
      lVar14 = param_1[0x15];
      if (lVar14 == 0) {
        iVar4 = FUN_0035cfe0((ulong)*(uint *)(lVar16 + 0x2a204) << 8,6,
                             *(long *)(lVar18 + 0x50) + 0x3b0,local_2f0);
        if (iVar4 == 0) {
          uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
          param_1[0x15] = local_2f0[0];
          lVar14 = local_2f0[0];
        }
        else {
          uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
        }
        goto LAB_002e98a0;
      }
      goto LAB_002e9db4;
    }
LAB_002e98a8:
    lVar19 = *(long *)(*(long *)(lVar16 + 0x2e320) + uVar8 * 0x40 + 0x110);
  }
  else {
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x94);
    lVar14 = *(long *)(*(long *)(lVar16 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x14) * 0x40 + 0x110
                      );
LAB_002e98a0:
    if ((int)uVar8 != -1) goto LAB_002e98a8;
LAB_002e9db4:
    lVar19 = 0;
  }
  lVar9 = FUN_00304820(lVar17,0);
  if (lVar9 == 0) {
    return '\0';
  }
  FUN_003607c0(lVar18,lVar9);
  uVar5 = *(uint *)(lVar16 + 0xc);
  *(long *)(lVar16 + ((ulong)uVar5 + 0x5000) * 8 + 0x2178) = lVar9 + 0x40;
  *(uint *)(lVar16 + 0xc) = uVar5 + 1;
  lVar9 = *(long *)(lVar9 + 8);
  memset(local_2f0,0,0x2f0);
  if (iVar6 == 0) {
    local_3f4 = 0;
    FUN_003615c0(local_2f0,0);
    puVar12 = (uint *)FUN_00361600(local_2f0,0);
    *puVar12 = *puVar12 & 0x200 | 0x17c00000;
    FUN_00361620(local_2f0,0,1);
LAB_002e9af8:
    local_3d8 = 0;
  }
  else {
    iVar4 = FUN_002f0540(iVar6);
    uVar5 = FUN_002f0560(iVar6);
    if ((char)param_1[0x19] == '\0') {
      local_3f0 = 0;
      lVar10 = *(long *)(*(long *)(lVar17 + 0x79c0) + 0x20);
      local_3f4 = *(uint *)(lVar10 + 0x5e8);
      uVar8 = *(ulong *)(*(long *)(lVar10 + 0x38) + 0x50);
    }
    else {
      uVar8 = FUN_003615a0(*(long *)(lVar17 + 0x79c0) + 0x848);
      local_3f0 = (uint)uVar8 & 0x3f;
      uVar8 = uVar8 & 0xffffffffffffffc0;
      local_3f4 = local_3f0 + uVar5 * (int)param_1[0x1a];
    }
    FUN_003615c0(local_2f0,1);
    puVar11 = (ulong *)FUN_00361640(local_2f0,0);
    *(uint *)((long)puVar11 + 0xc) = local_3f4;
    *(uint *)(puVar11 + 1) = uVar5;
    *puVar11 = *puVar11 & 0xff00000000000000 | 1 | uVar8 & 0xffffffffffffc0;
    FUN_00361660(local_2f0,0,1);
    puVar12 = (uint *)FUN_00361600(local_2f0,0);
    puVar12[1] = local_3f0;
    *puVar12 = *puVar12 & 0x200 | iVar4 << 10;
    FUN_00361620(local_2f0,0,1);
    if ((char)param_1[0x19] == '\0') {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = local_3f4 / uVar5;
      }
      local_3f4 = uVar2;
    }
    else {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = (local_3f4 - local_3f0) / uVar5;
      }
      local_3f4 = uVar2;
    }
    if ((*(uint *)(lVar17 + 0xc30) >> 0xd & 1) == 0) goto LAB_002e9af8;
    if (lVar14 != 0) {
      uVar8 = 0;
      do {
        lVar10 = uVar8 * 0x100;
        uVar2 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar2;
        lVar10 = lVar14 + lVar10;
        *(ushort *)(lVar10 + 0x2a) = *(ushort *)(lVar10 + 0x2a) & 0xffe7;
      } while (uVar2 < *(uint *)(lVar16 + 0x2a204));
    }
    if (lVar19 != 0) {
      uVar8 = 0;
      do {
        lVar10 = uVar8 * 0x180;
        uVar2 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar2;
        lVar10 = lVar19 + lVar10;
        *(ushort *)(lVar10 + 0x2a) = *(ushort *)(lVar10 + 0x2a) & 0xffe7;
      } while (uVar2 < *(uint *)(lVar16 + 0x2a204));
    }
    local_3d8 = (undefined4)(0xffffffffL >> ((ulong)(uVar5 * -8 + 0x20) & 0x3f));
  }
  FUN_003609c0(lVar18,local_2f0);
  local_388 = (ulong)local_388._4_4_ << 0x20;
  lVar20 = *(long *)(*(long *)(lVar9 + 0x10) + 1000);
  FUN_0037c160(lVar20,"inputPrimitiveType",&local_388);
  lVar10 = 0;
  if ((uint)local_388 < *(uint *)(lVar20 + 0x28)) {
    lVar10 = *(long *)(lVar20 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar9,lVar10,0,4,lVar16);
  FUN_0037c160(lVar20,"restartIndex",&local_388);
  lVar10 = 0;
  if ((uint)local_388 < *(uint *)(lVar20 + 0x28)) {
    lVar10 = *(long *)(lVar20 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar9,lVar10,0,4,&local_3d8);
  local_3d4 = (uint)(iVar6 == 0);
  FUN_0037c160(lVar20,"synthesizeIndexBuffer",&local_388);
  lVar10 = 0;
  if ((uint)local_388 < *(uint *)(lVar20 + 0x28)) {
    lVar10 = *(long *)(lVar20 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar9,lVar10,0,4,&local_3d4);
  FUN_002ee5e0(lVar17,lVar16,lVar18,lVar14,0x100);
  FUN_002ee5e0(lVar17,lVar16,lVar18,lVar19,0x180);
  cVar3 = FUN_002ee740(lVar17,lVar16,lVar18);
  if (cVar3 == '\0') {
    return '\0';
  }
  lVar9 = FUN_002ee620(lVar17,lVar16,1,param_2,lVar18,4);
  if (lVar9 == 0) {
    return '\0';
  }
  puVar13 = (undefined4 *)FUN_002ee620(lVar17,lVar16,2,0xc,lVar18,0xe);
  if (puVar13 == (undefined4 *)0x0) {
    return '\0';
  }
  *puVar13 = 0xffffffff;
  puVar13[1] = 0;
  puVar13[2] = local_3f4;
  if (lVar14 != 0) {
    if ((char)param_1[0x17] != '\0') goto LAB_002e9cec;
    *(byte *)(lVar14 + 0x29) = *(byte *)(lVar14 + 0x29) & 0xf8 | 3;
    *(undefined4 *)((long)param_1 + 0xec) = 3;
  }
  if ((lVar19 != 0) && ((char)param_1[0x17] == '\0')) {
    *(byte *)(lVar19 + 0x29) = *(byte *)(lVar19 + 0x29) & 0xf8 | 3;
    *(undefined4 *)((long)param_1 + 0xec) = 3;
  }
LAB_002e9cec:
  if (cVar1 == '\0') {
    lVar14 = FUN_002ee620(lVar17,lVar16,1,4,lVar18,0x12);
    if (lVar14 == 0) {
      return '\0';
    }
  }
  else {
    uVar15 = FUN_002f3100(lVar17);
    uVar7 = FUN_002f3120(lVar17);
    FUN_003614e0(lVar18,0x12,uVar15,uVar7);
  }
  local_2f8 = auStack_3d0;
  uStack_380 = 0;
  local_318 = 0;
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
  local_388 = 1;
  local_358 = 0x100000001;
  local_350 = 1;
  local_308 = 0x100000000;
  uStack_310 = 0x10000000000;
  iVar6 = FUN_0035cee0(lVar18,&local_388,*(undefined8 *)(lVar16 + 0x2e320));
  if (iVar6 == 0) {
    *(uint *)(param_1 + 6) = local_3c8;
    *(undefined1 *)(*(long *)(lVar16 + 0x2e320) + (ulong)local_3c8 * 0x40 + 0x130) = 0;
    return cVar3;
  }
  FUN_002b8dc0(lVar17,iVar6);
  return '\0';
}

