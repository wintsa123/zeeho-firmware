// 功能：功能未能确认；可见对 _dl_dprintf、_exit 的调用。
// rea decompile_all
// name: process_dl_debug
// address: 0x100fd8
// body: available
// range: 0x100fd8-0x101203 inclusive
// range: 0x101224-0x10122b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101200 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void process_dl_debug(byte *param_1)

{
  undefined1 *puVar1;
  byte *__string;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  undefined *puVar10;
  long lVar11;
  size_t sVar12;
  undefined1 auStack_e0 [128];
  
  bVar6 = *param_1;
  puVar1 = auStack_e0 + 0x80;
joined_r0x00101014:
  do {
    do {
      __string = param_1;
      if (bVar6 == 0) {
        if ((_rtld_global_ro >> 8 & 1) != 0) {
          DAT_0012bd0c = 0;
        }
        if ((_rtld_global_ro >> 10 & 1) == 0) {
          return;
        }
        _dl_dprintf(1,"Valid options for the LD_DEBUG environment variable are:\n\n");
        uVar9 = 4;
        puVar10 = &DAT_00117569;
        while( true ) {
          _dl_dprintf(1,"  %.*s%s%s\n",uVar9,puVar10,&UNK_00117de5 + uVar9,puVar10 + 10);
          if (puVar10 + 0x36 == &UNK_001177bb) break;
          uVar9 = (ulong)(byte)puVar10[0x35];
          puVar10 = puVar10 + 0x36;
        }
        _dl_dprintf(1,
                    "\nTo direct the debugging output into a file instead of standard output\na filename can be specified using the LD_DEBUG_OUTPUT environment variable.\n"
                   );
                    /* WARNING: Subroutine does not return */
        _exit(0);
      }
      bVar3 = bVar6 == 0x20;
      param_1 = __string + 1;
      bVar4 = bVar6 == 0x2c;
      bVar5 = bVar6 == 0x3a;
      bVar6 = __string[1];
    } while (bVar5 || (bVar3 || bVar4));
    if ((bVar6 == 0x3a || bVar6 == 0x2c) || (bVar6 & 0xdf) == 0) {
      sVar12 = 1;
    }
    else {
      sVar12 = 1;
      pbVar2 = __string + 2;
      do {
        param_1 = pbVar2;
        bVar6 = *param_1;
        sVar12 = sVar12 + 1;
        pbVar2 = param_1 + 1;
      } while ((bVar6 != 0x2c && bVar6 != 0x3a) && (bVar6 & 0xdf) != 0);
    }
    bVar6 = 4;
    lVar11 = 0;
    puVar10 = &DAT_00117569;
    while( true ) {
      if ((sVar12 == bVar6) && (iVar7 = memcmp(__string,puVar10,sVar12), iVar7 == 0)) {
        any_debug = 1;
        _rtld_global_ro = _rtld_global_ro | *(ushort *)(&UNK_0011759c + lVar11 * 0x36);
        bVar6 = *param_1;
        goto joined_r0x00101014;
      }
      lVar11 = lVar11 + 1;
      if (lVar11 == 0xb) break;
      bVar6 = puVar10[0x35];
      puVar10 = puVar10 + 0x36;
    }
    sVar12 = strnlen((char *)__string,sVar12);
    lVar11 = -(sVar12 + 0x1f & 0xfffffffffffffff0);
    puVar1[sVar12 + lVar11] = 0;
    pvVar8 = memcpy(puVar1 + lVar11,__string,sVar12);
    _dl_dprintf(2,"warning: debug option `%s\' unknown; try LD_DEBUG=help\n",pvVar8);
    bVar6 = *param_1;
    puVar1 = puVar1 + lVar11;
  } while( true );
}

