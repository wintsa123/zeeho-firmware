// 功能：功能未能确认；可见对 abort、putchar 的调用。
// rea decompile_all
// name: dump_entries
// address: 0x101f30
// body: available
// range: 0x101f30-0x1022b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 68394f7cb7622443b7aeb045954fce8c49025c306496f60c48c66919c9863215
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102034 to 0x1018b0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint dump_entries(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *__format;
  char *pcVar8;
  uint param2;
  long lVar9;
  ulong uVar10;
  
  DAT_001152e0 = dump_entries;
  param2 = 0;
  printf("libiptc v%s. %u bytes.\n","libxtables.so.12",*(uint *)(*(long *)(param_1 + 0x98) + 0x20));
  printf("Table `%s\'\n",(char *)(param_1 + 0x40));
  printf("Hooks: pre/in/fwd/out/post = %x/%x/%x/%x/%x\n",*(uint *)(param_1 + 100),
         *(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70),
         *(uint *)(param_1 + 0x74));
  uVar5 = printf("Underflows: pre/in/fwd/out/post = %x/%x/%x/%x/%x\n",*(uint *)(param_1 + 0x78),
                 *(uint *)(param_1 + 0x7c),*(uint *)(param_1 + 0x80),*(uint *)(param_1 + 0x84),
                 *(uint *)(param_1 + 0x88));
  do {
    uVar3 = *(uint *)(*(long *)(param_1 + 0x98) + 0x20);
    if (uVar3 <= param2) {
      return uVar5;
    }
    lVar9 = *(long *)(param_1 + 0x98) + 0x28;
    lVar1 = lVar9 + (ulong)param2;
    uVar5 = 0;
    uVar6 = 0;
    while( true ) {
      if (uVar3 <= uVar6) {
        fprintf(_stderr,"ERROR: offset %u not an entry!\n",param2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = lVar9 + (ulong)uVar6;
      if (lVar1 == lVar2) break;
      uVar5 = uVar5 + 1;
      uVar6 = uVar6 + *(ushort *)(lVar2 + 0x5a);
    }
    printf("Entry %u (%lu):\n",uVar5,(ulong)uVar6);
    uVar5 = *(uint *)(lVar1 + 8);
    uVar3 = *(uint *)(lVar9 + (ulong)param2);
    lVar9 = 0;
    printf("SRC IP: %u.%u.%u.%u/%u.%u.%u.%u\n",uVar3 & 0xff,(uVar3 & 0xff00ff00) >> 8 & 0xff,
           (uVar3 & 0xff00ff) >> 0x10,uVar3 >> 0x18,uVar5 & 0xff,(uVar5 & 0xff00ff00) >> 8 & 0xff,
           (uVar5 & 0xff00ff) >> 0x10,uVar5 >> 0x18);
    uVar5 = *(uint *)(lVar1 + 4);
    uVar3 = *(uint *)(lVar1 + 0xc);
    printf("DST IP: %u.%u.%u.%u/%u.%u.%u.%u\n",uVar5 & 0xff,(uVar5 & 0xff00ff00) >> 8 & 0xff,
           (uVar5 & 0xff00ff) >> 0x10,uVar5 >> 0x18,uVar3 & 0xff,(uVar3 & 0xff00ff00) >> 8 & 0xff,
           (uVar3 & 0xff00ff) >> 0x10,uVar3 >> 0x18);
    printf("Interface: `%s\'/",(char *)(lVar1 + 0x10));
    do {
      lVar2 = lVar1 + lVar9;
      lVar9 = lVar9 + 1;
      iVar7 = 0x2e;
      if (*(char *)(lVar2 + 0x30) != '\0') {
        iVar7 = 0x58;
      }
      putchar(iVar7);
    } while (lVar9 != 0x10);
    lVar9 = 0;
    printf("to `%s\'/",(char *)(lVar1 + 0x20));
    do {
      lVar2 = lVar1 + lVar9;
      lVar9 = lVar9 + 1;
      iVar7 = 0x2e;
      if (*(char *)(lVar2 + 0x40) != '\0') {
        iVar7 = 0x58;
      }
      putchar(iVar7);
    } while (lVar9 != 0x10);
    uVar10 = 0x70;
    printf("\nProtocol: %u\n",(uint)*(ushort *)(lVar1 + 0x50));
    printf("Flags: %02X\n",(uint)*(byte *)(lVar1 + 0x52));
    printf("Invflags: %02X\n",(uint)*(byte *)(lVar1 + 0x53));
    printf("Counters: %llu packets, %llu bytes\n",*(ulonglong *)(lVar1 + 0x60),
           *(ulonglong *)(lVar1 + 0x68));
    printf("Cache: %08X\n",*(uint *)(lVar1 + 0x54));
    while( true ) {
      uVar4 = *(ushort *)(lVar1 + 0x58);
      if ((uint)uVar4 <= (uint)uVar10) break;
      printf("Match name: `%s\'\n",(char *)(lVar1 + uVar10 + 2));
      uVar10 = (ulong)((uint)uVar10 + (uint)*(ushort *)(lVar1 + uVar10));
    }
    lVar9 = lVar1 + (ulong)uVar4;
    printf("Target name: `%s\' [%u]\n",(char *)(lVar9 + 2),(uint)*(ushort *)(lVar1 + (ulong)uVar4));
    if (*(char *)(lVar9 + 2) == '\0') {
      uVar5 = *(uint *)(lVar9 + 0x20);
      if ((int)uVar5 < 0) {
        if (uVar5 == 0xfffffffe) {
          pcVar8 = "NF_ACCEPT";
        }
        else if (uVar5 == 0xffffffff) {
          pcVar8 = "NF_DROP";
        }
        else if (uVar5 == 0xfffffffc) {
          pcVar8 = "NF_QUEUE";
        }
        else if (uVar5 == 0xfffffffb) {
          pcVar8 = "RETURN";
        }
        else {
          pcVar8 = "UNKNOWN";
        }
        __format = "verdict=%s\n";
LAB_001022ac:
        printf(__format,pcVar8);
      }
      else {
        printf("verdict=%u\n",uVar5);
      }
    }
    else {
      iVar7 = strcmp((char *)(lVar9 + 2),"ERROR");
      if (iVar7 == 0) {
        __format = "error=`%s\'\n";
        pcVar8 = (char *)(lVar9 + 0x20);
        goto LAB_001022ac;
      }
    }
    putchar(10);
    uVar5 = (uint)*(ushort *)(lVar1 + 0x5a);
    param2 = param2 + *(ushort *)(lVar1 + 0x5a);
  } while( true );
}

