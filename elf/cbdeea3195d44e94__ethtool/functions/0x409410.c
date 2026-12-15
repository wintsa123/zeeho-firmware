// 功能：功能未能确认；可见对 perror、calloc 的调用。
// rea decompile_all
// name: FUN_00409410
// address: 0x409410
// body: available
// range: 0x409410-0x4096a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409410(undefined8 param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *__ptr;
  char *__s;
  uint uVar5;
  long lVar6;
  undefined8 local_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined4 local_c0 [2];
  ulong local_b8;
  undefined1 auStack_b0 [160];
  int local_10;
  uint local_8;
  
  iVar1 = *(int *)((long)param_2 + 0xa0);
  if (-1 < iVar1) goto LAB_0040943c;
  local_d8 = 0;
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_c0[0] = 0x2e;
  local_b8 = 0;
  iVar3 = FUN_00402b30(param_1,local_c0);
  local_c8 = CONCAT44(local_c8._4_4_,local_8);
  local_d8 = CONCAT44(local_d8._4_4_,(int)(local_b8 >> 0x1f)) & 0xffffffff00000001;
  if (iVar3 < 0) {
    perror("rxclass: Cannot get RX class rule count");
  }
  else {
    if ((local_b8 & 0x80000000) == 0) {
      __ptr = calloc(1,(ulong)local_8 * 4 + 0xc0);
      if (__ptr == (undefined4 *)0x0) {
        __s = "rmgr: Cannot allocate memory for RX class rule locations";
      }
      else {
        *__ptr = 0x30;
        __ptr[0x2e] = local_8;
        iVar3 = FUN_00402b30(param_1,__ptr);
        if (iVar3 < 0) {
          perror("rmgr: Cannot get RX class rules");
          free(__ptr);
          goto LAB_004094c4;
        }
        uVar5 = (uint)*(ulong *)(__ptr + 2);
        local_c8 = CONCAT44(uVar5,(uint)local_c8);
        if ((uVar5 == 0) || (uVar5 < (uint)local_c8)) {
          __s = "rmgr: Invalid RX class rules table size";
        }
        else {
          local_d0 = calloc(1,((*(ulong *)(__ptr + 2) & 0xffffffff) + 0x3f >> 6) << 3);
          if (local_d0 != (void *)0x0) {
            lVar6 = 0;
            do {
              if ((uint)local_c8 <= (uint)lVar6) break;
              lVar2 = lVar6 + 0x2f;
              lVar6 = lVar6 + 1;
              iVar3 = FUN_0040914c(&local_d8,__ptr[lVar2]);
            } while (-1 < iVar3);
            free(__ptr);
            if (-1 < iVar3) goto LAB_004095ac;
            goto LAB_004094c4;
          }
          __s = "rmgr: Cannot allocate memory for RX class rules";
        }
      }
      perror(__s);
    }
    else {
LAB_004095ac:
      if ((int)local_d8 != 0) {
        iVar3 = 0;
        goto LAB_004094c4;
      }
      uVar5 = local_c8._4_4_ - 1;
      uVar4 = (ulong)(uVar5 >> 6);
      if ((-2L << (ulong)(local_c8._4_4_ & 0x3f) | *(ulong *)((long)local_d0 + uVar4 * 8)) !=
          0xffffffffffffffff) goto LAB_004095f0;
      uVar5 = (uVar5 & 0xffffffc0) - 1;
      while( true ) {
        uVar4 = (ulong)((int)uVar4 - 1);
LAB_004095f0:
        if (local_c8._4_4_ <= uVar5) goto LAB_00409640;
        if (*(long *)((long)local_d0 + uVar4 * 8) != -1) break;
        uVar5 = uVar5 - 0x40;
      }
      do {
        if ((*(ulong *)((long)local_d0 + (ulong)(uVar5 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0) {
          *(uint *)((long)param_2 + 0xa0) = uVar5;
          iVar3 = FUN_0040914c(&local_d8);
          goto LAB_004094c4;
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 < local_c8._4_4_);
LAB_00409640:
      fputs("rmgr: Cannot find appropriate slot to insert rule\n",stderr);
    }
    iVar3 = -1;
  }
LAB_004094c4:
  free(local_d0);
  if (iVar3 < 0) {
    return iVar3;
  }
LAB_0040943c:
  local_c0[0] = 0x32;
  local_8 = param_3;
  memcpy(auStack_b0,param_2,0xa8);
  iVar3 = FUN_00402b30(param_1,local_c0);
  if (iVar3 < 0) {
    perror("rmgr: Cannot insert RX class rule");
  }
  else if (iVar1 < 0) {
    printf("Added rule with ID %d\n",local_10);
  }
  return 0;
}

