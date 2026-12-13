// 功能：功能未能确认；检查条件 param_3[9] != 0。
// rea decompile_all
// name: FUN_0031f93c
// address: 0x31f93c
// body: available
// range: 0x31f93c-0x31f93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0031f93c(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  
  FUN_0032cdd8(param_2);
  if (param_3 == (long *)0x0) {
    return 0;
  }
  lVar4 = FUN_0032cf58();
  if (lVar4 == 0) {
    iVar2 = 0x1b;
  }
  else {
    iVar2 = FUN_0032da30(param_2,lVar4);
    if (param_3 != (long *)0x0 && iVar2 == 0) {
      do {
        if (param_3[9] != 0) {
          lVar5 = FUN_0032d020(lVar4);
          if (lVar5 != 0) {
            iVar2 = FUN_0031e760(lVar5,param_3[1],param_3[2]);
            if (iVar2 != 0) goto LAB_0031e8a8;
            lVar7 = FUN_0032cf58(param_1);
            if (lVar7 != 0) {
              iVar2 = FUN_0032da30(lVar5,lVar7);
              bVar1 = iVar2 == 0;
              if (iVar2 == 0) goto LAB_0031e8e0;
              goto LAB_0031eab0;
            }
          }
LAB_0031e8c4:
          iVar2 = 0x1b;
          goto LAB_0031e8a8;
        }
        lVar7 = lVar4;
LAB_0031e8e0:
        plVar9 = param_3;
        do {
          lVar5 = FUN_0032d020(lVar7);
          if (lVar5 == 0) goto LAB_0031e8c4;
          iVar2 = FUN_0032d5a0(lVar5,plVar9[8],0);
          if (iVar2 != 0) goto LAB_0031e8a8;
          if (((plVar9[7] != 0) && (iVar3 = FUN_0032d4a0(lVar5), iVar3 != 0)) ||
             ((param_3[9] == 0 && (iVar3 = FUN_0031e760(lVar5,param_3[1],param_3[2]), iVar3 != 0))))
          {
LAB_0031e9f4:
            iVar2 = iVar3;
            goto LAB_0031e8a8;
          }
          lVar6 = param_3[4];
          uVar8 = (uint)param_3[10];
          if ((uVar8 >> 7 & 1) != 0) {
            lVar6 = param_3[0xd];
          }
          if (lVar6 == 0) {
            lVar6 = -1;
          }
          if ((param_3[10] & 3U) == 0) {
            if ((uVar8 >> 4 & 1) == 0) {
              if ((uVar8 >> 6 & 1) != 0) {
                iVar3 = FUN_0032d620(lVar5,lVar6,param_4,0,0,param_3[0xc]);
                goto joined_r0x0031ea50;
              }
              iVar3 = FUN_0032d1b8(lVar5,param_3[3],lVar6);
            }
            else {
              lVar6 = param_3[6];
              if (lVar6 == 0) {
                lVar6 = -1;
              }
              iVar3 = FUN_0032d1b8(lVar5,param_3[5],lVar6);
            }
            if (iVar3 == 0) goto LAB_0031e99c;
            goto LAB_0031e9f4;
          }
          if ((*(char *)plVar9[3] == '-') && (((char *)plVar9[3])[1] == '\0')) {
            iVar3 = FUN_0032d620(lVar5,0xffffffffffffffff,fread,fseek,0,_stdin);
          }
          else {
            iVar3 = FUN_0032d2b0(lVar5);
          }
          if (iVar3 != 0) goto LAB_0031e9f4;
          if (((uint)param_3[10] >> 1 & 1) != 0) {
            iVar3 = FUN_0032d140(lVar5,0);
joined_r0x0031ea50:
            if (iVar3 != 0) goto LAB_0031e9f4;
          }
LAB_0031e99c:
          bVar1 = true;
          if ((param_3[0xb] != 0) && ((param_3[9] != 0 || ((param_3[10] & 0x51U) != 0)))) {
            iVar2 = FUN_0032d140(lVar5);
            bVar1 = iVar2 == 0;
          }
          plVar9 = (long *)plVar9[9];
        } while (plVar9 != (long *)0x0 && bVar1);
LAB_0031eab0:
        param_3 = (long *)*param_3;
      } while (param_3 != (long *)0x0 && bVar1);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_0031e8a8:
  FUN_0032cdd8(param_2);
  return iVar2;
}

