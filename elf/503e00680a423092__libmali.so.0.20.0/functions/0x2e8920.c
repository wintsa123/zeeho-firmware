// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002e8920
// address: 0x2e8920
// body: available
// range: 0x2e8920-0x2e9367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002e8920(long *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int local_404;
  int local_400;
  uint local_3fc;
  ulong local_3f8;
  int local_3f0;
  uint local_3ec;
  undefined4 local_3e8;
  uint local_3e4 [2];
  uint local_3dc;
  uint local_3d8;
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
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined1 *local_2f8;
  undefined1 auStack_2f0 [752];
  
  lVar18 = param_1[1];
  bVar2 = param_1[0x20] != 0;
  local_3d8 = (uint)*(byte *)(param_1 + 0x1f);
  lVar7 = *(long *)(lVar18 + 0x2e320);
  local_3dc = 0;
  lVar19 = *param_1;
  lVar17 = param_1[2];
  iVar5 = *(int *)((long)param_1 + 0xec);
  local_3e8 = param_3;
  local_3e4[0] = param_2;
  if (bVar2) {
    if (*(char *)((long)param_1 + 0xb4) == '\0') {
      lVar8 = FUN_00304820(lVar19,0x19);
    }
    else {
      lVar8 = FUN_00304820(lVar19,0x1a);
    }
  }
  else {
    lVar8 = FUN_00304820(lVar19,0x18);
  }
  if (lVar8 == 0) {
    return '\0';
  }
  FUN_003607c0(lVar17,lVar8);
  uVar1 = *(uint *)(lVar18 + 0xc);
  *(long *)(lVar18 + ((ulong)uVar1 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
  *(uint *)(lVar18 + 0xc) = uVar1 + 1;
  lVar8 = *(long *)(lVar8 + 8);
  if ((int)param_1[0xe] == -1) {
    local_400 = *(int *)(*(long *)(lVar18 + 0x2e320) + 0x18);
    memset(auStack_2f0,0,0x2f0);
    FUN_003615c0(auStack_2f0,1);
    if (iVar5 != 0) goto LAB_002e8a04;
    local_3ec = 0;
    local_3f8 = 0;
    FUN_003615c0(auStack_2f0,0);
    local_3fc = 0;
    local_3f0 = 0;
    local_404 = 0;
    puVar13 = (uint *)FUN_00361600(auStack_2f0,0);
    *puVar13 = *puVar13 & 0x200 | 0x17c00000;
    FUN_00361620(auStack_2f0,0,1);
  }
  else {
    local_400 = *(int *)(*(long *)(lVar18 + 0x2e320) + 0x18);
    iVar5 = 3;
    memset(auStack_2f0,0,0x2f0);
    FUN_003615c0(auStack_2f0,1);
LAB_002e8a04:
    iVar4 = FUN_002f0540(iVar5);
    local_404 = FUN_002f0560(iVar5);
    if (*(char *)((long)param_1 + 0xb7) == '\0') {
      uVar9 = FUN_003615a0(*(long *)(lVar19 + 0x79c0) + 0x848);
      lVar15 = *(long *)(*(long *)(lVar19 + 0x79c0) + 0x20);
      if (lVar15 == 0) {
        local_3f0 = local_404 * local_400;
      }
      else {
        if (*(long *)(lVar15 + 0x38) == 0) {
          local_3f0 = 0;
        }
        else {
          local_3f0 = *(int *)(lVar15 + 0x5e8);
        }
        local_3f0 = local_3f0 - ((int)uVar9 - (int)*(undefined8 *)(*(long *)(lVar15 + 0x38) + 0x50))
        ;
      }
      local_3f8 = uVar9 & 0xffffffffffffffc0;
      local_3fc = (int)uVar9 - (int)local_3f8;
      local_3f0 = local_3fc + local_3f0;
    }
    else {
      lVar15 = FUN_003309a0(*(undefined8 *)(lVar18 + 0x2e328));
      if (lVar15 == 0) {
        FUN_002b8dc0(lVar19,1);
        return '\0';
      }
      local_3f8 = *(ulong *)(lVar15 + 8);
      local_3fc = 0;
      local_3f0 = -1;
    }
    local_3f8 = local_3f8 & 0xffffffffffffc0;
    local_3ec = iVar4 << 10;
    puVar12 = (ulong *)FUN_00361640(auStack_2f0,0);
    *(int *)(puVar12 + 1) = local_404;
    *(int *)((long)puVar12 + 0xc) = local_3f0;
    *puVar12 = *puVar12 & 0xff00000000000000 | 1 | local_3f8;
    FUN_00361660(auStack_2f0,0,1);
    puVar13 = (uint *)FUN_00361600(auStack_2f0,0);
    puVar13[1] = local_3fc;
    *puVar13 = local_3ec | *puVar13 & 0x200;
    FUN_00361620(auStack_2f0,0,1);
    if ((*(uint *)(lVar19 + 0xc30) >> 0xd & 1) != 0) {
      local_3dc = (uint)(0xffffffffL >> ((ulong)(local_404 * -8 + 0x20) & 0x3f));
    }
  }
  FUN_003609c0(lVar17,auStack_2f0);
  local_3d4 = 0;
  lVar20 = *(long *)(*(long *)(lVar8 + 0x10) + 1000);
  FUN_0037c160(lVar20,"inputPrimitiveType",&local_3d4);
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,local_3e4);
  FUN_0037c160(lVar20,"restartIndex",&local_3d4);
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,&local_3dc);
  FUN_0037c160(lVar20,"ignoreAdjVertices",&local_3d4);
  local_3dc = (uint)((local_3e4[0] - 5 & 0xfffffffb) != 0 && (local_3e4[0] & 0xfffffff7) != 3);
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,&local_3dc);
  FUN_0037c160(lVar20,"synthesize_index_buffer",&local_3d4);
  local_3dc = 0;
  if (iVar5 == 0) {
    local_3dc = *(byte *)((long)param_1 + 0xb7) ^ 1;
  }
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,&local_3dc);
  FUN_0037c160(lVar20,"hasTessellation",&local_3d4);
  local_3dc = (uint)*(byte *)((long)param_1 + 0xb7);
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,&local_3dc);
  FUN_0037c160(lVar20,"numLayers",&local_3d4);
  lVar15 = 0;
  if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
    lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
  }
  FUN_0037bb40(lVar8,lVar15,0,4,&local_3e8);
  if (bVar2) {
    FUN_003614e0(lVar17,0x3b,param_1[0x20],(int)param_1[0x21]);
    cVar3 = FUN_002e87e0(param_1,local_3e8);
    if (cVar3 == '\0') {
      FUN_002b8dc0(lVar19,2);
      return '\0';
    }
    lVar8 = FUN_002ee620(*param_1,param_1[1],2,0x3c,param_1[2],0xf);
    if (lVar8 == 0) {
      FUN_002b8dc0(lVar19,2);
      return '\0';
    }
    if (*(char *)((long)param_1 + 0xb4) != '\0') {
      uVar14 = FUN_002f3100(lVar19);
      uVar6 = FUN_002f3120(lVar19);
      FUN_003614e0(lVar17,0x12,uVar14,uVar6);
    }
    lVar8 = *(long *)(lVar7 + (ulong)*(uint *)((long)param_1 + 0x8c) * 0x40 + 0x110);
  }
  else {
    FUN_0037c160(lVar20,"isLayered",&local_3d4);
    lVar15 = 0;
    if (local_3d4 < *(uint *)(lVar20 + 0x28)) {
      lVar15 = *(long *)(lVar20 + 0x30) + (ulong)local_3d4 * 0x48;
    }
    FUN_0037bb40(lVar8,lVar15,0,4,&local_3d8);
    lVar8 = lVar7 + (ulong)*(uint *)(param_1 + 0xf) * 0x40;
    FUN_003614e0(lVar17,7,*(undefined8 *)(lVar8 + 0x110),0xc0);
    lVar8 = *(long *)(lVar8 + 0x110);
  }
  puVar13 = *(uint **)(lVar8 + 0x88);
  piVar10 = *(int **)(param_1[4] + 0xa0);
  if (piVar10 == (int *)0x0) {
    piVar10 = *(int **)(param_1[4] + 0xd0);
  }
  uVar1 = **(uint **)(piVar10 + 4);
  local_3d4 = 0;
  if (uVar1 != 0) {
    piVar16 = *(int **)(*(uint **)(piVar10 + 4) + 2);
    if (*piVar16 == 0xe) {
      lVar15 = 0;
      uVar9 = 0;
    }
    else {
      uVar11 = 1;
      while( true ) {
        piVar16 = piVar16 + 3;
        local_3d4 = (uint)uVar11;
        uVar9 = uVar11 & 0xffffffff;
        if (uVar1 <= local_3d4) break;
        if (*piVar16 == 0xe) {
          lVar15 = uVar11 << 4;
          goto LAB_002e9064;
        }
        uVar11 = uVar11 + 1;
      }
      if (uVar1 == local_3d4) goto joined_r0x002e9130;
      lVar15 = uVar9 << 4;
    }
LAB_002e9064:
    if (*piVar10 != 0) {
      if ((uint)uVar9 != (*puVar13 & 0x1ff)) {
        iVar4 = 0;
        do {
          puVar13 = puVar13 + 2;
          iVar4 = iVar4 + 1;
          if (iVar4 == *piVar10) goto joined_r0x002e9130;
        } while ((uint)uVar9 != (*puVar13 & 0x1ff));
      }
      puVar12 = (ulong *)(*(long *)(lVar8 + 0x80) + lVar15);
      if ((puVar13 != (uint *)0x0) && (puVar12 != (ulong *)0x0)) {
        if ((iVar5 != 0) && (*(char *)((long)param_1 + 0xb7) == '\0')) {
          *(int *)(puVar12 + 1) = local_404;
          *(int *)((long)puVar12 + 0xc) = local_3f0;
          *puVar12 = *puVar12 & 0xff00000000000000 | 1 | local_3f8;
          puVar13[1] = local_3fc;
          *puVar13 = local_3ec | *puVar13 & 0x3ff;
        }
        FUN_003614e0(lVar17,0x2f,puVar13,8);
        FUN_003614e0(lVar17,0x2e,puVar12,0x10);
      }
    }
  }
joined_r0x002e9130:
  if (!bVar2) {
    FUN_003614e0(lVar17,8,*(undefined8 *)
                           (lVar7 + (ulong)*(uint *)((long)param_1 + 0x7c) * 0x40 + 0x110),0xc0);
    FUN_003614e0(lVar17,6,*(undefined8 *)(lVar7 + (ulong)*(uint *)(param_1 + 0x10) * 0x40 + 0x110),
                 0xc0);
    *(undefined1 *)(lVar7 + (ulong)*(uint *)(param_1 + 0x10) * 0x40 + 0x130) = 0;
    FUN_003614e0(lVar17,0xd,
                 *(undefined8 *)(lVar7 + (ulong)*(uint *)((long)param_1 + 0x84) * 0x40 + 0x110),0xc0
                );
    FUN_003614e0(lVar17,0x3a,
                 *(undefined8 *)(lVar7 + (ulong)*(uint *)(param_1 + 0x11) * 0x40 + 0x110),0xc0);
  }
  lVar8 = FUN_002ee4e0(lVar19,lVar18,lVar17);
  if (lVar8 != 0) {
    *(int *)(lVar8 + 8) = local_400;
    cVar3 = FUN_002ee740(lVar19,lVar18,lVar17);
    if (cVar3 != '\0') {
      uStack_380 = 0;
      uStack_300 = 0;
      local_378 = 0;
      uStack_370 = 0;
      local_388 = 1;
      local_368 = 0;
      uStack_360 = 0;
      local_358 = 0x100000001;
      local_348 = 0;
      uStack_340 = 0;
      local_350 = 1;
      local_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      local_310 = 0;
      local_308 = 0x100000000;
      if (*(char *)((long)param_1 + 0xb7) != '\0') {
        local_310 = 0x101;
      }
      local_2f8 = auStack_3d0;
      local_310 = (ulong)CONCAT15(1,(undefined5)local_310);
      iVar5 = FUN_0035cee0(lVar17,&local_388,*(undefined8 *)(lVar18 + 0x2e320));
      if (iVar5 != 0) {
        FUN_002b8dc0(lVar19,iVar5);
        return '\0';
      }
      *(uint *)((long)param_1 + 0x74) = local_3c8;
      lVar19 = *(long *)(lVar7 + (ulong)local_3c8 * 0x40 + 0x110);
      *(byte *)(lVar19 + 0x11) = *(byte *)(lVar19 + 0x11) | 8;
      uVar9 = (ulong)*(uint *)(param_1 + 0xf);
      if (((((*(uint *)(param_1 + 0xf) == 0xffffffff) &&
            (uVar9 = (ulong)*(uint *)((long)param_1 + 0x7c),
            *(uint *)((long)param_1 + 0x7c) == 0xffffffff)) &&
           (uVar9 = (ulong)*(uint *)(param_1 + 0x10), *(uint *)(param_1 + 0x10) == 0xffffffff)) &&
          ((((uVar9 = (ulong)*(uint *)((long)param_1 + 0x84),
             *(uint *)((long)param_1 + 0x84) == 0xffffffff &&
             (uVar9 = (ulong)*(uint *)(param_1 + 0x11), *(uint *)(param_1 + 0x11) == 0xffffffff)) &&
            ((uVar9 = (ulong)*(uint *)((long)param_1 + 0x8c),
             *(uint *)((long)param_1 + 0x8c) == 0xffffffff &&
             ((uVar9 = (ulong)*(uint *)(param_1 + 0x12), *(uint *)(param_1 + 0x12) == 0xffffffff &&
              (uVar9 = (ulong)*(uint *)((long)param_1 + 0x94),
              *(uint *)((long)param_1 + 0x94) == 0xffffffff)))))) &&
           (uVar9 = (ulong)*(uint *)(param_1 + 0x13), *(uint *)(param_1 + 0x13) == 0xffffffff)))) &&
         (((uVar9 = (ulong)*(uint *)((long)param_1 + 0x9c),
           *(uint *)((long)param_1 + 0x9c) == 0xffffffff &&
           (uVar9 = (ulong)*(uint *)(param_1 + 0x14), *(uint *)(param_1 + 0x14) == 0xffffffff)) &&
          (uVar9 = (ulong)*(uint *)((long)param_1 + 0xa4),
          *(uint *)((long)param_1 + 0xa4) == 0xffffffff)))) {
        uVar9 = (ulong)*(uint *)(param_1 + 0x15);
      }
      *(undefined8 *)(*(long *)(lVar18 + 0x2e320) + uVar9 * 0x40 + 0x128) =
           *(undefined8 *)(lVar7 + (ulong)local_3c8 * 0x40 + 0x110);
      *(undefined1 *)
       (*(long *)(lVar18 + 0x2e320) + (ulong)*(uint *)((long)param_1 + 0x74) * 0x40 + 0x130) = 0;
      FUN_003609c0(lVar17,0);
      return cVar3;
    }
  }
  return '\0';
}

