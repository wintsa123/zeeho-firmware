// 功能：功能未能确认；可见对 strlen、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0015cf70
// address: 0x15cf70
// body: available
// range: 0x15cf70-0x15d2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x15d1d0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015cf70(char *param_1,int param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  undefined *puVar9;
  __pid_t _Var10;
  int iVar11;
  size_t sVar12;
  ulong uVar13;
  int iVar14;
  ulong local_80;
  __ino_t _Stack_78;
  
  puVar9 = PTR_00246e40;
  lVar8 = tpidr_el0;
  sVar12 = strlen(param_1);
  uVar2 = *(undefined4 *)(puVar9 + lVar8);
  if (((param_2 + 5 < (int)sVar12) &&
      (param_2 = ((int)sVar12 + -6) - param_2, pcVar1 = param_1 + param_2,
      *(int *)(param_1 + param_2) == 0x58585858)) && (*(short *)(pcVar1 + 4) == 0x5858)) {
    gettimeofday((timeval *)&local_80,(__timezone_ptr_t)0x0);
    _Var10 = getpid();
    DAT_00249480 = ((long)_Var10 ^ local_80 ^ _Stack_78 << 0x10) + DAT_00249480;
    iVar14 = 0x3a2f8;
    do {
      uVar13 = (DAT_00249480 >> 1) / 0x1f;
      cVar3 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
              [uVar13 + ((DAT_00249480 >> 1) / 0x782) * -0x3e];
      cVar4 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
              [DAT_00249480 / 0xf04 + (DAT_00249480 / 0x3a2f8) * -0x3e];
      cVar5 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
              [(DAT_00249480 >> 3) / 0x745f + ((DAT_00249480 >> 3) / 0x1c2f02) * -0x3e];
      cVar6 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
              [DAT_00249480 / 0xe17810 + (DAT_00249480 / 0x369b13e0) * -0x3e];
      cVar7 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
              [DAT_00249480 / 0x369b13e0 + (DAT_00249480 / 0xd398ed040) * -0x3e];
      *pcVar1 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                [DAT_00249480 + uVar13 * -0x3e];
      pcVar1[1] = cVar3;
      pcVar1[2] = cVar4;
      pcVar1[3] = cVar5;
      pcVar1[4] = cVar6;
      pcVar1[5] = cVar7;
      if (param_4 == 1) {
        iVar11 = mkdir(param_1,0x1c0);
LAB_0015d1e0:
        if (-1 < iVar11) {
          *(undefined4 *)(puVar9 + lVar8) = uVar2;
          return iVar11;
        }
        if (*(int *)(puVar9 + lVar8) != 0x11) {
          return -1;
        }
      }
      else {
        if (param_4 != 2) {
          if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("! \"invalid KIND in __gen_tempname\"","../sysdeps/posix/tempname.c",0x121
                          ,"__gen_tempname");
          }
          iVar11 = open(param_1,param_3 & 0xffffff3c | 0xc2,0x180);
          goto LAB_0015d1e0;
        }
        iVar11 = __lxstat64(0,param_1,(stat *)&local_80);
        if (iVar11 < 0) {
          if (*(int *)(puVar9 + lVar8) == 2) {
            *(undefined4 *)(puVar9 + lVar8) = uVar2;
            return 0;
          }
          return -1;
        }
      }
      iVar14 = iVar14 + -1;
      DAT_00249480 = DAT_00249480 + 0x1e61;
    } while (iVar14 != 0);
    *(undefined4 *)(puVar9 + lVar8) = 0x11;
  }
  else {
    *(undefined4 *)(puVar9 + lVar8) = 0x16;
  }
  return -1;
}

