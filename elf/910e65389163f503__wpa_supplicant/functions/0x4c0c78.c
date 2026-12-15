// 功能：功能未能确认；可见对 memcpy、ioctl 的调用。
// rea decompile_all
// name: FUN_004c0c78
// address: 0x4c0c78
// body: available
// range: 0x4c0c78-0x4c105f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004c0c78(undefined8 param_1,long param_2,uint param_3,byte *param_4,undefined8 param_5,
                int param_6,void *param_7,ulong param_8,void *param_9,size_t param_10)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  uint *__ptr;
  undefined8 local_20;
  undefined8 uStack_18;
  uint *local_10;
  undefined8 local_8;
  
  FUN_004161dc(2,"%s: alg=%d key_idx=%d set_tx=%d seq_len=%lu key_len=%lu","wpa_driver_wext_set_key"
               ,param_3,param_5,param_6,param_8,param_10);
  sVar2 = (short)param_10;
  if (8 < param_8) {
    FUN_004161dc(2,"%s: Invalid seq_len %lu","wpa_driver_wext_set_key_ext",param_8);
LAB_004c0cfc:
    iVar5 = -1;
    goto LAB_004c0d00;
  }
  __ptr = (uint *)FUN_0041b438(param_10 + 0x28);
  if (__ptr == (uint *)0x0) goto LAB_004c0cfc;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = (uint *)0x0;
  local_8 = 0;
  FUN_0041b444(&local_20,param_2 + 0x18,0x10);
  uVar3 = (short)param_5 + 1;
  uVar1 = uVar3 | 0x400;
  if (param_3 == 0) {
    uVar1 = uVar3 | 0x8400;
  }
  local_8 = CONCAT62(CONCAT42(local_8._4_4_,uVar1),sVar2 + 0x28);
  if ((param_4 == (byte *)0x0) ||
     ((byte)(*param_4 & param_4[1] & param_4[2] & param_4[3] & param_4[4] & param_4[5]) == 0xff)) {
    *__ptr = *__ptr | 4;
    if (param_6 != 0) goto LAB_004c0eb4;
LAB_004c0ec0:
    *(undefined2 *)(__ptr + 5) = 1;
    if (param_4 != (byte *)0x0) goto LAB_004c0ecc;
    *(undefined4 *)((long)__ptr + 0x16) = 0xffffffff;
    *(undefined2 *)((long)__ptr + 0x1a) = 0xffff;
  }
  else {
    if (param_6 != 0) {
LAB_004c0eb4:
      *__ptr = *__ptr | 8;
      goto LAB_004c0ec0;
    }
    *(undefined2 *)(__ptr + 5) = 1;
LAB_004c0ecc:
    *(undefined4 *)((long)__ptr + 0x16) = *(undefined4 *)param_4;
    __ptr[6] = *(uint *)(param_4 + 2);
  }
  local_10 = __ptr;
  if (param_9 != (void *)0x0 && param_10 != 0) {
    memcpy(__ptr + 10,param_9,param_10);
    *(short *)((long)__ptr + 0x26) = sVar2;
  }
  switch(param_3) {
  case 0:
    *(undefined2 *)(__ptr + 9) = 0;
    goto LAB_004c0f3c;
  case 1:
    uVar4 = 1;
    break;
  case 2:
    uVar4 = 2;
    break;
  case 3:
    uVar4 = 3;
    break;
  default:
    FUN_004161dc(2,"%s: Unknown algorithm %d","wpa_driver_wext_set_key_ext",param_3);
    free(__ptr);
    goto LAB_004c0cfc;
  case 5:
    uVar4 = 4;
  }
  *(undefined2 *)(__ptr + 9) = uVar4;
LAB_004c0f3c:
  if (param_7 != (void *)0x0 && param_8 != 0) {
    *__ptr = *__ptr | 2;
    memcpy(__ptr + 3,param_7,param_8);
  }
  iVar5 = ioctl(*(int *)(param_2 + 0x10),0x8b34,&local_20);
  if (iVar5 < 0) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
    if (iVar6 == 0x5f) {
      iVar5 = -2;
    }
    else {
      iVar5 = (iVar6 != 0x13) - 2;
    }
    pcVar8 = strerror(iVar6);
    FUN_004161dc(5,"ioctl[SIOCSIWENCODEEXT]: %s",pcVar8);
  }
  else {
    iVar5 = 0;
  }
  free(__ptr);
  if (iVar5 == 0) {
    return 0;
  }
LAB_004c0d00:
  if (param_3 < 2 && iVar5 == -2) {
    FUN_004161dc(2,"Driver did not support SIOCSIWENCODEEXT, trying SIOCSIWENCODE");
    local_20 = 0;
    uStack_18 = 0;
    local_10 = (uint *)0x0;
    local_8 = 0;
    uVar3 = (short)param_5 + 1;
    FUN_0041b444(&local_20,param_2 + 0x18,0x10);
    local_10 = param_9;
    uVar1 = uVar3 | 0x8400;
    if (param_3 != 0) {
      uVar1 = uVar3 | 0x400;
    }
    local_8._0_4_ = CONCAT22(uVar1,sVar2);
    iVar5 = ioctl(*(int *)(param_2 + 0x10),0x8b2a,&local_20);
    if (iVar5 < 0) {
      piVar7 = __errno_location();
      iVar5 = -1;
      pcVar8 = strerror(*piVar7);
      FUN_004161dc(5,"ioctl[SIOCSIWENCODE]: %s",pcVar8);
    }
    else {
      iVar5 = 0;
    }
    param_3 = param_3 & 1;
    if (param_6 == 0) {
      param_3 = 0;
    }
    if (param_3 != 0) {
      local_20 = 0;
      uStack_18 = 0;
      local_10 = (uint *)0x0;
      local_8 = 0;
      FUN_0041b444(&local_20,param_2 + 0x18,0x10);
      local_10 = (uint *)0x0;
      local_8 = (ulong)CONCAT42((int)(local_8 >> 0x20),uVar3) << 0x10 | 0x4000000;
      iVar6 = ioctl(*(int *)(param_2 + 0x10),0x8b2a,&local_20);
      if (iVar6 < 0) {
        piVar7 = __errno_location();
        iVar5 = -1;
        pcVar8 = strerror(*piVar7);
        FUN_004161dc(5,"ioctl[SIOCSIWENCODE] (set_tx): %s",pcVar8);
      }
    }
  }
  else {
    FUN_004161dc(2,"Driver did not support SIOCSIWENCODEEXT");
  }
  return iVar5;
}

