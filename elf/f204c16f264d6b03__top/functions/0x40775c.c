// 功能：功能未能确认；可见对 memcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_0040775c
// address: 0x40775c
// body: available
// range: 0x40775c-0x407a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040775c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *param5;
  undefined1 *puVar8;
  uint uVar9;
  long extraout_x10;
  long extraout_x11;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  byte local_1000 [2048];
  char acStack_800 [2048];
  
  uVar11 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  iVar5 = FUN_0040406c(*(undefined8 *)(DAT_00425560 + uVar11),param_1,1);
  if (iVar5 < ((int)*(undefined8 *)(extraout_x11 + uVar11 + 8) - (int)extraout_x10) + -1) {
    memcpy(local_1000,(void *)(extraout_x10 + iVar5),0x800);
  }
  else {
    local_1000[0] = 10;
  }
  iVar6 = 0;
  iVar10 = 0;
  iVar12 = 0;
  do {
    iVar3 = DAT_00425568;
    if (DAT_00425568 <= iVar10) break;
    if (iVar6 == 0) {
      iVar6 = FUN_00404b88(iVar12 + iVar5,param_2);
    }
    if (iVar12 + iVar5 < iVar6) {
      iVar13 = iVar12 + 1;
      bVar1 = local_1000[iVar12];
      bVar2 = (&DAT_0040f2fe)[(int)(uint)bVar1];
      uVar7 = (uint)bVar2;
      if (1 < bVar2) {
        uVar7 = FUN_0040772c(local_1000 + iVar12);
      }
      uVar9 = (uint)bVar1;
      switch(bVar2) {
      case 1:
        iVar4 = iVar10;
        iVar12 = iVar13;
        if (uVar9 != 10) {
          if (0x1f < uVar9) {
            if (uVar9 == 0x7f) {
              DAT_00425c60 = 0x20;
            }
            else {
              DAT_00425c60 = bVar1;
            }
            goto LAB_00407960;
          }
          param5 = (char *)FUN_004044ac(&DAT_0040f620,uVar9 + 0x40);
          snprintf(acStack_800,0x800,"%s%.*s%s",(char *)(DAT_00424320 + 0x1c8),DAT_00425568 - iVar10
                   ,param5,&DAT_0042556c);
          putp(acStack_800);
          iVar4 = iVar10 + 2;
        }
        break;
      case 2:
        DAT_00425c63 = local_1000[iVar13];
        DAT_00425c62 = bVar1;
        if ((int)(iVar10 + uVar7) <= iVar3) {
          putp();
        }
        iVar4 = iVar10 + uVar7;
        iVar12 = iVar12 + 2;
        break;
      case 3:
        DAT_00425c66 = local_1000[iVar13];
        iVar13 = iVar12 + 3;
        DAT_00425c67 = local_1000[iVar12 + 2];
        iVar4 = iVar10 + uVar7;
        iVar12 = iVar13;
        DAT_00425c65 = bVar1;
        if ((int)(iVar10 + uVar7) <= iVar3) {
          puVar8 = &DAT_00425c65;
          goto LAB_004079d0;
        }
        break;
      case 4:
        puVar8 = &DAT_00425c69;
        DAT_00425c6a = local_1000[iVar13];
        iVar13 = iVar12 + 4;
        DAT_00425c6b = local_1000[iVar12 + 2];
        DAT_00425c6c = local_1000[iVar12 + 3];
        iVar4 = iVar10 + uVar7;
        iVar12 = iVar13;
        DAT_00425c69 = bVar1;
        if ((int)(iVar10 + uVar7) <= iVar3) goto LAB_004079d0;
        break;
      default:
        DAT_00425c60 = 0x20;
LAB_00407960:
        iVar4 = iVar10 + uVar7;
        iVar12 = iVar13;
        if ((int)(iVar10 + uVar7) <= iVar3) {
          puVar8 = &DAT_00425c60;
LAB_004079d0:
          putp(puVar8);
          iVar4 = iVar10 + uVar7;
          iVar12 = iVar13;
        }
      }
    }
    else {
      iVar6 = 0;
      snprintf(acStack_800,0x800,"%s%.*s%s",(char *)(DAT_00424320 + 0x248),iVar3 - iVar10,
               *(char **)(DAT_00425558 + 0x30),&DAT_0042556c);
      putp(acStack_800);
      iVar4 = iVar10 + *(int *)(DAT_00425558 + 0x38);
      iVar12 = *(int *)(DAT_00425558 + 0x38) + iVar12;
    }
    iVar10 = iVar4;
  } while (iVar12 + iVar5 <
           ((int)*(undefined8 *)(DAT_00425560 + uVar11 + 8) -
           (int)*(undefined8 *)(DAT_00425560 + uVar11)) + -1);
  putp(&DAT_0042558e);
  return;
}

