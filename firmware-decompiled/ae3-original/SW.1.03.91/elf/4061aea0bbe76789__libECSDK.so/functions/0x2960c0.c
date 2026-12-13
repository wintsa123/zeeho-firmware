// 功能：功能未能确认；可见对 mDNSRandom、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002960c0
// address: 0x2960c0
// body: available
// range: 0x2960c0-0x29638b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2961e8 to 0x295df0 FUN_00295df0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002960c0(long param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 0x88);
  if (iVar7 == 0) {
    bVar2 = *(byte *)(param_2 + 8);
    if ((bVar2 & 0xc) != 0) {
LAB_002960ec:
      iVar5 = mDNSPlatformOneSecond / 2;
      cVar3 = *(char *)(param_2 + 0xa9);
      *(int *)(param_2 + 0x100) = iVar5;
      goto joined_r0x0029616c;
    }
    if ((bVar2 >> 1 & 1) == 0) {
      iVar5 = 0;
      if ((bVar2 & 0x30) != 0) goto LAB_002960ec;
    }
    else {
      iVar5 = mDNSPlatformOneSecond + 3;
      if (-1 < mDNSPlatformOneSecond) {
        iVar5 = mDNSPlatformOneSecond;
      }
      iVar5 = iVar5 >> 2;
    }
  }
  else {
    iVar5 = mDNSPlatformOneSecond;
  }
  cVar3 = *(char *)(param_2 + 0xa9);
  *(int *)(param_2 + 0x100) = iVar5;
joined_r0x0029616c:
  if (cVar3 == '\0') {
    iVar6 = *(int *)(param_1 + 0x3058);
    if ((iVar6 == 0) || (iVar6 - *(int *)(param_1 + 0xe8) < 0)) {
      *(int *)(param_2 + 0x104) = *(int *)(param_1 + 0xe8) - iVar5;
    }
    else {
      iVar1 = mDNSPlatformOneSecond + 3;
      if (-1 < mDNSPlatformOneSecond) {
        iVar1 = mDNSPlatformOneSecond;
      }
      *(int *)(param_2 + 0x104) = (iVar1 >> 2) * 3 + (iVar6 - iVar5) + iVar5 / 2;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x3058);
    iVar1 = *(int *)(param_1 + 0xe8);
    if ((iVar6 == 0) || (iVar6 - iVar1 < 0)) {
      iVar7 = mDNSPlatformOneSecond + 7;
      if (-1 < mDNSPlatformOneSecond) {
        iVar7 = mDNSPlatformOneSecond;
      }
      iVar6 = mDNSRandom(iVar7 >> 3);
      iVar6 = (iVar7 >> 3) + iVar1 + iVar6;
      iVar7 = *(int *)(param_1 + 0x104);
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      *(int *)(param_1 + 0x3058) = iVar6;
      if (-1 < iVar6 - iVar7) {
        iVar6 = iVar7;
        if (iVar7 == 0) {
          iVar6 = 1;
        }
        *(int *)(param_1 + 0x3058) = iVar6;
      }
      iVar5 = *(int *)(param_1 + 0xe8);
      if (iVar6 - iVar5 < 0) {
        iVar1 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x3058) = iVar5;
        iVar4 = iVar5 - iVar1;
        iVar6 = iVar5;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x100);
        iVar4 = iVar6 - iVar1;
      }
      if (-1 < iVar4) {
        iVar6 = iVar1;
        if (iVar1 == 0) {
          iVar6 = 1;
        }
        if (iVar6 - iVar5 < 0) {
          *(int *)(param_1 + 0x3058) = iVar5;
          iVar6 = iVar5;
        }
        else {
          *(int *)(param_1 + 0x3058) = iVar6;
        }
      }
      iVar4 = *(int *)(param_1 + 0xf8);
      if ((iVar4 != 0) && (iVar6 - iVar4 < 0)) {
        *(int *)(param_1 + 0x3058) = iVar4;
        iVar6 = iVar4;
      }
      if (mDNSPlatformOneSecond * 8 < iVar6 - iVar5) {
        LogMsgWithLevel(0,
                        "InitializeLastAPTime ERROR m->SuppressProbes %d m->NextScheduledProbe %d m->NextScheduledQuery %d m->SuppressSending %d %d"
                        ,iVar6 - iVar5,iVar7 - iVar5,iVar1 - iVar5,iVar4,iVar4 - iVar5);
        iVar5 = *(int *)(param_1 + 0xe8);
        iVar7 = mDNSPlatformOneSecond + 7;
        if (-1 < mDNSPlatformOneSecond) {
          iVar7 = mDNSPlatformOneSecond;
        }
        iVar6 = mDNSRandom();
        iVar6 = (iVar7 >> 3) + iVar5 + iVar6;
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        *(int *)(param_1 + 0x3058) = iVar6;
      }
      iVar7 = *(int *)(param_2 + 0x88);
      iVar5 = *(int *)(param_2 + 0x100);
    }
    *(int *)(param_2 + 0x104) = iVar6 - iVar5;
  }
  iVar5 = *(int *)(param_1 + 0xe8);
  if (iVar7 != 0) {
    *(int *)(param_2 + 0x104) = iVar5;
    iVar5 = *(int *)(param_1 + 0xe8);
  }
  if ((((*(uint *)(param_1 + 8) & 1) != 0) && (*(int *)(param_2 + 0x75) != 0)) &&
     (*(short *)(param_2 + 10) == 0x1c)) {
    *(int *)(param_2 + 0x104) = (iVar5 - *(int *)(param_2 + 0x100)) + mDNSPlatformOneSecond * 10;
    iVar5 = *(int *)(param_1 + 0xe8);
  }
  *(int *)(param_2 + 0x108) = iVar5;
  *(undefined8 *)(param_2 + 0x110) = 0xffffffffffffffff;
  FUN_00295df0(param_1,param_2);
  return;
}

