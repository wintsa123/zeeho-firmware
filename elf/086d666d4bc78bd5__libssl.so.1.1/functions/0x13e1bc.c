// 功能：功能未能确认；可见对 time、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_0013e1bc
// address: 0x13e1bc
// body: available
// range: 0x13e1bc-0x13e58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e1bc(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  EVP_MD *pEVar3;
  long lVar4;
  EVP_MD *md;
  time_t tVar5;
  EVP_MD *md_00;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  piVar6 = *(int **)(param_1 + 0x510);
  piVar6[0x9b] = -1;
  local_10 = 0;
  local_8 = 0;
  if (*piVar6 != 0x304) {
    return 2;
  }
  if ((*(long *)(piVar6 + 0x96) == 0) && (*(long *)(param_1 + 0x518) == 0)) {
    return 2;
  }
  if (*(int *)(param_1 + 0x4e0) == 1) {
    pEVar3 = (EVP_MD *)FUN_0012d974(param_1);
  }
  else {
    pEVar3 = (EVP_MD *)0x0;
  }
  if (*(long *)(*(long *)(param_1 + 0x510) + 600) == 0) {
LAB_0013e570:
    md = (EVP_MD *)0x0;
    goto LAB_0013e574;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x510) + 0x1f8);
  if (lVar4 == 0) {
    uVar8 = 0x3fb;
  }
  else {
    md = (EVP_MD *)FUN_0012d94c(*(undefined4 *)(lVar4 + 0x40));
    if (md == (EVP_MD *)0x0) goto LAB_0013e570;
    if ((*(int *)(param_1 + 0x4e0) == 1) && (pEVar3 != md)) {
LAB_0013e574:
      uVar10 = 0;
LAB_0013e578:
      if (*(long *)(param_1 + 0x518) == 0) {
        return 2;
      }
      iVar9 = 0;
      lVar4 = 0;
    }
    else {
      tVar5 = time((time_t *)0x0);
      lVar4 = *(long *)(param_1 + 0x510);
      iVar2 = (int)tVar5 - (int)*(undefined8 *)(lVar4 + 0x1e8);
      uVar1 = iVar2 - (uint)(iVar2 != 0);
      if (*(ulong *)(lVar4 + 0x260) < (ulong)uVar1) goto LAB_0013e574;
      uVar10 = uVar1 * 1000;
      if ((uVar1 != 0) && (uVar10 / 1000 != uVar1)) goto LAB_0013e578;
      iVar9 = 1;
      uVar10 = uVar10 + *(int *)(lVar4 + 0x268);
      iVar2 = EVP_MD_size(md);
      lVar4 = (long)iVar2;
    }
    if (*(long *)(param_1 + 0x518) != 0) {
      md_00 = (EVP_MD *)
              FUN_0012d94c(*(undefined4 *)(*(long *)(*(long *)(param_1 + 0x518) + 0x1f8) + 0x40));
      if (md_00 == (EVP_MD *)0x0) {
        uVar8 = 0x44d;
      }
      else {
        if ((*(int *)(param_1 + 0x4e0) != 1) || (pEVar3 == md_00)) {
          iVar2 = EVP_MD_size(md_00);
          lVar11 = (long)iVar2;
          goto LAB_0013e35c;
        }
        uVar8 = 0x457;
      }
      uVar7 = 0xdb;
      goto LAB_0013e31c;
    }
    md_00 = (EVP_MD *)0x0;
    lVar11 = 0;
LAB_0013e35c:
    iVar2 = FUN_00120b44(param_2,0x29,2);
    if (((iVar2 == 0) || (iVar2 = FUN_00120a08(param_2,2), iVar2 == 0)) ||
       (iVar2 = FUN_00120a08(param_2,2), iVar2 == 0)) {
      uVar8 = 0x463;
    }
    else if ((iVar9 == 0) ||
            ((iVar2 = FUN_00120c54(param_2,*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x250),
                                   *(undefined8 *)(*(long *)(param_1 + 0x510) + 600),2), iVar2 != 0
             && (iVar2 = FUN_00120b44(param_2,uVar10,4), iVar2 != 0)))) {
      if ((*(long *)(param_1 + 0x518) == 0) ||
         ((iVar2 = FUN_00120c54(param_2,*(undefined8 *)(param_1 + 0x520),
                                *(undefined8 *)(param_1 + 0x528),2), iVar2 != 0 &&
          (iVar2 = FUN_00120b44(param_2,0,4), iVar2 != 0)))) {
        iVar2 = FUN_00120668(param_2);
        if ((((iVar2 != 0) &&
             ((iVar2 = FUN_00120758(param_2,&local_20), iVar2 != 0 &&
              (iVar2 = FUN_00120a08(param_2,2), iVar2 != 0)))) &&
            ((iVar9 == 0 || (iVar2 = FUN_00120ae0(param_2,lVar4,&local_10,1), iVar2 != 0)))) &&
           (((((*(long *)(param_1 + 0x518) == 0 ||
               (iVar2 = FUN_00120ae0(param_2,lVar11,&local_8,1), iVar2 != 0)) &&
              (iVar2 = FUN_00120668(param_2), iVar2 != 0)) &&
             ((iVar2 = FUN_00120668(param_2), iVar2 != 0 &&
              (iVar2 = FUN_00120758(param_2,&local_18), iVar2 != 0)))) &&
            (iVar2 = FUN_0012061c(param_2), iVar2 != 0)))) {
          lVar4 = FUN_001207a0(param_2);
          if ((iVar9 != 0) &&
             (iVar2 = FUN_0013c450(param_1,md,lVar4 - local_18,local_20,0,local_10,
                                   *(undefined8 *)(param_1 + 0x510),1,0), iVar2 != 1)) {
            return 0;
          }
          if (*(long *)(param_1 + 0x518) == 0) {
            if (iVar9 == 0) {
              return 1;
            }
          }
          else {
            iVar2 = FUN_0013c450(param_1,md_00,lVar4 - local_18,local_20,0,local_8,
                                 *(long *)(param_1 + 0x518),1,1);
            if (iVar2 != 1) {
              return 0;
            }
            if (iVar9 == 0) goto LAB_0013e558;
          }
          *(undefined4 *)(*(long *)(param_1 + 0x510) + 0x26c) = 0;
LAB_0013e558:
          if (*(long *)(param_1 + 0x518) != 0) {
            *(int *)(*(long *)(param_1 + 0x518) + 0x26c) = iVar9;
          }
          return 1;
        }
        uVar8 = 0x48b;
      }
      else {
        uVar8 = 0x476;
      }
    }
    else {
      uVar8 = 0x46c;
    }
  }
  uVar7 = 0x44;
LAB_0013e31c:
  FUN_0014345c(param_1,0x50,0x1f5,uVar7,"ssl/statem/extensions_clnt.c",uVar8);
  return 0;
}

