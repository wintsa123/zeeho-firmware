// 功能：功能未能确认；可见对 dbgprintf、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00100aa8
// address: 0x100aa8
// body: available
// range: 0x100aa8-0x100dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0ac372eae56945de16317069b72f2b3dbea5a5e4d9ea46c380aa1785000e27
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100aa8(long param_1)

{
  byte *__s1;
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  uint uVar6;
  byte *__s1_00;
  byte *__dest;
  char *__s1_01;
  size_t sVar7;
  
  dbgprintf("Message will now be parsed by fix Snare parser.\n");
  uVar6 = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 0x52);
  __s1_00 = (byte *)(*(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52));
  dbgprintf("pmsnare: msg to look at: [%d]\'%s\'\n",uVar6,__s1_00);
  if (uVar6 < 0x1e) {
    dbgprintf("msg too short!\n");
    return 0xfffff790;
  }
  do {
    if ((*__s1_00 < 0x24) && ((0x900000200U >> ((ulong)*__s1_00 & 0x3f) & 1) != 0)) break;
    __s1_00 = __s1_00 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  dbgprintf("pmsnare: separator [%d]\'%s\'  msg after the first separator: [%d]\'%s\'\n",5,
            &DAT_00101091,uVar6,__s1_00);
  if (((int)uVar6 < 6) ||
     ((*__s1_00 != 9 && (iVar2 = strncasecmp((char *)__s1_00,"#011",4), iVar2 != 0)))) {
    uVar6 = (*(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 0x52)) - 0x11;
    pcVar5 = (char *)(*(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52) + 0x11);
    do {
      __s1_01 = pcVar5;
      if (uVar6 == 0) break;
      __s1_01 = pcVar5 + 1;
      cVar1 = *pcVar5;
      uVar6 = uVar6 - 1;
      pcVar5 = __s1_01;
    } while (cVar1 != ' ');
    dbgprintf("pmsnare: separator [%d]\'%s\'  msg after the timestamp and hostname: [%d]\'%s\'\n",5,
              &DAT_00101091,uVar6,__s1_01);
    if ((int)uVar6 < 0xe) {
      if ((int)uVar6 < 0xc) goto LAB_00100d2c;
      iVar2 = 0;
    }
    else {
      iVar3 = strncasecmp(__s1_01,"MSWinEventLog",0xd);
      iVar2 = 0;
      if (iVar3 == 0) {
        iVar2 = 0xd;
      }
    }
    iVar3 = strncasecmp(__s1_01,"LinuxKAudit",0xb);
    if (iVar3 == 0) {
      iVar2 = 0xb;
    }
    else if (iVar2 == 0) goto LAB_00100d2c;
    uVar6 = (uVar6 - iVar2) - 4;
    __s1_01[iVar2] = ' ';
    sVar7 = (size_t)(int)uVar6;
    pvVar4 = memmove(__s1_01 + (long)iVar2 + 1,__s1_01 + (long)iVar2 + 4,sVar7);
    *(undefined1 *)((long)pvVar4 + sVar7) = 10;
    *(undefined1 *)((long)pvVar4 + sVar7 + 1) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -3;
    pcVar5 = "found a Snare message with snare set to send syslog messages\n";
  }
  else {
    __s1 = __s1_00 + 4;
    dbgprintf("pmsnare: tab separated message\n");
    iVar3 = strncasecmp((char *)__s1,"MSWinEventLog",0xd);
    iVar2 = 0xd;
    if (iVar3 != 0) {
      iVar2 = 0;
    }
    iVar3 = strncasecmp((char *)__s1,"LinuxKAudit",0xb);
    if (iVar3 == 0) {
      iVar2 = 0xb;
    }
    else if (iVar2 == 0) goto LAB_00100d2c;
    __dest = __s1_00 + 1;
    *__s1_00 = 0x20;
    sVar7 = (size_t)(int)(uVar6 - 4);
    memmove(__dest,__s1,sVar7);
    __dest[sVar7] = 10;
    uVar6 = ((uVar6 - 4) - iVar2) - 4;
    __dest[sVar7 + 1] = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -3;
    __dest[iVar2] = 0x20;
    sVar7 = (size_t)(int)uVar6;
    pvVar4 = memmove(__dest + (long)iVar2 + 1,__dest + (long)iVar2 + 4,sVar7);
    *(undefined1 *)((long)pvVar4 + sVar7) = 10;
    *(undefined1 *)((long)pvVar4 + sVar7 + 1) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -3;
    pcVar5 = "found a Snare message with snare not set to send syslog messages\n";
  }
  dbgprintf(pcVar5);
LAB_00100d2c:
  if (_Debug != 0) {
    dbgprintf("pmsnare: new message: [%d]\'%s\'\n",uVar6,
              *(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52));
  }
  return 0xfffff790;
}

