// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: CheckSuppressUnusableQuestions
// address: 0x2a8318
// body: available
// range: 0x2a8318-0x2a84f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CheckSuppressUnusableQuestions(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar6 = *(long *)(param_1 + 0x168);
  if (lVar6 != 0) {
    uVar4 = DNSTypeName(*(undefined2 *)(lVar6 + 0x2d0));
    LogMsgWithLevel(0,
                    "CheckSuppressUnusableQuestions: ERROR!! m->RestartQuestion already set: %##s (%s)"
                    ,lVar6 + 0x1d0,uVar4);
  }
  *(undefined8 **)(param_1 + 0x168) = *(undefined8 **)(param_1 + 0x140);
  puVar7 = (undefined8 *)0x0;
  puVar5 = *(undefined8 **)(param_1 + 0x140);
  do {
    while( true ) {
      do {
        puVar1 = puVar5;
        if (puVar1 == (undefined8 *)0x0) {
          do {
            if (puVar7 == (undefined8 *)0x0) {
              return;
            }
            while( true ) {
              puVar5 = (undefined8 *)*puVar7;
              *puVar7 = 0;
              if (mDNS_LoggingEnabled == 0) break;
              uVar4 = DNSTypeName(*(undefined2 *)(puVar7 + 0x5a));
              LogMsgWithLevel(3,"CheckSuppressUnusableQuestions: Start question %p %##s (%s)",puVar7
                              ,puVar7 + 0x3a,uVar4);
              mDNS_StartQuery_internal(param_1,puVar7);
              puVar7 = puVar5;
              if (puVar5 == (undefined8 *)0x0) {
                return;
              }
            }
            mDNS_StartQuery_internal(param_1,puVar7);
            puVar7 = puVar5;
          } while( true );
        }
        puVar5 = (undefined8 *)*puVar1;
        *(undefined8 **)(param_1 + 0x168) = puVar5;
      } while ((*(short *)((long)puVar1 + 0x1ce) == 0) || (*(int *)((long)puVar1 + 0x2e4) == 0));
      iVar3 = *(int *)(puVar1 + 0x26);
      iVar2 = FUN_00296470(param_1,puVar1 + 0x3a,*(undefined2 *)(puVar1 + 0x5a),puVar1[0x36]);
      *(int *)(puVar1 + 0x26) = iVar2;
      if (iVar2 != iVar3) break;
LAB_002a8494:
      puVar5 = *(undefined8 **)(param_1 + 0x168);
    }
    if (iVar2 == 0) {
LAB_002a8468:
      iVar3 = FUN_002a3240(param_1,puVar1);
      if (iVar3 != 0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = DNSTypeName(*(undefined2 *)(puVar1 + 0x5a));
          LogMsgWithLevel(3,"CheckSuppressUnusableQuestions: Stop question %p %##s (%s)",puVar1,
                          puVar1 + 0x3a,uVar4);
        }
        mDNS_StopQuery_internal(param_1,puVar1);
        *puVar1 = puVar7;
        puVar7 = puVar1;
        goto LAB_002a8494;
      }
    }
    else {
      *(undefined4 *)(puVar1 + 0x26) = 0;
      iVar3 = FUN_002a4038(param_1,puVar1);
      if (iVar3 != 0) {
        *(undefined4 *)(puVar1 + 0x26) = 1;
        goto LAB_002a8468;
      }
    }
    if (mDNS_LoggingEnabled == 0) goto LAB_002a8494;
    LogMsgWithLevel(3,"CheckSuppressUnusableQuestions: Question deleted while delivering RMV events"
                   );
    puVar5 = *(undefined8 **)(param_1 + 0x168);
  } while( true );
}

