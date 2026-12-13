// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_003320e0
// address: 0x3320e0
// body: available
// range: 0x3320e0-0x3329e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003320e0(long param_1,long param_2,uint *param_3,undefined8 *param_4,uint param_5,
                uint param_6,uint param_7,uint *param_8,undefined8 param_9,long param_10,
                long param_11,int param_12,uint param_13,long param_14)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  float *local_c0;
  uint *local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  float *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  float *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar9 = param_7 - 4;
  lVar11 = param_1 + 0x42b0;
  uVar13 = param_7;
  if (uVar9 < 6) {
    uVar13 = 2;
  }
  uVar15 = (ulong)param_5;
  lVar10 = FUN_00360b40(lVar11);
  *(byte *)(lVar10 + 3) = *(byte *)(lVar10 + 3) & 0xe7 | (param_12 == 0) << 4 | (param_12 == 0) << 3
  ;
  FUN_00360b60(lVar11,1);
  FUN_00360b00(param_1,0,lVar11);
  local_b0 = 0;
  local_a0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (float *)0x0;
  local_a8 = param_9;
  if (uVar9 < 6) {
switchD_003325c4_caseD_2:
    local_b0 = param_1 + 0x43f8;
  }
  else {
    switch(param_7) {
    case 0:
      local_b0 = param_1 + 0x4488;
      break;
    case 1:
      local_b0 = param_1 + 0x4440;
      break;
    case 2:
      goto switchD_003325c4_caseD_2;
    case 3:
      local_b0 = param_1 + 0x44d0;
    }
  }
  fVar20 = 0.0;
  if (*(int *)(param_2 + 0x2cc) == 4) {
    fVar20 = -0.03125;
  }
  local_b8 = param_8;
  iVar7 = FUN_003a5fa0(param_11 + 8,&local_98,0x40,6);
  if (iVar7 != 0) {
    return 1;
  }
  local_98[0] = 0.0;
  local_98[1] = 0.0;
  local_98[2] = 0.0;
  local_98[3] = 0.0;
  local_98[4] = 0.0;
  local_98[5] = 0.0;
  local_98[6] = 0.0;
  local_98[7] = 0.0;
  local_98[8] = 0.0;
  local_98[9] = 0.0;
  local_98[10] = 0.0;
  local_98[0xb] = 0.0;
  local_98[0xc] = 0.0;
  local_98[0xd] = 0.0;
  local_98[0xe] = 0.0;
  local_98[0xf] = 0.0;
  if (local_98 == (float *)0x0) {
    return 1;
  }
  fVar19 = 1.0;
  if (param_7 == 9) {
    fVar19 = 2.0;
  }
  *local_98 = (float)*local_b8 + fVar20;
  uVar14 = local_b8[1];
  local_98[2] = 0.0;
  local_98[3] = 1.0;
  local_98[1] = fVar20 + (float)uVar14;
  local_98[4] = fVar20 + (float)*local_b8;
  uVar14 = local_b8[3];
  local_98[6] = 0.0;
  local_98[7] = 1.0;
  local_98[5] = fVar20 + (float)uVar14 * fVar19;
  local_98[8] = fVar20 + fVar19 * (float)local_b8[2];
  uVar14 = local_b8[1];
  local_98[10] = 0.0;
  local_98[0xb] = 1.0;
  local_98[9] = fVar20 + (float)uVar14;
  local_98[0xc] = fVar20 + fVar19 * (float)local_b8[2];
  uVar14 = local_b8[3];
  local_98[0xe] = 0.0;
  local_c0 = local_98;
  local_98[0xf] = 1.0;
  local_98[0xd] = fVar20 + fVar19 * (float)uVar14;
  iVar7 = FUN_00331960(&local_d8,param_11,4);
  if (iVar7 != 0) {
    return iVar7;
  }
  local_d8 = FUN_00331580(param_2,param_7,uVar15,param_13 >> 2 & 1,*(undefined8 *)(param_1 + 0x4a80)
                         );
  if (local_d8 == 0) {
    return 2;
  }
  local_a0 = CONCAT44(local_a0._4_4_,
                      *(undefined4 *)(*(long *)(*(long *)(local_d8 + 0x10) + 1000) + 0xa8));
  FUN_00360f80(param_1,param_11);
  if (param_7 == 5) {
    local_98 = (float *)CONCAT62(local_98._2_6_,
                                 (short)(1 << (ulong)(1 << (ulong)(*param_3 & 0x1f) & 0x1f)) + -1);
    if (*(long *)(local_d8 + 0x70) != 0) {
      FUN_0037bb40(local_d8,*(long *)(local_d8 + 0x70),0,2,&local_98);
    }
  }
  else if ((param_7 == 3) &&
          (lVar11 = *(long *)(*(long *)(local_d8 + 0x10) + 1000), *(int *)(lVar11 + 0xa8) != 0)) {
    uVar16 = 0;
    do {
      lVar10 = *(long *)(lVar11 + 0xb0);
      uVar14 = (int)uVar16 + 1;
      uVar8 = FUN_0037c260(lVar11 + 0x80,uVar16);
      FUN_0037bd80(local_d8,lVar10 + uVar16 * 0x48,uVar8);
      uVar16 = (ulong)uVar14;
    } while (uVar14 < *(uint *)(lVar11 + 0xa8));
  }
  lVar11 = FUN_00377d40(*(undefined8 *)(param_1 + 0x4a78));
  if (lVar11 == 0) {
    return 2;
  }
  FUN_00377dc0(lVar11,local_d8);
  iVar7 = FUN_00377e60(lVar11);
  if (iVar7 == 0) {
    FUN_003607c0(param_1,lVar11);
  }
  piVar18 = (int *)(lVar11 + 0x48);
  do {
    iVar1 = *piVar18;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar18,0x10);
    if (bVar5) {
      *piVar18 = iVar1 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar1 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (**(code **)(lVar11 + 0x40))(lVar11 + 0x40);
  }
  if (iVar7 != 0) {
    return iVar7;
  }
  FUN_00360900(param_1,local_b0);
  lVar11 = FUN_00360940(local_b0);
  if ((param_7 != 3) && (param_7 != 0)) {
    *(byte *)(lVar11 + 0x26) = *(byte *)(lVar11 + 0x26) & 0xfe | (byte)(param_13 >> 1) & 1;
  }
  lVar11 = param_1 + 0x43d0;
  FUN_00360960(local_b0,1);
  uVar14 = *(uint *)(param_2 + 0x2dc);
  if (param_8[2] < *(uint *)(param_2 + 0x2dc)) {
    uVar14 = param_8[2];
  }
  uVar3 = *(uint *)(param_2 + 0x2e0);
  if (param_8[3] < *(uint *)(param_2 + 0x2e0)) {
    uVar3 = param_8[3];
  }
  puVar12 = (undefined4 *)FUN_003608c0(lVar11);
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = (float)*(uint *)(param_2 + 0x2dc);
  uVar2 = *(uint *)(param_2 + 0x2e0);
  puVar12[4] = 0;
  puVar12[5] = 0x3f800000;
  puVar12[3] = (float)uVar2;
  *(short *)(puVar12 + 6) = (short)*param_8;
  *(short *)((long)puVar12 + 0x1a) = (short)param_8[1];
  *(short *)(puVar12 + 7) = (short)uVar14 + -1;
  *(short *)((long)puVar12 + 0x1e) = (short)uVar3 + -1;
  FUN_003608e0(lVar11,1);
  FUN_00360880(param_1,lVar11);
  lVar11 = local_b0;
  switch(uVar13) {
  case 0:
    puVar17 = param_3 + 0x80;
    break;
  case 1:
  case 3:
    puVar17 = param_3 + 0x68;
    break;
  case 2:
    puVar17 = param_3 + uVar15 * 0x18 + 8;
    break;
  default:
    local_98 = (float *)*param_4;
    uStack_90 = param_4[1];
    local_88 = param_4[2];
    uStack_80 = param_4[3];
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x33256c);
    (*pcVar6)();
  }
  local_98 = (float *)*param_4;
  uStack_90 = param_4[1];
  local_88 = param_4[2];
  uStack_80 = param_4[3];
  uVar14 = param_3[4];
  if (uVar14 == 0) {
    uVar14 = 1;
  }
  iVar7 = 1 << (ulong)(*param_3 & 0x1f);
  if (param_6 < puVar17[0x14]) {
    uVar16 = (ulong)local_88 >> 0x20;
    local_88 = CONCAT44((int)uVar16,
                        *(undefined4 *)(*(long *)(puVar17 + 0x16) + (ulong)param_6 * 0x30 + 0x28));
  }
  uVar3 = *(uint *)(param_2 + 0x2d0);
  lVar10 = FUN_00360940(local_b0);
  if (((param_7 & 0xfffffffd) == 5) < (1 < uVar3)) {
    *(byte *)(lVar10 + 0x22) = *(byte *)(lVar10 + 0x22) | 5;
  }
  else {
    *(byte *)(lVar10 + 0x22) = *(byte *)(lVar10 + 0x22) & 0xfa;
  }
  FUN_00360960(lVar11,1);
  if (iVar7 == 1) {
    iVar7 = 0;
  }
  if ((uVar9 < 6) || (param_7 == 2)) {
    local_e0 = *(undefined8 *)(puVar17 + 4);
  }
  else {
    local_e0 = *(undefined8 *)(param_3 + 0x98);
  }
  FUN_003610e0(param_1,uVar14);
  if (*(int *)(param_2 + 0x2c8) != 0) {
    uVar9 = 0;
    lVar11 = param_1 + 0x4518;
    piVar18 = (int *)(param_2 + 0x38);
    do {
      iVar1 = *piVar18;
      uVar9 = uVar9 + 1;
      FUN_0038e060(lVar11,iVar1 != 3);
      if (iVar1 == 3) break;
      lVar11 = lVar11 + 0x158;
      piVar18 = piVar18 + 0x18;
    } while (uVar9 < *(uint *)(param_2 + 0x2c8));
  }
  if ((param_7 != 4) || (1 < uVar14)) {
    FUN_00361060(param_1,uVar15,&local_e0,param_7 == 5,iVar7);
  }
  if ((param_7 - 5 < 3) || (param_7 == 9)) {
LAB_00332734:
    if (((param_7 == 2) || (param_7 == 5)) || (param_7 - 7 < 3)) {
      FUN_003610c0(param_1,1 << (ulong)(param_5 & 0x1f));
      goto LAB_0033275c;
    }
  }
  else {
    iVar7 = FUN_00331aa0(param_1,&local_98,0,*(undefined4 *)(param_2 + 0x2d0),param_7,param_14);
    if (iVar7 != 0) {
      return iVar7;
    }
    if (param_7 != 3) goto LAB_00332734;
    if ((1 < (uint)local_a0) &&
       (iVar7 = FUN_00331aa0(param_1,&local_98,1,*(undefined4 *)(param_2 + 0x2d0),0,param_14 + 8),
       iVar7 != 0)) {
      return iVar7;
    }
  }
  FUN_003610c0(param_1,0);
LAB_0033275c:
  FUN_0038e0a0(param_1 + uVar15 * 0x158 + 0x4518,param_7 == 4);
  uStack_90 = 0;
  local_68 = 0;
  local_48 = 0;
  uStack_20 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_98 = (float *)0x2;
  uStack_60 = 0x100000000;
  local_18 = 0x100000000;
  local_8 = 0;
  local_40 = (ulong)param_6;
  local_38 = local_c0;
  local_10 = 0xd;
  local_30 = local_d0;
  local_28 = local_c8;
  if ((param_13 & 1) != 0) {
    local_10 = 0xe;
  }
  iVar7 = FUN_0035cee0(param_1,&local_98,param_10);
  FUN_00360a40(param_1,0,0);
  FUN_00360a40(param_1,1,0);
  uVar9 = 0;
  switch(uVar13) {
  case 0:
    uVar9 = 0xff0000;
    break;
  case 1:
    uVar9 = 0x1000000;
    break;
  case 2:
    uVar9 = 0xf << (ulong)((param_5 & 7) << 2);
    break;
  case 3:
    uVar9 = 0x1ff0000;
  }
  *(uint *)(param_10 + 0x10) = *(uint *)(param_10 + 0x10) | uVar9;
  return iVar7;
}

