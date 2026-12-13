// 功能：功能未能确认；可见对 getQuestion、SameDomainName 的调用。
// rea decompile_all
// name: FUN_0027f0f8
// address: 0x27f0f8
// body: available
// range: 0x27f0f8-0x27f35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0027f0f8(long param_1,short *param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auStack_310 [464];
  undefined1 auStack_140 [256];
  int local_40;
  
  if ((((param_2[2] == 1) &&
       (lVar8 = getQuestion(param_2,param_2 + 6,param_3,0,auStack_310), lVar8 != 0)) &&
      (local_40 == 0x1000c)) && (iVar4 = SameDomainName(auStack_140,&DAT_00403370), iVar4 != 0)) {
    iVar4 = 1;
    if ((*(byte *)((long)param_2 + 3) & 0xf) == 0) {
      iVar4 = (param_2[3] != 0) + 1;
    }
    plVar9 = *(long **)(param_1 + 0x3068);
    if (plVar9 != (long *)0x0) {
      uVar2 = (param_5 & 0xff) << 8;
      do {
        if (*(int *)((long)plVar9 + 0x2c) != iVar4) {
          plVar10 = plVar9 + 2;
          iVar5 = mDNSSameAddress(param_4,plVar10);
          if (iVar5 == 0) {
            iVar5 = *(int *)((long)plVar9 + 0x2c);
LAB_0027f1fc:
            if ((iVar5 != 0) || (*(short *)((long)plVar9 + 0x26) != *param_2)) goto LAB_0027f210;
            bVar3 = false;
          }
          else {
            iVar5 = *(int *)((long)plVar9 + 0x2c);
            if ((uint)*(ushort *)((long)plVar9 + 0x24) != (param_5 & 0xffff)) goto LAB_0027f1fc;
            bVar3 = true;
          }
          *(int *)((long)plVar9 + 0x2c) = iVar4;
          if (iVar4 == 1) {
            if (mDNS_LoggingEnabled != 0) {
              pcVar1 = " NOTE: Reply did not come from address to which query was sent";
              if (bVar3) {
                pcVar1 = "";
              }
              LogMsgWithLevel(3,"DNS Server %#a:%d (%#a:%d) %d passed%s",plVar10,
                              CONCAT11(*(undefined1 *)((long)plVar9 + 0x24),
                                       *(undefined1 *)((long)plVar9 + 0x25)),param_4,
                              uVar2 | param_5 >> 8 & 0xff,
                              CONCAT11(*(undefined1 *)((long)plVar9 + 0x26),
                                       *(undefined1 *)((long)plVar9 + 0x27)),pcVar1);
            }
            for (plVar10 = *(long **)(param_1 + 0x140); plVar10 != (long *)0x0;
                plVar10 = (long *)*plVar10) {
              if (((long *)plVar10[0x2a] == plVar9) &&
                 (iVar6 = FUN_0027ed08(plVar10), iVar5 = mDNSPlatformOneSecond, iVar6 == 0)) {
                *(int *)((long)plVar10 + 0x14) = mDNSPlatformOneSecond;
                *(undefined1 *)((long)plVar10 + 0x164) = 0;
                *(int *)(plVar10 + 2) = *(int *)(param_1 + 0xe8) - iVar5;
                *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe8);
              }
            }
          }
          else {
            pcVar1 = " NOTE: Reply did not come from address to which query was sent";
            if (bVar3) {
              pcVar1 = "";
            }
            LogMsgWithLevel(0,
                            "NOTE: Wide-Area Service Discovery disabled to avoid crashing defective DNS relay %#a:%d (%#a:%d) %d%s"
                            ,plVar10,CONCAT11(*(undefined1 *)((long)plVar9 + 0x24),
                                              *(undefined1 *)((long)plVar9 + 0x25)),param_4,
                            uVar2 | param_5 >> 8 & 0xff,
                            CONCAT11(*(undefined1 *)((long)plVar9 + 0x26),
                                     *(undefined1 *)((long)plVar9 + 0x27)),pcVar1);
          }
        }
LAB_0027f210:
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

