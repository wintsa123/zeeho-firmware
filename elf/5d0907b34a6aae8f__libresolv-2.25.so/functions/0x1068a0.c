// 功能：功能未能确认；可见对 __res_hostalias、__libc_res_nquery 的调用。
// rea decompile_all
// name: __libc_res_nsearch
// address: 0x1068a0
// body: available
// range: 0x1068a0-0x106da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int __libc_res_nsearch(long param_1,char *param_2,undefined4 param_3,undefined4 param_4,long param_5
                      ,undefined4 param_6,long *param_7,undefined8 *param_8,undefined4 *param_9,
                      int *param_10,int *param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint local_444;
  undefined8 *local_438;
  uint local_428;
  int local_424;
  uint local_418;
  undefined4 local_414;
  undefined1 auStack_408 [1032];
  
  puVar3 = PTR_00120fd8;
  puVar2 = PTR_00120fa8;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 0;
  *(undefined4 *)(puVar3 + lVar1) = 1;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  cVar5 = *param_2;
  if (cVar5 == '\0') {
    local_418 = 0;
LAB_00106bfc:
    uVar9 = 0;
    lVar11 = __res_hostalias(param_1,param_2,auStack_408,0x401);
    if (lVar11 != 0) {
      iVar6 = __libc_res_nquery(param_1,lVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11);
      return iVar6;
    }
  }
  else {
    uVar9 = 0;
    pcVar8 = param_2;
    do {
      pcVar7 = pcVar8;
      bVar4 = cVar5 == '.';
      pcVar8 = pcVar7 + 1;
      cVar5 = *pcVar8;
      if (bVar4) {
        uVar9 = uVar9 + 1;
      }
    } while (cVar5 != '\0');
    local_418 = 0;
    if (param_2 < pcVar8) {
      local_418 = (uint)(*pcVar7 == '.');
    }
    if (uVar9 == 0) goto LAB_00106bfc;
  }
  lVar11 = param_5;
  local_414 = param_6;
  if (uVar9 < (*(byte *)(param_1 + 0x188) & 0xf) && local_418 == 0) {
    local_444 = 0;
    local_424 = -1;
    if (uVar9 != 0) goto LAB_00106c60;
LAB_00106a40:
    if (((uint)*(undefined8 *)(param_1 + 8) >> 7 & 1) == 0) goto LAB_00106ccc;
LAB_00106a48:
    pcVar8 = *(char **)(param_1 + 0x48);
    local_438 = (undefined8 *)(param_1 + 0x48);
    if (pcVar8 == (char *)0x0) goto LAB_00106ccc;
    uVar10 = 0;
    local_428 = 0;
    local_418 = 0;
    do {
      cVar5 = *pcVar8;
      if (cVar5 == '.') {
        cVar5 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
      }
      if (cVar5 == '\0') {
        uVar10 = uVar10 + 1;
      }
      iVar6 = FUN_00106570(param_1,param_2,pcVar8,param_3,param_4,lVar11,local_414,param_7,param_8,
                           param_9,param_10,param_11);
      if (0 < iVar6) {
        return iVar6;
      }
      if ((iVar6 == 0 && param_10 != (int *)0x0) && (0 < *param_10)) {
        return 0;
      }
      if ((param_7 != (long *)0x0) && (*param_7 != lVar11)) {
        local_414 = 0x10000;
        lVar11 = *param_7;
      }
      if ((param_8 != (undefined8 *)0x0) && (*param_11 != 0)) {
        free((void *)*param_8);
        *param_8 = 0;
        *param_9 = 0;
        *param_11 = 0;
      }
      if (*(int *)(puVar2 + lVar1) == 0x6f) goto LAB_00106cac;
      iVar6 = *(int *)(param_1 + 0x1f0);
      if (iVar6 == 2) {
        if ((*(byte *)(param_5 + 3) & 0xf) != 2) break;
        local_428 = local_428 + 1;
      }
      else if (iVar6 == 4) {
        local_418 = local_418 + 1;
      }
      else if (iVar6 != 1) break;
      if (((uint)*(undefined8 *)(param_1 + 8) >> 9 & 1) == 0) break;
      local_438 = local_438 + 1;
      pcVar8 = (char *)*local_438;
    } while (pcVar8 != (char *)0x0);
    if ((uVar9 == 0) && (((uint)*(undefined8 *)(param_1 + 8) >> 0x18 & 1) != 0)) goto LAB_00106c84;
    local_444 = local_444 | uVar10;
  }
  else {
    iVar6 = FUN_00106570(param_1,param_2,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if (local_418 != 0 || 0 < iVar6) {
      return iVar6;
    }
    if ((iVar6 == 0 && param_10 != (int *)0x0) && (0 < *param_10)) {
      return 0;
    }
    local_424 = *(int *)(puVar3 + lVar1);
    if (param_7 != (long *)0x0) {
      lVar11 = *param_7;
      if (lVar11 != param_5) {
        param_6 = 0x10000;
      }
      local_414 = param_6;
    }
    local_444 = 1;
    if ((param_8 != (undefined8 *)0x0) && (*param_11 != 0)) {
      free((void *)*param_8);
      *param_8 = 0;
      *param_9 = 0;
      *param_11 = 0;
    }
    if (uVar9 == 0) goto LAB_00106a40;
LAB_00106c60:
    if (local_418 != 1) {
      if (((uint)*(undefined8 *)(param_1 + 8) >> 9 & 1) != 0) goto LAB_00106a48;
      local_428 = local_418;
      goto LAB_00106c7c;
    }
LAB_00106ccc:
    local_428 = 0;
    local_418 = 0;
  }
LAB_00106c7c:
  if (local_444 == 0) {
    iVar6 = FUN_00106570(param_1,param_2,0,param_3,param_4,lVar11,local_414,param_7,param_8,param_9,
                         param_10,param_11);
    if (0 < iVar6) {
      return iVar6;
    }
    if ((iVar6 == 0 && param_10 != (int *)0x0) && (0 < *param_10)) {
      return 0;
    }
  }
LAB_00106c84:
  if ((param_8 != (undefined8 *)0x0) && (*param_11 != 0)) {
    free((void *)*param_8);
    *param_8 = 0;
    *param_9 = 0;
    *param_11 = 0;
  }
  if (local_424 == -1) {
    if (local_418 == 0) {
      if (local_428 != 0) {
LAB_00106cac:
        local_424 = -1;
        *(undefined4 *)(param_1 + 0x1f0) = 2;
        *(undefined4 *)(puVar3 + lVar1) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1f0) = 4;
      *(undefined4 *)(puVar3 + lVar1) = 4;
    }
  }
  else {
    *(int *)(param_1 + 0x1f0) = local_424;
    *(int *)(puVar3 + lVar1) = local_424;
    local_424 = -1;
  }
  return local_424;
}

