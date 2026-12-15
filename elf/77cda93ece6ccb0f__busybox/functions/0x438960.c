// 功能：功能未能确认；检查函数指针 DAT_00527ad8 是否为空。
// rea decompile_all
// name: FUN_00438960
// address: 0x438960
// body: available
// range: 0x438960-0x438b13 inclusive
// range: 0x438b18-0x438d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00438b44) */

void FUN_00438960(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  
  lVar2 = tpidr_el0;
  *(undefined4 **)(lVar2 + 0x40) = &DAT_00525958;
  DAT_00527aa0 = FUN_00433de8;
  DAT_00527aa8 = &LAB_00433cf8;
  DAT_00527ab0 = &LAB_004333c8;
  DAT_005261e0 = 0;
  DAT_00527ab8 = DAT_00525208;
  DAT_00527ac0 = 1;
  FUN_00463608(&DAT_00527a98);
  if (DAT_00527ed0 != (undefined8 *)0x0) {
    pbVar8 = (byte *)0x0;
    puVar7 = DAT_00527ed0;
switchD_00438acc_caseD_1:
    pcVar6 = (char *)*puVar7;
    if (pcVar6 != (char *)0x0) {
      while ((((*pcVar6 != 'M' || (pcVar6[1] != 'A')) || (pcVar6[2] != 'L')) ||
             (((pcVar6[3] != 'L' || (pcVar6[4] != 'O')) ||
              ((pcVar6[5] != 'C' || (pcVar6[6] != '_'))))))) {
        puVar7 = puVar7 + 1;
        pcVar6 = (char *)*puVar7;
        if (pcVar6 == (char *)0x0) goto LAB_00438ad0;
      }
      pcVar1 = pcVar6 + 7;
      puVar7 = puVar7 + 1;
      if (pcVar1 == (char *)0x0) goto LAB_00438ad0;
      if ((pcVar6[7] != '\0') && (lVar2 = 0, pcVar6[7] != '=')) {
        do {
          lVar5 = lVar2;
          if (pcVar6[lVar5 + 8] == '\0') goto switchD_00438acc_caseD_1;
          lVar2 = lVar5 + 1;
        } while (pcVar6[lVar5 + 8] != '=');
        if (lVar5 - 5U < 10) {
          switch(lVar5 - 5U & 0xffffffff) {
          case 0:
            iVar3 = FUN_00401540(pcVar1,"CHECK_",6);
            if (iVar3 == 0) {
              pbVar8 = (byte *)(pcVar6 + 0xe);
            }
            break;
          case 2:
            if (DAT_00525130 == 0) {
              iVar3 = FUN_00401540(pcVar1,"TOP_PAD_",8);
              if (iVar3 == 0) {
                uVar4 = FUN_0041ba88(pcVar6 + 0x10,0,10);
                FUN_00438770(0xfffffffe,uVar4);
              }
              else {
                iVar3 = FUN_00401540(pcVar1,"PERTURB_",8);
                if (iVar3 == 0) {
                  uVar4 = FUN_0041ba88(pcVar6 + 0x10,0,10);
                  FUN_00438770(0xfffffffa,uVar4);
                }
              }
            }
            break;
          case 3:
            if (DAT_00525130 == 0) {
              iVar3 = FUN_00401540(pcVar1,"MMAP_MAX_",9);
              if (iVar3 == 0) {
                uVar4 = FUN_0041ba88(pcVar6 + 0x11,0,10);
                FUN_00438770(0xfffffffc,uVar4);
              }
              else {
                iVar3 = FUN_00401540(pcVar1,"ARENA_MAX",9);
                if (iVar3 == 0) {
                  uVar4 = FUN_0041ba88(pcVar6 + 0x11,0,10);
                  FUN_00438770(0xfffffff8,uVar4);
                }
              }
            }
            break;
          case 4:
            if ((DAT_00525130 == 0) && (iVar3 = FUN_00401540(pcVar1,"ARENA_TEST",10), iVar3 == 0)) {
              uVar4 = FUN_0041ba88(pcVar6 + 0x12,0,10);
              FUN_00438770(0xfffffff9,uVar4);
            }
            break;
          case 9:
            if (DAT_00525130 == 0) {
              iVar3 = FUN_00401540(pcVar1,"TRIM_THRESHOLD_",0xf);
              if (iVar3 == 0) {
                uVar4 = FUN_0041ba88(pcVar6 + 0x17,0,10);
                FUN_00438770(0xffffffff,uVar4);
              }
              else {
                iVar3 = FUN_00401540(pcVar1,"MMAP_THRESHOLD_",0xf);
                if (iVar3 == 0) {
                  uVar4 = FUN_0041ba88(pcVar6 + 0x17,0,10);
                  FUN_00438770(0xfffffffd,uVar4);
                }
              }
            }
          }
        }
      }
      goto switchD_00438acc_caseD_1;
    }
LAB_00438ad0:
    if (((pbVar8 != (byte *)0x0) && (*pbVar8 != 0)) &&
       (FUN_00438770(0xfffffffb,*pbVar8 - 0x30), DAT_00526248 != 0)) {
      if (DAT_00527a94 == 0) {
        FUN_004377e0();
      }
      else {
        DAT_00527a94 = 0;
      }
    }
  }
  if (DAT_00527ad8 != (code *)0x0) {
    (*DAT_00527ad8)();
  }
  DAT_005261e0 = 1;
  return;
}

