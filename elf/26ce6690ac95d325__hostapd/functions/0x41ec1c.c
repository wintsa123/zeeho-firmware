// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041ec1c
// address: 0x41ec1c
// body: available
// range: 0x41ec1c-0x41ee63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041ec1c(long *param_1,char *param_2,size_t param_3)

{
  char *param4;
  char *param5;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint param6;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  char acStack_28 [40];
  
  if (param_1 != (long *)0x0) {
    param4 = "TRUE";
    if ((*(uint *)(param_1 + 8) & 2) == 0) {
      param4 = "FALSE";
    }
    param5 = "TRUE";
    if ((int)param_1[0xe] == 0) {
      param5 = "FALSE";
    }
    iVar8 = snprintf(param_2,param_3,
                     "dot11RSNAOptionImplemented=TRUE\ndot11RSNAPreauthenticationImplemented=%s\ndot11RSNAEnabled=%s\ndot11RSNAPreauthenticationEnabled=%s\n"
                     ,"TRUE",param4,param5);
    uVar11 = (ulong)iVar8;
    if (uVar11 < param_3) {
      FUN_00426eb4(acStack_28,0x21,param_1 + 3,0x10);
      iVar10 = *(int *)((long)param_1 + 0x54);
      uVar1 = *(uint *)(param_1 + 0xc);
      param6 = *(uint *)((long)param_1 + 100);
      iVar9 = FUN_0042cd58(*(undefined4 *)((long)param_1 + 0x4c));
      uVar2 = *(uint *)((long)param_1 + 0xc);
      uVar4 = *(uint *)(param_1 + 2);
      uVar3 = *(uint *)(param_1 + 5);
      uVar5 = *(uint *)((long)param_1 + 0x2c);
      uVar6 = *(uint *)((long)param_1 + 0x14);
      uVar7 = *(uint *)(param_1 + 6);
      iVar10 = snprintf(param_2 + uVar11,param_3 - uVar11,
                        "dot11RSNAConfigVersion=%u\ndot11RSNAConfigPairwiseKeysSupported=9999\ndot11RSNAConfigGroupRekeyStrict=%u\ndot11RSNAConfigGroupUpdateCount=%u\ndot11RSNAConfigPairwiseUpdateCount=%u\ndot11RSNAConfigGroupCipherSize=%u\ndot11RSNAConfigPMKLifetime=%u\ndot11RSNAConfigPMKReauthThreshold=%u\ndot11RSNAConfigNumberOfPTKSAReplayCounters=0\ndot11RSNAConfigSATimeout=%u\ndot11RSNAAuthenticationSuiteSelected=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAPMKIDUsed=%s\ndot11RSNAAuthenticationSuiteRequested=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherRequested=%02x-%02x-%02x-%d\ndot11RSNATKIPCounterMeasuresInvoked=%u\ndot11RSNA4WayHandshakeFailures=%u\ndot11RSNAConfigNumberOfGTKSAReplayCounters=0\n"
                        ,1,(uint)(iVar10 != 0),uVar1,param6,iVar9 << 3,0xa8c0,0x46,0x3c,
                        uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,uVar2 & 0xff,
                        uVar4 >> 0x18,uVar4 >> 0x10 & 0xff,uVar4 >> 8 & 0xff,uVar4 & 0xff,
                        uVar6 >> 0x18,uVar6 >> 0x10 & 0xff,uVar6 >> 8 & 0xff,uVar6 & 0xff,acStack_28
                        ,uVar3 >> 0x18,uVar3 >> 0x10 & 0xff,uVar3 >> 8 & 0xff,uVar3 & 0xff,
                        uVar5 >> 0x18,uVar5 >> 0x10 & 0xff,uVar5 >> 8 & 0xff,uVar5 & 0xff,
                        uVar7 >> 0x18,uVar7 >> 0x10 & 0xff,uVar7 >> 8 & 0xff,uVar7 & 0xff,
                        *(uint *)((long)param_1 + 0x34),*(uint *)(param_1 + 7));
      if ((-1 < iVar10) && ((ulong)(long)iVar10 < param_3 - uVar11)) {
        uVar1 = iVar8 + iVar10;
        uVar11 = (ulong)uVar1;
        param_3 = param_3 - (long)(int)uVar1;
        iVar8 = snprintf(param_2 + (int)uVar1,param_3,"hostapdWPAGroupState=%d\n",
                         *(int *)(*param_1 + 0x48));
        if ((-1 < iVar8) && ((ulong)(long)iVar8 < param_3)) {
          uVar11 = (ulong)(uVar1 + iVar8);
        }
      }
      goto LAB_0041ec44;
    }
  }
  uVar11 = 0;
LAB_0041ec44:
  return uVar11 & 0xffffffff;
}

