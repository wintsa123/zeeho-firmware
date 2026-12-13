// 功能：功能未能确认；可见对 debugf_、SameDomainName 的调用。
// rea decompile_all
// name: FUN_00299910
// address: 0x299910
// body: available
// range: 0x299910-0x299aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299910(long param_1,undefined8 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  debugf_("ReconfirmAntecedents (depth=%d) for %##s",param_4,param_2);
  plVar6 = (long *)(param_1 + 0x188);
  do {
    for (plVar7 = (long *)*plVar6; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      plVar5 = (long *)plVar7[2];
      if (plVar5 != (long *)0x0) {
        do {
          sVar1 = *(short *)((long)plVar5 + 10);
          if ((sVar1 == 2 || sVar1 == 5) || (sVar1 == 0x27 || sVar1 == 0xc)) {
            lVar3 = plVar5[6] + 4;
LAB_002999ac:
            if (((lVar3 != 0) && (*(int *)((long)plVar5 + 0x1c) == param_3)) &&
               (iVar2 = SameDomainName(lVar3,param_2), iVar2 != 0)) {
              if (mDNS_LoggingEnabled != 0) {
                uVar4 = GetRRDisplayString_rdb(plVar5 + 1,plVar5[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"ReconfirmAntecedents: Reconfirming (depth=%d) %s",param_4,uVar4);
              }
              FUN_002997d0(param_1,plVar5,mDNSPlatformOneSecond * 5);
              if (param_4 != 5) {
                FUN_00299910(param_1,plVar5[5],(int)plVar5[3],param_4 + 1);
              }
            }
          }
          else {
            if ((sVar1 == 0xf || sVar1 == 0x12) || (sVar1 == 0x24 || sVar1 == 0x15)) {
              lVar3 = plVar5[6] + 6;
              goto LAB_002999ac;
            }
            if (sVar1 == 0x21) {
              lVar3 = plVar5[6] + 10;
              goto LAB_002999ac;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
    plVar6 = plVar6 + 1;
    if ((long *)(param_1 + 0x1120) == plVar6) {
      return;
    }
  } while( true );
}

