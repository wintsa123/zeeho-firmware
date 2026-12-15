// 功能：功能未能确认；可见对 fuse_buf_size、memmove 的调用。
// rea decompile_all
// name: fuse_buf_copy
// address: 0x116778
// body: available
// range: 0x116778-0x116a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fuse_buf_copy(ulong *param_1,ulong *param_2,ulong param_3)

{
  void *__src;
  void *__dest;
  uint __flags;
  ulong *puVar1;
  ulong *puVar2;
  ulong __n;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ssize_t sVar8;
  int *piVar9;
  long *__offin;
  long *__offout;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long local_10;
  long local_8;
  
  if (param_1 == param_2) {
    uVar6 = fuse_buf_size();
LAB_001167a4:
    return uVar6;
  }
  uVar6 = 0;
  uVar4 = (uint)((param_3 & 0xffffffff) >> 3) & 1;
  __flags = uVar4 | 2;
  if ((param_3 & 0x10) == 0) {
    __flags = uVar4;
  }
  do {
    puVar1 = param_2 + param_2[1] * 5 + 3;
    if (*param_2 <= param_2[1]) {
      puVar1 = (ulong *)0x0;
    }
    puVar2 = param_1 + param_1[1] * 5 + 3;
    if (*param_1 <= param_1[1]) {
      puVar2 = (ulong *)0x0;
    }
    if (puVar1 == (ulong *)0x0 || puVar2 == (ulong *)0x0) goto LAB_001167a4;
    uVar10 = param_1[2];
    uVar12 = param_2[2];
    uVar4 = (uint)puVar1[1];
    __n = *puVar1 - uVar12;
    if (*puVar2 - uVar10 < *puVar1 - uVar12) {
      __n = *puVar2 - uVar10;
    }
    uVar3 = (uint)puVar2[1];
    if (((uVar4 | uVar3) >> 1 & 1) == 0) {
      __src = (void *)(puVar1[2] + uVar12);
      __dest = (void *)(puVar2[2] + uVar10);
      if (__dest != __src) {
        if ((__src < (void *)((long)__dest + __n)) && (__dest < (void *)((long)__src + __n))) {
          memmove(__dest,__src,__n);
        }
        else {
          memcpy(__dest,__src,__n);
        }
      }
      uVar7 = __n;
    }
    else if ((uVar4 >> 1 & 1) == 0) {
      uVar7 = FUN_00116448(puVar2,uVar10,puVar1 + 2,uVar12,__n);
    }
    else if ((uVar3 >> 1 & 1) == 0) {
      uVar7 = FUN_00116500(puVar2 + 2,uVar10,puVar1,uVar12,__n);
    }
    else {
      uVar11 = __n;
      if ((param_3 & 2) == 0) {
        if ((uVar4 >> 2 & 1) == 0) {
          __offin = (__off64_t *)0x0;
        }
        else {
          local_10 = puVar1[4] + uVar12;
          __offin = &local_10;
        }
        if ((uVar3 >> 2 & 1) == 0) {
          __offout = (__off64_t *)0x0;
        }
        else {
          local_8 = puVar2[4] + uVar10;
          __offout = &local_8;
        }
        uVar7 = 0;
        for (; uVar11 != 0; uVar11 = uVar11 - sVar8) {
          sVar8 = splice((int)puVar1[3],__offin,(int)puVar2[3],__offout,uVar11,__flags);
          if (sVar8 == -1) {
            if (uVar7 == 0) {
              piVar9 = __errno_location();
              if ((*piVar9 == 0x16) && (((uint)param_3 >> 2 & 1) == 0)) goto LAB_00116910;
              uVar7 = (ulong)-*piVar9;
            }
            break;
          }
          if ((sVar8 == 0) ||
             ((uVar7 = uVar7 + sVar8, ((uint)puVar1[1] >> 3 & 1) == 0 &&
              (((uint)puVar2[1] >> 3 & 1) == 0)))) break;
        }
      }
      else {
LAB_00116910:
        uVar7 = FUN_001165b8(puVar2,uVar10,puVar1,uVar12,uVar11);
      }
    }
    if ((long)uVar7 < 0) {
      if (uVar6 == 0) {
        return uVar7;
      }
      goto LAB_001167a4;
    }
    uVar6 = uVar6 + uVar7;
    iVar5 = FUN_001166ac(param_2,uVar7);
    if (((iVar5 == 0) || (iVar5 = FUN_001166ac(param_1,uVar7), iVar5 == 0)) || (uVar7 < __n))
    goto LAB_001167a4;
  } while( true );
}

