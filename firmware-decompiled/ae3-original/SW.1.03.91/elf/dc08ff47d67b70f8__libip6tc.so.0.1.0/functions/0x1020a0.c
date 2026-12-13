// 功能：功能未能确认；可见对 abort、inet_ntop 的调用。
// rea decompile_all
// name: dump_entries6
// address: 0x1020a0
// body: available
// range: 0x1020a0-0x102497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102198 to 0x101970 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dump_entries6(long param_1)

{
  void *__cp;
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char *__format;
  uint param1;
  char *pcVar5;
  uint uVar6;
  void *pvVar7;
  uint param2;
  long lVar8;
  char acStack_28 [40];
  
  DAT_001152f8 = dump_entries6;
  param2 = 0;
  printf("libiptc v%s. %u bytes.\n","libxtables.so.12",*(uint *)(*(long *)(param_1 + 0x98) + 0x20));
  printf("Table `%s\'\n",(char *)(param_1 + 0x40));
  printf("Hooks: pre/in/fwd/out/post = %x/%x/%x/%x/%x\n",*(uint *)(param_1 + 100),
         *(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70),
         *(uint *)(param_1 + 0x74));
  printf("Underflows: pre/in/fwd/out/post = %x/%x/%x/%x/%x\n",*(uint *)(param_1 + 0x78),
         *(uint *)(param_1 + 0x7c),*(uint *)(param_1 + 0x80),*(uint *)(param_1 + 0x84),
         *(uint *)(param_1 + 0x88));
  do {
    uVar3 = *(uint *)(*(long *)(param_1 + 0x98) + 0x20);
    if (uVar3 <= param2) {
      return;
    }
    lVar8 = *(long *)(param_1 + 0x98) + 0x28;
    param1 = 0;
    __cp = (void *)(lVar8 + (ulong)param2);
    uVar6 = 0;
    while( true ) {
      if (uVar3 <= uVar6) {
        fprintf(_stderr,"ERROR: offset %u not an entry!\n",param2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar7 = (void *)(lVar8 + (ulong)uVar6);
      if (__cp == pvVar7) break;
      param1 = param1 + 1;
      uVar6 = uVar6 + *(ushort *)((long)pvVar7 + 0x8e);
    }
    printf("Entry %u (%lu):\n",param1,(ulong)uVar6);
    puts("SRC IP: ");
    inet_ntop(10,__cp,acStack_28,0x28);
    puts(acStack_28);
    putchar(0x2f);
    pvVar7 = (void *)((long)__cp + 0x20);
    uVar3 = FUN_00102030(pvVar7);
    if (uVar3 == 0xffffffff) {
      inet_ntop(10,pvVar7,acStack_28,0x28);
      puts(acStack_28);
    }
    else {
      printf("%d",(ulong)uVar3);
    }
    putchar(10);
    puts("DST IP: ");
    inet_ntop(10,(void *)((long)__cp + 0x10),acStack_28,0x28);
    puts(acStack_28);
    putchar(0x2f);
    pvVar7 = (void *)((long)__cp + 0x30);
    uVar3 = FUN_00102030(pvVar7);
    if (uVar3 == 0xffffffff) {
      inet_ntop(10,pvVar7,acStack_28,0x28);
      puts(acStack_28);
    }
    else {
      printf("%d",(ulong)uVar3);
    }
    putchar(10);
    printf("Interface: `%s\'/",(char *)((long)__cp + 0x40));
    lVar8 = 0;
    do {
      lVar1 = lVar8 + 1;
      iVar2 = 0x2e;
      if (*(char *)((long)__cp + lVar8 + 0x60) != '\0') {
        iVar2 = 0x58;
      }
      putchar(iVar2);
      lVar8 = lVar1;
    } while (lVar1 != 0x10);
    printf("to `%s\'/",(char *)((long)__cp + 0x50));
    lVar8 = 0;
    do {
      lVar1 = lVar8 + 1;
      iVar2 = 0x2e;
      if (*(char *)((long)__cp + lVar8 + 0x70) != '\0') {
        iVar2 = 0x58;
      }
      putchar(iVar2);
      lVar8 = lVar1;
    } while (lVar1 != 0x10);
    printf("\nProtocol: %u\n",(uint)*(ushort *)((long)__cp + 0x80));
    if ((*(byte *)((long)__cp + 0x83) >> 1 & 1) != 0) {
      printf("TOS: %u\n",(uint)*(byte *)((long)__cp + 0x82));
    }
    printf("Flags: %02X\n",(uint)*(byte *)((long)__cp + 0x83));
    printf("Invflags: %02X\n",(uint)*(byte *)((long)__cp + 0x84));
    printf("Counters: %llu packets, %llu bytes\n",*(ulonglong *)((long)__cp + 0x98),
           *(ulonglong *)((long)__cp + 0xa0));
    printf("Cache: %08X\n",*(uint *)((long)__cp + 0x88));
    for (uVar3 = 0xa8; uVar4 = (ulong)*(ushort *)((long)__cp + 0x8c),
        uVar3 < *(ushort *)((long)__cp + 0x8c);
        uVar3 = uVar3 + *(ushort *)((long)__cp + (ulong)uVar3)) {
      printf("Match name: `%s\'\n",(char *)((long)__cp + (ulong)uVar3 + 2));
    }
    pcVar5 = (char *)((long)__cp + uVar4 + 2);
    printf("Target name: `%s\' [%u]\n",pcVar5,(uint)*(ushort *)((long)__cp + uVar4));
    if (*(char *)((long)__cp + uVar4 + 2) == '\0') {
      uVar3 = *(uint *)((long)__cp + uVar4 + 0x20);
      if ((int)uVar3 < 0) {
        if (uVar3 == 0xfffffffe) {
          pcVar5 = "NF_ACCEPT";
        }
        else if (uVar3 == 0xffffffff) {
          pcVar5 = "NF_DROP";
        }
        else if (uVar3 == 0xfffffffb) {
          pcVar5 = "RETURN";
        }
        else {
          pcVar5 = "UNKNOWN";
        }
        __format = "verdict=%s\n";
LAB_00102378:
        printf(__format,pcVar5);
      }
      else {
        printf("verdict=%u\n",uVar3);
      }
    }
    else {
      iVar2 = strcmp(pcVar5,"ERROR");
      if (iVar2 == 0) {
        __format = "error=`%s\'\n";
        pcVar5 = (char *)((long)__cp + uVar4 + 0x20);
        goto LAB_00102378;
      }
    }
    putchar(10);
    param2 = param2 + *(ushort *)((long)__cp + 0x8e);
  } while( true );
}

