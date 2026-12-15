// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002e9ea0
// address: 0x2e9ea0
// body: available
// range: 0x2e9ea0-0x2ea46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002e9ea0(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  undefined4 local_3d8;
  undefined4 local_3d4;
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
  
  local_3d8 = 0;
  lVar16 = *param_1;
  lVar13 = param_1[1];
  lVar15 = param_1[2];
  iVar5 = *(int *)((long)param_1 + 0xec);
  if (*(uint *)(param_1 + 0x14) == 0xffffffff) {
    if (iVar5 == 0) {
      lVar18 = FUN_00304820(lVar16,0x1e);
      if (lVar18 == 0) {
        return 0;
      }
      FUN_003607c0(lVar15,lVar18);
      uVar17 = *(uint *)(lVar13 + 0xc);
      *(long *)(lVar13 + ((ulong)uVar17 + 0x5000) * 8 + 0x2178) = lVar18 + 0x40;
      *(uint *)(lVar13 + 0xc) = uVar17 + 1;
      lVar6 = *(long *)(lVar18 + 8);
      memset(local_2f0,0,0x2f0);
      goto LAB_002ea2f4;
    }
    lVar18 = 0;
    if (((*(int *)((long)param_1 + 0x94) == -1) && (lVar18 = param_1[0x15], lVar18 == 0)) &&
       (iVar2 = FUN_0035cfe0((ulong)*(uint *)(lVar13 + 0x2a204) << 8,6,
                             *(long *)(lVar15 + 0x50) + 0x3b0,local_2f0), iVar2 == 0)) {
      param_1[0x15] = local_2f0[0];
      lVar18 = local_2f0[0];
    }
    lVar6 = FUN_00304820(lVar16,0x1e);
    if (lVar6 == 0) {
      return 0;
    }
    FUN_003607c0(lVar15,lVar6);
    uVar17 = *(uint *)(lVar13 + 0xc);
    *(long *)(lVar13 + ((ulong)uVar17 + 0x5000) * 8 + 0x2178) = lVar6 + 0x40;
    *(uint *)(lVar13 + 0xc) = uVar17 + 1;
    lVar6 = *(long *)(lVar6 + 8);
    memset(local_2f0,0,0x2f0);
LAB_002e9f54:
    iVar2 = FUN_002f0540(iVar5);
    uVar3 = FUN_002f0560(iVar5);
    uVar17 = *(uint *)(param_2 + 0x5e8);
    uVar12 = *(ulong *)(*(long *)(param_2 + 0x38) + 0x50);
    FUN_003615c0(local_2f0,1);
    puVar7 = (ulong *)FUN_00361640(local_2f0,0);
    *(uint *)(puVar7 + 1) = uVar3;
    *(uint *)((long)puVar7 + 0xc) = uVar17;
    *puVar7 = *puVar7 & 0xff00000000000000 | 1 | uVar12 & 0xffffffffffffc0;
    FUN_00361660(local_2f0,0,1);
    puVar8 = (uint *)FUN_00361600(local_2f0,0);
    puVar8[1] = 0;
    *puVar8 = *puVar8 & 0x200 | iVar2 << 10;
    FUN_00361620(local_2f0,0,1);
    if (*(byte *)(param_1 + 0x17) < (lVar18 != 0)) {
      uVar11 = 0;
      do {
        lVar14 = uVar11 * 0x100;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        lVar14 = lVar18 + lVar14;
        *(byte *)(lVar14 + 0x29) = *(byte *)(lVar14 + 0x29) & 0xf8 | (byte)iVar5 & 7;
      } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
      uVar11 = 0;
      do {
        lVar14 = uVar11 * 0x100;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        *(ulong *)(lVar18 + lVar14 + 0x38) = uVar12;
      } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
    }
    if ((*(uint *)(lVar16 + 0xc30) >> 0xd & 1) != 0) {
      if (lVar18 != 0) {
        uVar12 = 0;
        do {
          lVar14 = uVar12 * 0x100;
          uVar1 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar1;
          lVar14 = lVar18 + lVar14;
          *(ushort *)(lVar14 + 0x2a) = *(ushort *)(lVar14 + 0x2a) & 0xffe7 | 0x10;
        } while (uVar1 < *(uint *)(lVar13 + 0x2a204));
      }
      local_3d4 = (undefined4)(0xffffffffL >> ((ulong)(uVar3 * -8 + 0x20) & 0x3f));
      goto LAB_002ea07c;
    }
  }
  else {
    lVar18 = *(long *)(*(long *)(lVar13 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x14) * 0x40 + 0x110
                      );
    lVar6 = FUN_00304820(lVar16,0x1e);
    if (lVar6 == 0) {
      return 0;
    }
    FUN_003607c0(lVar15,lVar6);
    uVar17 = *(uint *)(lVar13 + 0xc);
    *(long *)(lVar13 + ((ulong)uVar17 + 0x5000) * 8 + 0x2178) = lVar6 + 0x40;
    *(uint *)(lVar13 + 0xc) = uVar17 + 1;
    lVar6 = *(long *)(lVar6 + 8);
    memset(local_2f0,0,0x2f0);
    if (iVar5 != 0) goto LAB_002e9f54;
LAB_002ea2f4:
    local_3d8 = 1;
    FUN_003615c0(local_2f0,0);
    uVar3 = 1;
    uVar17 = 0;
    puVar8 = (uint *)FUN_00361600(local_2f0,0);
    *puVar8 = *puVar8 & 0x200 | 0x17c00000;
    FUN_00361620(local_2f0,0,1);
  }
  local_3d4 = 0;
LAB_002ea07c:
  FUN_003609c0(lVar15,local_2f0);
  local_388 = (ulong)local_388._4_4_ << 0x20;
  lVar14 = *(long *)(*(long *)(lVar6 + 0x10) + 1000);
  FUN_0037c160(lVar14,"inputPrimitiveType",&local_388);
  lVar18 = 0;
  if ((uint)local_388 < *(uint *)(lVar14 + 0x28)) {
    lVar18 = *(long *)(lVar14 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar6,lVar18,0,4,lVar13);
  FUN_0037c160(lVar14,"restartIndex",&local_388);
  lVar18 = 0;
  if ((uint)local_388 < *(uint *)(lVar14 + 0x28)) {
    lVar18 = *(long *)(lVar14 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar6,lVar18,0,4,&local_3d4);
  FUN_0037c160(lVar14,"synthesizeIndexBuffer",&local_388);
  lVar18 = 0;
  if ((uint)local_388 < *(uint *)(lVar14 + 0x28)) {
    lVar18 = *(long *)(lVar14 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar6,lVar18,0,4,&local_3d8);
  puVar9 = (undefined4 *)FUN_002ee620(lVar16,lVar13,2,0xc,lVar15,0xe);
  if (puVar9 != (undefined4 *)0x0) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar17 / uVar3;
    }
    puVar9[1] = 0;
    *puVar9 = 0xffffffff;
    puVar9[2] = uVar1;
    uVar10 = FUN_002f3100(lVar16);
    uVar4 = FUN_002f3120(lVar16);
    FUN_003614e0(lVar15,0x12,uVar10,uVar4);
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
    local_2f8 = auStack_3d0;
    local_358 = 0x100000001;
    local_350 = 1;
    local_308 = 0x100000000;
    uStack_310 = 0x10000000000;
    iVar5 = FUN_0035cee0(lVar15,&local_388,*(undefined8 *)(lVar13 + 0x2e320));
    if (iVar5 == 0) {
      *(uint *)((long)param_1 + 0x34) = local_3c8;
      *(undefined1 *)(*(long *)(lVar13 + 0x2e320) + (ulong)local_3c8 * 0x40 + 0x130) = 0;
      return 1;
    }
    FUN_002b8dc0(lVar16,iVar5);
  }
  return 0;
}

