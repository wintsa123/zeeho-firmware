// 功能：功能未能确认；可见对 getentropy、__errno_location 的调用。
// rea decompile_all
// name: FUN_0024b108
// address: 0x24b108
// body: available
// range: 0x24b108-0x24b383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024b224) */
/* WARNING: Removing unreachable block (ram,0x0024b240) */
/* WARNING: Removing unreachable block (ram,0x0024b244) */

long FUN_0024b108(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  size_t __nbytes;
  void *__buf;
  ulong uVar5;
  long lVar6;
  ssize_t sVar7;
  int iVar8;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_60;
  
  lVar2 = FUN_0024a66c(param_1,1);
  iVar1 = 3;
  while ((lVar2 != 0 && (iVar8 = iVar1 + -1, 0 < iVar1))) {
    uVar3 = FUN_0024a878(param_1,lVar2);
    iVar1 = getentropy(uVar3,lVar2);
    if ((iVar1 == 0) && (0 < lVar2)) {
      lVar6 = 0;
      iVar8 = 3;
      FUN_0024a8fc(param_1,lVar2,lVar2 << 3);
    }
    else {
      piVar4 = __errno_location();
      lVar6 = lVar2;
      if (*piVar4 != 4) break;
    }
    lVar2 = lVar6;
    iVar1 = iVar8;
  }
  lVar2 = FUN_0024a62c(param_1);
  if (lVar2 == 0) {
    __nbytes = FUN_0024a66c(param_1,1);
    for (uVar5 = 0; __nbytes != 0 && uVar5 < 3; uVar5 = uVar5 + 1) {
      lVar2 = uVar5 * 0x28;
      iVar1 = FUN_0024afb8(&DAT_00310b38 + uVar5 * 10);
      if (iVar1 == 0) {
        iVar1 = open64((&PTR_s__dev_urandom_002fe5b8)[uVar5],0);
        (&DAT_00310b38)[uVar5 * 10] = iVar1;
        if (iVar1 != -1) {
          iVar1 = FUN_00290b98(iVar1,&local_80);
          if (iVar1 == -1) {
            close((&DAT_00310b38)[uVar5 * 10]);
            (&DAT_00310b38)[uVar5 * 10] = 0xffffffff;
          }
          else {
            *(undefined8 *)(&DAT_00310b40 + lVar2) = local_80;
            *(undefined8 *)(&DAT_00310b48 + lVar2) = local_78;
            *(undefined4 *)(&DAT_00310b50 + lVar2) = local_70;
            *(undefined8 *)(&DAT_00310b58 + lVar2) = local_60;
          }
          iVar1 = (&DAT_00310b38)[uVar5 * 10];
          goto LAB_0024b268;
        }
      }
      else {
        iVar1 = (&DAT_00310b38)[uVar5 * 10];
LAB_0024b268:
        if (iVar1 != -1) {
          sVar7 = 0;
          iVar8 = 3;
          while (0 < iVar8) {
            __buf = (void *)FUN_0024a878(param_1,__nbytes);
            sVar7 = read(iVar1,__buf,__nbytes);
            if (sVar7 < 1) {
              if ((sVar7 != 0) && (piVar4 = __errno_location(), *piVar4 != 4)) goto LAB_0024b354;
              iVar8 = iVar8 + -1;
            }
            else {
              FUN_0024a8fc(param_1,sVar7,sVar7 << 3);
              __nbytes = __nbytes - sVar7;
              if (__nbytes == 0) break;
              iVar8 = 3;
            }
          }
          if ((sVar7 < 0) || (DAT_0030e020 == 0)) {
LAB_0024b354:
            FUN_0024b03c(uVar5);
          }
          __nbytes = FUN_0024a66c(param_1,1);
        }
      }
    }
    lVar2 = FUN_0024a62c(param_1);
    if (lVar2 == 0) {
      lVar2 = FUN_0024a62c(param_1);
    }
  }
  return lVar2;
}

