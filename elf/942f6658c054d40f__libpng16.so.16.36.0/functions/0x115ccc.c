// 功能：功能未能确认；可见对 png_chunk_error、memcpy 的调用。
// rea decompile_all
// name: FUN_00115ccc
// address: 0x115ccc
// body: available
// range: 0x115ccc-0x11611f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x115d04 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115ccc(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong __n;
  void *__dest;
  void *__dest_00;
  char *pcVar5;
  ulong uVar6;
  uint local_4f4 [3];
  ulong local_4e8;
  char local_4e0 [88];
  byte local_488;
  byte local_487;
  undefined1 local_486;
  undefined1 local_485;
  byte local_408;
  byte local_407;
  undefined1 local_406;
  undefined1 local_405;
  undefined1 auStack_400 [1024];
  
  local_4f4[0] = param_3;
  if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x19c) & 6) != 0) {
    FUN_00114e50(param_1,param_3);
    pcVar5 = "out of place";
    goto LAB_00115d24;
  }
  if (param_3 < 0xe) {
LAB_00115d58:
    FUN_00114e50(param_1,local_4f4[0]);
    pcVar5 = "too short";
    goto LAB_00115d24;
  }
  if ((short)*(ushort *)(param_1 + 0x55a) < 0) {
    FUN_00114e50(param_1,param_3);
    return;
  }
  if ((*(ushort *)(param_1 + 0x55a) >> 2 & 1) != 0) {
    pcVar5 = "too many profiles";
    goto LAB_00115dfc;
  }
  if (0x50 < param_3) {
    param_3 = 0x51;
  }
  FUN_00114d7c(param_1,local_4e0,param_3);
  local_4f4[0] = local_4f4[0] - param_3;
  if (local_4f4[0] < 0xb) goto LAB_00115d58;
  lVar4 = 0;
  do {
    uVar2 = (uint)lVar4;
    if (0x4f < uVar2 || param_3 <= uVar2) break;
    pcVar5 = local_4e0 + lVar4;
    lVar4 = lVar4 + 1;
  } while (*pcVar5 != '\0');
  if (uVar2 - 1 < 0x4f) {
    __n = (ulong)(uVar2 + 1);
    if ((param_3 <= uVar2 + 1) || (local_4e0[__n] != '\0')) {
      pcVar5 = "bad compression method";
      goto LAB_00115dfc;
    }
    iVar3 = FUN_00114a14(param_1,0x69434350);
    if (iVar3 != 0) {
      pcVar5 = *(char **)(param_1 + 0x1e0);
      goto LAB_00115dfc;
    }
    memset(&local_488,0,0x84);
    local_4e8 = 0x84;
    *(char **)(param_1 + 0x1b0) = local_4e0 + (uVar2 + 2);
    *(uint *)(param_1 + 0x1b8) = (param_3 - 2) - uVar2;
    FUN_00115010(param_1,auStack_400,local_4f4,&local_488,&local_4e8,0);
    bVar1 = false;
    if (local_4e8 == 0) {
      lVar4 = param_1 + 0x510;
      uVar2 = (uint)local_487 * 0x10000 + (uint)local_488 * 0x1000000 +
              (uint)CONCAT11(local_486,local_485);
      iVar3 = FUN_00106a70(param_1,lVar4,local_4e0,uVar2);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_00106afc(param_1,lVar4,local_4e0,uVar2,&local_488,
                               *(undefined1 *)(param_1 + 0x2df)), iVar3 == 0)) {
LAB_00115ed4:
        pcVar5 = (char *)0x0;
      }
      else {
        __dest = (void *)FUN_00114b44(param_1,(ulong)uVar2,2);
        if (__dest == (void *)0x0) {
          pcVar5 = "out of memory";
        }
        else {
          memcpy(__dest,&local_488,0x84);
          uVar6 = (ulong)(((uint)local_407 * 0x10000 + (uint)local_408 * 0x1000000 +
                          (uint)CONCAT11(local_406,local_405)) * 0xc);
          local_4e8 = uVar6;
          FUN_00115010(param_1,auStack_400,local_4f4,(long)__dest + 0x84,&local_4e8,0);
          if (local_4e8 != 0) goto LAB_001160e0;
          iVar3 = FUN_00106e80(param_1,lVar4,local_4e0,uVar2,__dest);
          if (iVar3 == 0) goto LAB_00115ed4;
          local_4e8 = ((ulong)uVar2 - 0x84) - uVar6;
          FUN_00115010(param_1,auStack_400,local_4f4,(long)__dest + uVar6 + 0x84,&local_4e8,1);
          if ((local_4f4[0] == 0) || ((*(uint *)(param_1 + 0x1a0) >> 0x14 & 1) != 0)) {
            if (local_4e8 != 0) goto LAB_001160e0;
            if (local_4f4[0] != 0) {
              png_chunk_warning(param_1,"extra compressed data");
            }
            FUN_00114e50(param_1,local_4f4[0]);
            FUN_001086c8(param_1,lVar4,__dest,*(undefined8 *)(param_1 + 0x210));
            if (param_2 == 0) {
LAB_001160d8:
              *(undefined4 *)(param_1 + 0x1a8) = 0;
              return;
            }
            png_free_data(param_1,param_2,0x10,0);
            __dest_00 = (void *)FUN_0010abe0(param_1,__n);
            *(void **)(param_2 + 0x80) = __dest_00;
            if (__dest_00 == (void *)0x0) {
              pcVar5 = "out of memory";
              *(ushort *)(param_1 + 0x55a) = *(ushort *)(param_1 + 0x55a) | 0x8000;
            }
            else {
              memcpy(__dest_00,local_4e0,__n);
              *(void **)(param_2 + 0x88) = __dest;
              *(uint *)(param_2 + 0x90) = uVar2;
              pcVar5 = (char *)0x0;
              *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x10;
              uVar2 = *(uint *)(param_2 + 8);
              *(undefined8 *)(param_1 + 0x4d0) = 0;
              *(uint *)(param_2 + 8) = uVar2 | 0x1000;
            }
            FUN_00106a30(param_1,param_2);
            if (pcVar5 == (char *)0x0) goto LAB_001160d8;
            bVar1 = true;
          }
          else {
            pcVar5 = "extra compressed data";
          }
        }
      }
    }
    else {
LAB_001160e0:
      pcVar5 = *(char **)(param_1 + 0x1e0);
    }
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    if (!bVar1) goto LAB_00115dfc;
  }
  else {
    pcVar5 = "bad keyword";
LAB_00115dfc:
    FUN_00114e50(param_1,local_4f4[0]);
  }
  *(ushort *)(param_1 + 0x55a) = *(ushort *)(param_1 + 0x55a) | 0x8000;
  FUN_00106a30(param_1,param_2);
  if (pcVar5 == (char *)0x0) {
    return;
  }
LAB_00115d24:
  png_chunk_benign_error(param_1,pcVar5);
  return;
}

