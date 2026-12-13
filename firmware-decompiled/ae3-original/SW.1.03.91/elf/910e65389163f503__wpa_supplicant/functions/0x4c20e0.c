// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c20e0
// address: 0x4c20e0
// body: available
// range: 0x4c20e0-0x4c2557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004c20e0(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  void *pvVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 local_20;
  undefined8 uStack_18;
  void *local_10;
  undefined8 local_8;
  
  FUN_004161dc(2,&DAT_004f4d25,"wpa_driver_wext_associate");
  if ((*(int *)(param_1 + 0x134) != 0) && (iVar8 = FUN_004c1b20(param_1,&DAT_005034e4,0), iVar8 < 0)
     ) {
    FUN_004161dc(2,
                 "WEXT: Failed to clear SSID to stop pending cfg80211 association attempts (if any)"
                );
  }
  lVar4 = param_2[0x1b];
  FUN_004161dc(2,&DAT_004f4d25,"wpa_driver_wext_set_drop_unencrypted");
  *(int *)(param_1 + 0x110) = (int)lVar4;
  iVar8 = FUN_004c1988(param_1,5,(int)lVar4);
  uVar3 = *(uint *)((long)param_2 + 0x74);
  uVar14 = uVar3 & 1;
  if ((uVar3 >> 1 & 1) != 0) {
    uVar14 = uVar14 | 2;
  }
  if ((uVar3 >> 2 & 1) == 0) {
    if (uVar14 == 0) {
      uVar14 = 1;
    }
  }
  else {
    uVar14 = uVar14 | 4;
  }
  iVar9 = FUN_004c1988(param_1,6,uVar14);
  *(uint *)(param_1 + 0x114) = (uint)(iVar9 == -2);
  iVar8 = iVar8 >> 0x1f;
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  iVar9 = FUN_004c1f9c(param_1,(int)param_2[0xf]);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  lVar4 = param_1 + 0x18;
  if (*(int *)(param_1 + 0x114) == 0) goto LAB_004c2258;
  FUN_004161dc(2,"WEXT: Driver did not support SIOCSIWAUTH for AUTH_ALG, trying SIOCSIWENCODE");
  local_20 = 0;
  uStack_18 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  FUN_0041b444(&local_20,lVar4,0x10);
  local_10 = (void *)0x0;
  uVar5 = local_8 >> 0x20;
  local_8 = local_8 & 0xffffffff00000000;
  if (*(int *)(param_1 + 0x110) == 0) {
    uVar7 = 0x8000;
LAB_004c221c:
    local_8 = (ulong)CONCAT42(local_8._4_4_,uVar7) << 0x10;
  }
  else {
    if ((*(uint *)((long)param_2 + 0x74) & 1) != 0) {
      local_8 = CONCAT44((int)uVar5,0x20000000);
    }
    if ((*(uint *)((long)param_2 + 0x74) >> 1 & 1) != 0) {
      uVar7 = local_8._2_2_ | 0x4000;
      goto LAB_004c221c;
    }
  }
  iVar9 = ioctl(*(int *)(param_1 + 0x10),0x8b2a,&local_20);
  if (iVar9 < 0) {
    piVar11 = __errno_location();
    iVar8 = -1;
    pcVar12 = strerror(*piVar11);
    FUN_004161dc(5,"ioctl[SIOCSIWENCODE]: %s",pcVar12);
  }
LAB_004c2258:
  if ((*param_2 == 0) && (iVar9 = FUN_004c1a7c(param_1,0), iVar9 < 0)) {
    iVar8 = -1;
  }
  pvVar13 = (void *)param_2[10];
  lVar1 = param_2[0xb];
  local_20 = 0;
  uStack_18 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  FUN_0041b444(&local_20,lVar4,0x10);
  local_8 = CONCAT62(local_8._2_6_,(short)lVar1);
  local_10 = pvVar13;
  iVar9 = ioctl(*(int *)(param_1 + 0x10),0x8b30,&local_20);
  if (iVar9 < 0) {
    piVar11 = __errno_location();
    iVar8 = -1;
    pcVar12 = strerror(*piVar11);
    FUN_004161dc(5,"ioctl[SIOCSIWGENIE]: %s",pcVar12);
  }
  if ((*(uint *)(param_2 + 0xc) >> 1 & 1) == 0) {
    iVar9 = (*(uint *)(param_2 + 0xc) & 1) + 1;
  }
  else {
    iVar9 = 4;
  }
  iVar9 = FUN_004c1988(param_1,0,iVar9);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  uVar10 = FUN_004c1f4c(*(undefined4 *)((long)param_2 + 100));
  iVar9 = FUN_004c1988(param_1,1,uVar10);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  uVar10 = FUN_004c1f4c((int)param_2[0xd]);
  iVar9 = FUN_004c1988(param_1,2,uVar10);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  uVar10 = FUN_004c1f74((int)param_2[0xe]);
  iVar9 = FUN_004c1988(param_1,3,uVar10);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  if (((int)param_2[0xe] == 4) && (*(int *)((long)param_2 + 100) == 1)) {
    bVar6 = true;
    if ((int)param_2[0xd] == 1) {
      bVar6 = (*(uint *)(param_2 + 0xc) & 3) != 0;
    }
  }
  else {
    bVar6 = true;
  }
  iVar9 = FUN_004c1988(param_1,10,bVar6);
  lVar1 = param_2[0xe];
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  puVar15 = (undefined8 *)param_2[0x1a];
  FUN_004161dc(2,&DAT_004f4d25,"wpa_driver_wext_set_psk");
  if ((((uint)*(undefined8 *)(param_1 + 0x98) >> 3 & 1) != 0) && (puVar15 != (undefined8 *)0x0)) {
    local_20 = 0;
    uStack_18 = 0;
    local_10 = (void *)0x0;
    local_8 = 0;
    FUN_0041b444(&local_20,lVar4,0x10);
    pvVar13 = (void *)FUN_0041b438(0x48);
    if (pvVar13 == (void *)0x0) {
      iVar8 = -1;
    }
    else {
      local_8 = CONCAT62(local_8._2_6_,0x48);
      *(undefined2 *)((long)pvVar13 + 0x26) = 0x20;
      uVar2 = puVar15[1];
      *(undefined8 *)((long)pvVar13 + 0x28) = *puVar15;
      *(undefined8 *)((long)pvVar13 + 0x30) = uVar2;
      uVar2 = puVar15[3];
      *(undefined8 *)((long)pvVar13 + 0x38) = puVar15[2];
      *(undefined8 *)((long)pvVar13 + 0x40) = uVar2;
      *(undefined2 *)((long)pvVar13 + 0x24) = 4;
      local_10 = pvVar13;
      iVar9 = ioctl(*(int *)(param_1 + 0x10),0x8b34,&local_20);
      if (iVar9 < 0) {
        piVar11 = __errno_location();
        pcVar12 = strerror(*piVar11);
        FUN_004161dc(5,"ioctl[SIOCSIWENCODEEXT] PMK: %s",pcVar12);
      }
      free(pvVar13);
      if (iVar9 < 0) {
        iVar8 = -1;
      }
    }
  }
  iVar9 = FUN_004c1988(param_1,8,1 < (int)lVar1 - 1U);
  if (iVar9 < 0) {
    iVar8 = -1;
  }
  if ((*(int *)((long)param_2 + 0x24) != 0) && (iVar9 = FUN_004c1ebc(param_1), iVar9 < 0)) {
    iVar8 = -1;
  }
  if ((*(int *)(param_1 + 0x134) == 0) &&
     (iVar9 = FUN_004c1b20(param_1,param_2[2],param_2[3]), iVar9 < 0)) {
    iVar8 = -1;
  }
  if ((*param_2 != 0) && (iVar9 = FUN_004c1a7c(param_1), iVar9 < 0)) {
    iVar8 = -1;
  }
  if ((*(int *)(param_1 + 0x134) != 0) &&
     (iVar9 = FUN_004c1b20(param_1,param_2[2],param_2[3]), iVar9 < 0)) {
    iVar8 = -1;
  }
  return iVar8;
}

