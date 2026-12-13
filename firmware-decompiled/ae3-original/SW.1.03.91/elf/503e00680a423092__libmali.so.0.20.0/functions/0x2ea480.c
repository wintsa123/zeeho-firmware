// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002ea480
// address: 0x2ea480
// body: available
// range: 0x2ea480-0x2ea8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ea480(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong *puVar9;
  uint *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long local_3e8;
  undefined4 local_3d4;
  undefined1 auStack_3d0 [8];
  undefined4 local_3c8;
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
  
  plVar15 = (long *)*param_1;
  lVar13 = param_1[1];
  lVar14 = param_1[2];
  iVar5 = *(int *)((long)param_1 + 0xec);
  if (*(char *)((long)param_1 + 0xb7) == '\0') {
    if (*(uint *)(param_1 + 0x14) != 0xffffffff) {
      uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
      lVar16 = *(long *)(*(long *)(lVar13 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x14) * 0x40 +
                        0x110);
      goto LAB_002ea4c4;
    }
    if (iVar5 == 0) goto LAB_002ea4bc;
    uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
    lVar16 = 0;
    if (*(uint *)((long)param_1 + 0x94) == 0xffffffff) {
      lVar16 = param_1[0x15];
      if (lVar16 == 0) {
        iVar3 = FUN_0035cfe0((ulong)*(uint *)(lVar13 + 0x2a204) << 8,6,
                             *(long *)(lVar14 + 0x50) + 0x3b0,local_2f0);
        if (iVar3 == 0) {
          uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
          param_1[0x15] = local_2f0[0];
          lVar16 = local_2f0[0];
        }
        else {
          uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
        }
        goto LAB_002ea4c4;
      }
      goto LAB_002ea840;
    }
LAB_002ea4cc:
    local_3e8 = *(long *)(*(long *)(lVar13 + 0x2e320) + uVar6 * 0x40 + 0x110);
  }
  else {
LAB_002ea4bc:
    uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
    lVar16 = 0;
LAB_002ea4c4:
    if ((int)uVar6 != -1) goto LAB_002ea4cc;
LAB_002ea840:
    local_3e8 = 0;
  }
  iVar3 = FUN_002f0540(iVar5);
  uVar4 = FUN_002f0560(iVar5);
  uVar6 = *(ulong *)(*(long *)(param_2 + 0x38) + 0x50);
  uVar1 = *(uint *)(param_2 + 0x5e8);
  puVar7 = (undefined4 *)FUN_002ee620(plVar15,lVar13,2,0xc,lVar14,0xe);
  if (puVar7 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar2 = uVar1 / uVar4;
  }
  puVar7[2] = uVar2;
  puVar7[1] = 0;
  *puVar7 = 0xffffffff;
  lVar8 = FUN_00304820(plVar15,5);
  if (lVar8 == 0) {
    return 0;
  }
  FUN_003607c0(lVar14,lVar8);
  uVar2 = *(uint *)(lVar13 + 0xc);
  *(long *)(lVar13 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
  *(uint *)(lVar13 + 0xc) = uVar2 + 1;
  uVar12 = *(undefined8 *)(lVar8 + 8);
  memset(local_2f0,0,0x2f0);
  FUN_003615c0(local_2f0,1);
  puVar9 = (ulong *)FUN_00361640(local_2f0,0);
  *(uint *)((long)puVar9 + 0xc) = uVar1;
  *(uint *)(puVar9 + 1) = uVar4;
  *puVar9 = *puVar9 & 0xff00000000000000 | 1 | uVar6 & 0xffffffffffffc0;
  FUN_00361660(local_2f0,0,1);
  puVar10 = (uint *)FUN_00361600(local_2f0,0);
  puVar10[1] = 0;
  *puVar10 = *puVar10 & 0x200 | iVar3 << 10;
  FUN_00361620(local_2f0,0,1);
  FUN_003609c0(lVar14,local_2f0);
  if (*(char *)(param_1 + 0x17) == '\0') {
    if (lVar16 == 0) {
      if (local_3e8 != 0) {
        *(ulong *)(local_3e8 + 0x38) = uVar6;
        *(byte *)(local_3e8 + 0x29) = *(byte *)(local_3e8 + 0x29) & 0xf8 | (byte)iVar5 & 7;
      }
      if ((*(uint *)(plVar15 + 0x186) >> 0xd & 1) != 0) goto LAB_002ea7b0;
    }
    else {
      uVar11 = 0;
      do {
        lVar8 = uVar11 * 0x100;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        lVar8 = lVar16 + lVar8;
        *(byte *)(lVar8 + 0x29) = *(byte *)(lVar8 + 0x29) & 0xf8 | (byte)iVar5 & 7;
      } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
      uVar11 = 0;
      do {
        lVar8 = uVar11 * 0x100;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        *(ulong *)(lVar16 + lVar8 + 0x38) = uVar6;
      } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
      if ((*(uint *)(plVar15 + 0x186) >> 0xd & 1) != 0) {
LAB_002ea784:
        uVar6 = 0;
        do {
          lVar8 = uVar6 * 0x100;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          lVar8 = lVar16 + lVar8;
          *(ushort *)(lVar8 + 0x2a) = *(ushort *)(lVar8 + 0x2a) & 0xffe7 | 0x10;
        } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
LAB_002ea7b0:
        local_3d4 = (undefined4)(0xffffffffL >> ((ulong)(uVar4 * -8 + 0x20) & 0x3f));
        goto LAB_002ea698;
      }
    }
  }
  else if ((*(uint *)(plVar15 + 0x186) >> 0xd & 1) != 0) {
    if (lVar16 != 0) goto LAB_002ea784;
    goto LAB_002ea7b0;
  }
  local_3d4 = 0;
LAB_002ea698:
  FUN_0037bb40(uVar12,*(undefined8 *)(*plVar15 + 0x87be8),0,4,&local_3d4);
  uStack_380 = 0;
  local_318 = 0;
  local_388 = 1;
  uStack_300 = 0;
  local_378 = 0;
  uStack_370 = 0;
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
  local_2f8 = auStack_3d0;
  local_308 = 0x100000000;
  uStack_310 = 0x10000000000;
  iVar5 = FUN_0035cee0(lVar14,&local_388,*(undefined8 *)(lVar13 + 0x2e320));
  FUN_003609c0(lVar14,0);
  if (iVar5 == 0) {
    *(undefined4 *)((long)param_1 + 0x2c) = local_3c8;
    return 1;
  }
  FUN_002b8dc0(plVar15,iVar5);
  return 0;
}

