// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001ade44
// address: 0x1ade44
// body: available
// range: 0x1ade44-0x1ae3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001ade44(void)

{
  ushort uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  char cVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  uint uVar11;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [518];
  short local_2;
  
  do {
    switch(CsrAbcspInstanceData) {
    default:
      FUN_001aca70();
      cVar4 = FUN_001acc70();
      pFVar2 = _stderr;
      if (cVar4 == '\0') {
        return 0;
      }
      if (0x40e < DAT_004cc6d8) {
        lVar8 = syscall(0xb2);
        iVar7 = fprintf(pFVar2,"[%s-E] %04d bcsp msg too big%s","GOC",(int)lVar8,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_208,0,0x200);
          local_220[0] = '\0';
          local_220[1] = '\0';
          local_220[2] = '\0';
          local_220[3] = '\0';
          local_220[4] = '\0';
          local_220[5] = '\0';
          local_220[6] = '\0';
          local_220[7] = '\0';
          local_220[8] = '\0';
          local_220[9] = '\0';
          local_220[10] = '\0';
          local_220[0xb] = '\0';
          local_220[0xc] = '\0';
          local_220[0xd] = '\0';
          local_220[0xe] = '\0';
          local_220[0xf] = '\0';
          local_220[0x10] = '\0';
          local_220[0x11] = '\0';
          local_220[0x12] = '\0';
          local_220[0x13] = '\0';
          gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_230.tv_sec);
          strftime(local_220,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = tStack_230.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sbcsp msg too big",local_220,_Var3 / 1000,
                   (int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(acStack_208);
        }
        driver_CsrPanic(0,0xb,"bcsp msg too big");
      }
    case 1:
      cVar4 = CsrAbcspTxSlipMsgDelim();
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 1;
        return 1;
      }
      CsrAbcspCrcInit(&DAT_004cc896);
      DAT_004cd8d6 = 1;
    case 2:
      bVar5 = DAT_004cd8d1 << 3;
      DAT_004cd8d2 = 0;
      if (DAT_004cc6da != '\0') {
        bVar5 = DAT_004cc6dc + 0x80U | bVar5;
      }
      DAT_004cc894 = bVar5 | 0x40;
      cVar4 = FUN_001acb40();
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 2;
        return 1;
      }
    case 3:
      if (DAT_004cc6db == '\x01') {
        bVar5 = DAT_004cc6e9;
      }
      else {
        bVar5 = *(byte *)(DAT_004cc6e0 + 0x20);
      }
      uVar11 = (DAT_004cc6d8 & 0xf) << 4 | (uint)bVar5;
      cVar4 = FUN_001acb40(uVar11);
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 3;
        return 1;
      }
      DAT_004cc894 = (char)uVar11 + DAT_004cc894;
    case 4:
      uVar1 = DAT_004cc6d8 >> 4;
      cVar4 = FUN_001acb40(uVar1 & 0xff);
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 4;
        return 1;
      }
      DAT_004cc894 = (char)uVar1 + DAT_004cc894;
    case 5:
      cVar4 = FUN_001acb40(~(uint)DAT_004cc894);
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 5;
        return 1;
      }
    case 6:
      while (lVar8 = FUN_001acbdc(&local_2), lVar8 != 0) {
        sVar6 = CsrAbcspTxSlipSendBuf(lVar8,local_2);
        FUN_001acb88();
        if (sVar6 != local_2) {
          CsrAbcspInstanceData = 6;
          return 1;
        }
      }
      if (_DAT_004cc6da == 0) {
        CsrAbcspTxMsgDone(DAT_004cc6e0 + 8);
      }
      DAT_004cd8d6 = 0;
      DAT_004cc896 = CsrAbcspCrcReverse(DAT_004cc896);
    case 7:
      cVar4 = FUN_001acb40(DAT_004cc896._1_1_);
      pFVar2 = _stderr;
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 7;
        lVar8 = syscall(0xb2);
        iVar7 = fprintf(pFVar2,"[%s-E] %04d slip_one_byte crc1 ret%s","GOC",(int)lVar8,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if (iVar7 < 1) {
          return 1;
        }
        if (func_printf_file == (code *)0x0) {
          return 1;
        }
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sslip_one_byte crc1 ret",local_220,
                 tStack_230.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_208);
        return 1;
      }
    case 8:
      cVar4 = FUN_001acb40((undefined1)DAT_004cc896);
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 8;
        return 1;
      }
    case 9:
      cVar4 = CsrAbcspTxSlipMsgDelim();
      if (cVar4 == '\0') {
        CsrAbcspInstanceData = 9;
        return 1;
      }
      CsrAbcspInstanceData = 0;
    }
  } while( true );
}

