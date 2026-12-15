// 功能：功能未能确认；可见对 CountLabels、debugf_ 的调用。
// rea decompile_all
// name: FUN_00297ccc
// address: 0x297ccc
// body: available
// range: 0x297ccc-0x297ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00297ccc(long param_1,long param_2,long param_3,ulong param_4,uint *param_5,int param_6)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  undefined4 uStack_34;
  undefined4 uStack_24;
  long *plStack_10;
  undefined8 uStack_8;
  
  uStack_34 = 0;
  uStack_8 = param_4;
  if (param_2 != 0) {
    uStack_34 = CountLabels(param_2);
  }
  debugf_("GetBestServer: ValidDNSServer bits  0x%x%x",uStack_8._4_4_,uStack_8 & 0xffffffff);
  plVar9 = *(long **)(param_1 + 0x3068);
  iVar7 = mDNSPlatformOneSecond * 0x3c + 1;
  if (plVar9 == (long *)0x0) {
    uVar8 = 0xffffffff;
    plStack_10 = (long *)0x0;
  }
  else {
    uVar8 = 0xffffffff;
    uVar10 = 0;
    uStack_24 = 0xffffffff;
    plStack_10 = (long *)0x0;
    do {
      if ((*(uint *)(plVar9 + 5) & 1) == 0) {
        if ((1 << (ulong)(uVar10 & 0x1f) &
            *(uint *)((long)&uStack_8 + ((ulong)(long)(int)uVar10 >> 5) * 4)) == 0) {
          debugf_("GetBestServer: continuing for index %d",uVar10);
          uVar10 = uVar10 + 1;
        }
        else {
          lVar1 = (long)plVar9 + 0x34;
          uVar4 = CountLabels(lVar1);
          iVar5 = *(int *)((long)plVar9 + 0x134);
          iVar6 = 0;
          if ((iVar5 != 0) && (iVar2 = iVar5 - *(int *)(param_1 + 0xe8), iVar6 = iVar2, iVar2 < 0))
          {
            iVar6 = 0;
            LogMsgWithLevel(0,
                            "PenaltyTimeForServer: PenaltyTime negative %d, (server penaltyTime %d, timenow %d) resetting the penalty"
                            ,iVar2);
            *(undefined4 *)((long)plVar9 + 0x134) = 0;
            iVar5 = 0;
          }
          debugf_("GetBestServer: Address %#a (Domain %##s), PenaltyTime(abs) %d, PenaltyTime(rel) %d"
                  ,plVar9 + 2,lVar1,iVar5,iVar6);
          if (((int)plVar9[0x27] == 0 && param_3 == 0) || (plVar9[1] == param_3)) {
            bVar3 = true;
            if (param_6 != 0) {
              iVar5 = FUN_00297ae8(param_2,uStack_34,lVar1,uVar4,uStack_24);
              if (iVar5 == 1) {
                iVar7 = iVar6;
                uStack_24 = uVar4;
                plStack_10 = plVar9;
                uVar8 = uVar10;
                goto LAB_00297e10;
              }
              bVar3 = iVar5 == 0;
            }
            if (bVar3 && iVar6 < iVar7) {
              plStack_10 = plVar9;
              iVar7 = iVar6;
              uStack_24 = uVar4;
              uVar8 = uVar10;
            }
          }
LAB_00297e10:
          uVar10 = uVar10 + 1;
        }
      }
      else {
        debugf_("GetBestServer: Delete set for index %d, DNS server %#a (Domain %##s), scoped %d",
                uVar10,plVar9 + 2,(long)plVar9 + 0x34,(int)plVar9[0x27]);
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar8;
  }
  return plStack_10;
}

