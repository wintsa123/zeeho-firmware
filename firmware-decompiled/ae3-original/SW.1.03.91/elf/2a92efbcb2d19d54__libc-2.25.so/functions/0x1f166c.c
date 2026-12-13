// 功能：功能未能确认；可见对 gettimeofday、cbc_crypt 的调用。
// rea decompile_all
// name: FUN_001f166c
// address: 0x1f166c
// body: available
// range: 0x1f166c-0x1f1897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f166c(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  uint local_2c;
  undefined8 local_28;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint uStack_14;
  timeval local_10;
  
  lVar7 = *(long *)(param_1 + 0x40);
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar4 = *(int *)(lVar7 + 0x34) + (int)local_10.tv_sec;
  *(uint *)(lVar7 + 0x74) = uVar4;
  uVar1 = *(int *)(lVar7 + 0x38) + (int)local_10.tv_usec;
  if (999999 < uVar1) {
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 - 1000000;
    *(uint *)(lVar7 + 0x74) = uVar4;
  }
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  local_20 = uVar4 >> 0x10 | uVar4 << 0x10;
  *(uint *)(lVar7 + 0x78) = uVar1;
  uVar4 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uStack_1c = uVar4 >> 0x10 | uVar4 << 0x10;
  if (*(int *)(lVar7 + 0x40) == 0) {
    uVar4 = *(uint *)(lVar7 + 0x1c);
    uVar1 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_18 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar4 = (uVar4 - 1 & 0xff00ff00) >> 8 | (uVar4 - 1 & 0xff00ff) << 8;
    uStack_14 = uVar4 >> 0x10 | uVar4 << 0x10;
    local_28 = 0;
    iVar2 = cbc_crypt((char *)(param_1 + 0x30),(char *)&local_20,0x10,0,(char *)&local_28);
  }
  else {
    iVar2 = ecb_crypt((char *)(param_1 + 0x30),(char *)&local_20,8,0);
  }
  if (1 < iVar2) {
    return false;
  }
  *(ulong *)(lVar7 + 0x68) = CONCAT44(uStack_1c,local_20);
  if (*(int *)(lVar7 + 0x40) == 0) {
    *(uint *)(lVar7 + 0x58) = local_18;
    lVar5 = *(long *)(param_2 + 8);
    *(uint *)(lVar7 + 0x70) = uStack_14;
    local_2c = *(int *)(lVar7 + 8) + 0x14;
    puVar3 = (undefined4 *)(**(code **)(lVar5 + 0x30))(param_2,8);
  }
  else {
    lVar5 = *(long *)(param_2 + 8);
    *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(lVar7 + 0x3c);
    pcVar6 = *(code **)(lVar5 + 0x30);
    local_2c = 8;
    *(undefined4 *)(lVar7 + 0x70) = 0;
    puVar3 = (undefined4 *)(*pcVar6)(param_2,8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = (**(code **)(*(long *)(param_2 + 8) + 0x48))(param_2,param_1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = (**(code **)(*(long *)(param_2 + 8) + 0x48))(param_2,&local_2c);
    if (iVar2 == 0) {
      return false;
    }
  }
  else {
    *puVar3 = 0x3000000;
    uVar4 = (local_2c & 0xff00ff00) >> 8 | (local_2c & 0xff00ff) << 8;
    puVar3[1] = uVar4 >> 0x10 | uVar4 << 0x10;
  }
  iVar2 = xdr_authdes_cred(param_2,lVar7 + 0x40);
  if (iVar2 == 0) {
    return false;
  }
  local_2c = 0xc;
  puVar3 = (undefined4 *)(**(code **)(*(long *)(param_2 + 8) + 0x30))(param_2,8);
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = (**(code **)(*(long *)(param_2 + 8) + 0x48))(param_2,param_1 + 0x18);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = (**(code **)(*(long *)(param_2 + 8) + 0x48))(param_2,&local_2c);
    if (iVar2 == 0) {
      return false;
    }
  }
  else {
    *puVar3 = 0x3000000;
    uVar4 = (local_2c & 0xff00ff00) >> 8 | (local_2c & 0xff00ff) << 8;
    puVar3[1] = uVar4 >> 0x10 | uVar4 << 0x10;
  }
  iVar2 = xdr_authdes_verf(param_2,lVar7 + 0x68);
  return iVar2 != 0;
}

