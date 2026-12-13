// 功能：功能未能确认；可见返回表达式 iVar3 == 0。
// rea decompile_all
// name: FUN_002ee800
// address: 0x2ee800
// body: available
// range: 0x2ee800-0x2eec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ee800(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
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
  undefined1 auStack_2f0 [752];
  
  lVar13 = *param_1;
  lVar12 = param_1[1];
  lVar14 = param_1[2];
  iVar3 = *(int *)((long)param_1 + 0xec);
  lVar6 = FUN_00304820(lVar13,0x1d);
  if (lVar6 == 0) {
    return false;
  }
  FUN_003607c0(lVar14,lVar6);
  uVar1 = *(uint *)(lVar12 + 0xc);
  *(long *)(lVar12 + ((ulong)uVar1 + 0x5000) * 8 + 0x2178) = lVar6 + 0x40;
  *(uint *)(lVar12 + 0xc) = uVar1 + 1;
  lVar15 = *(long *)(lVar6 + 8);
  memset(auStack_2f0,0,0x2f0);
  lVar6 = *(long *)(*(long *)(lVar13 + 0x79c0) + 0x20);
  if (iVar3 == 0) {
    FUN_003615c0(auStack_2f0,0);
    puVar9 = (uint *)FUN_00361600(auStack_2f0,0);
    *puVar9 = *puVar9 & 0x200 | 0x17c00000;
    FUN_00361620(auStack_2f0,0,1);
  }
  else {
    uVar7 = FUN_003615a0(*(long *)(lVar13 + 0x79c0) + 0x848);
    uVar1 = (uint)uVar7 & 0x3f;
    iVar2 = FUN_002f0540(iVar3);
    iVar3 = FUN_002f0560(iVar3);
    if (lVar6 == 0) {
      iVar4 = uVar1 + iVar3 * (int)param_1[0x1a];
    }
    else {
      if (*(long *)(lVar6 + 0x38) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(lVar6 + 0x5e8);
      }
      iVar4 = iVar4 - (((uint)uVar7 & 0xffffffc0) -
                      (int)*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x50));
    }
    FUN_003615c0(auStack_2f0,1);
    puVar8 = (ulong *)FUN_00361640(auStack_2f0,0);
    *(int *)((long)puVar8 + 0xc) = iVar4;
    *(int *)(puVar8 + 1) = iVar3;
    *puVar8 = *puVar8 & 0xff00000000000000 | 1 | uVar7 & 0xffffffffffffc0;
    FUN_00361660(auStack_2f0,0,1);
    puVar9 = (uint *)FUN_00361600(auStack_2f0,0);
    puVar9[1] = uVar1;
    *puVar9 = *puVar9 & 0x200 | iVar2 << 10;
    FUN_00361620(auStack_2f0,0,1);
    if ((*(uint *)(lVar13 + 0xc30) >> 0xd & 1) != 0) {
      local_3d4 = (undefined4)(0xffffffffL >> ((ulong)(iVar3 * -8 + 0x20) & 0x3f));
      goto LAB_002ee974;
    }
  }
  local_3d4 = 0;
LAB_002ee974:
  FUN_003609c0(lVar14,auStack_2f0);
  local_388 = (ulong)local_388._4_4_ << 0x20;
  lVar11 = *(long *)(*(long *)(lVar15 + 0x10) + 1000);
  FUN_0037c160(lVar11,"inputIndicesCount",&local_388);
  lVar6 = 0;
  if ((uint)local_388 < *(uint *)(lVar11 + 0x28)) {
    lVar6 = *(long *)(lVar11 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar15,lVar6,0,4,param_1 + 0x1a);
  FUN_0037c160(lVar11,"instancesCount",&local_388);
  lVar6 = 0;
  if ((uint)local_388 < *(uint *)(lVar11 + 0x28)) {
    lVar6 = *(long *)(lVar11 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar15,lVar6,0,4,param_1 + 0x16);
  FUN_0037c160(lVar11,"inputPrimitiveType",&local_388);
  lVar6 = 0;
  if ((uint)local_388 < *(uint *)(lVar11 + 0x28)) {
    lVar6 = *(long *)(lVar11 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar15,lVar6,0,4,lVar12);
  FUN_0037c160(lVar11,"restartIndex",&local_388);
  lVar6 = 0;
  if ((uint)local_388 < *(uint *)(lVar11 + 0x28)) {
    lVar6 = *(long *)(lVar11 + 0x30) + (local_388 & 0xffffffff) * 0x48;
  }
  FUN_0037bb40(lVar15,lVar6,0,4,&local_3d4);
  uVar10 = FUN_002f3100(lVar13);
  uVar5 = FUN_002f3120(lVar13);
  FUN_003614e0(lVar14,0x12,uVar10,uVar5);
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
  iVar3 = FUN_0035cee0(lVar14,&local_388,*(undefined8 *)(lVar12 + 0x2e320));
  if (iVar3 != 0) {
    FUN_002b8dc0(lVar13,iVar3);
  }
  else {
    *(uint *)((long)param_1 + 0x3c) = local_3c8;
    *(undefined1 *)(*(long *)(lVar12 + 0x2e320) + (ulong)local_3c8 * 0x40 + 0x130) = 0;
  }
  return iVar3 == 0;
}

