// 功能：功能未能确认；可见对 realloc、__errno_location 的调用。
// rea decompile_all
// name: nl_cache_mngr_add_cache
// address: 0x10cc20
// body: available
// range: 0x10cc20-0x10ce93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl_cache_mngr_add_cache(int *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *param6;
  long lVar9;
  ulong uVar10;
  
  lVar9 = *(long *)((long)param_2 + 0x30);
  if (lVar9 == 0) {
    iVar3 = -7;
  }
  else if (*(int *)(lVar9 + 0xc) == *param_1) {
    if (*(long *)(lVar9 + 0x20) == 0) {
      iVar3 = -10;
    }
    else {
      iVar3 = param_1[2];
      pvVar4 = *(void **)(param_1 + 8);
      for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
        lVar8 = *(long *)((long)pvVar4 + lVar7 * 0x20);
        if ((lVar8 != 0) && (*(long *)(lVar8 + 0x30) == lVar9)) {
          return -6;
        }
      }
      uVar6 = 0;
      do {
        uVar10 = uVar6 & 0xffffffff;
        if (iVar3 <= (int)uVar6) {
          uVar1 = iVar3 + 8;
          pvVar4 = realloc(pvVar4,-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
          if (pvVar4 == (void *)0x0) {
            return -5;
          }
          memset((void *)((long)pvVar4 + (long)param_1[2] * 0x20),0,0x100);
          param_1[2] = uVar1;
          *(void **)(param_1 + 8) = pvVar4;
          if (0 < nl_debug) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            fprintf(_stderr,"DBG<1>%20s:%-4u %s: Increased capacity of cache manager %p to %d\n",
                    "lib/cache_mngr.c",0x14d,"nl_cache_mngr_add_cache",param_1,uVar1);
            *piVar5 = iVar3;
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (*(long *)((long)pvVar4 + uVar6 * 0x20 + -0x20) != 0);
      for (lVar7 = *(long *)(lVar9 + 0x20); *(int *)(lVar7 + 4) != 0; lVar7 = lVar7 + 8) {
        iVar3 = nl_socket_add_membership(*(undefined8 *)(param_1 + 4),*(int *)(lVar7 + 4));
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      iVar3 = nl_cache_refill(*(undefined8 *)(param_1 + 6),param_2);
      if (iVar3 < 0) {
        for (lVar9 = *(long *)(lVar9 + 0x20); *(int *)(lVar9 + 4) != 0; lVar9 = lVar9 + 8) {
          nl_socket_drop_membership(*(undefined8 *)(param_1 + 4));
        }
      }
      else {
        uVar6 = -(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5;
        lVar9 = *(long *)(param_1 + 8) + uVar6;
        *(void **)(*(long *)(param_1 + 8) + uVar6) = param_2;
        uVar1 = param_1[1];
        *(undefined8 *)(lVar9 + 8) = param_3;
        *(undefined8 *)(lVar9 + 0x18) = param_4;
        if ((uVar1 & 1) != 0) {
          nl_cache_mngt_provide(param_2);
        }
        iVar3 = 0;
        if (0 < nl_debug) {
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          if (*(undefined8 **)((long)param_2 + 0x30) == (undefined8 *)0x0) {
            param6 = "unknown";
          }
          else {
            param6 = (char *)**(undefined8 **)((long)param_2 + 0x30);
          }
          fprintf(_stderr,"DBG<1>%20s:%-4u %s: Added cache %p <%s> to cache manager %p\n",
                  "lib/cache_mngr.c",0x162,"nl_cache_mngr_add_cache",param_2,param6,param_1);
          *piVar5 = iVar2;
        }
      }
    }
  }
  else {
    iVar3 = -0x1a;
  }
  return iVar3;
}

