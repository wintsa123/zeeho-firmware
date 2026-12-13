// 功能：功能未能确认；可见对 sigaction、signal 的调用。
// rea decompile_all
// name: FUN_002ccde8
// address: 0x2ccde8
// body: available
// range: 0x2ccde8-0x2cd0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002ccde8(UI *param_1,UI_STRING *param_2,int param_3,int param_4)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  sigaction *__oact;
  sigaction *__act;
  char acStack_2008 [8];
  _union_1457 local_2000;
  undefined8 local_1ff8;
  undefined8 uStack_1ff0;
  undefined8 local_1fe8;
  undefined8 uStack_1fe0;
  undefined8 local_1fd8;
  undefined8 uStack_1fd0;
  undefined8 local_1fc8;
  undefined8 uStack_1fc0;
  undefined8 local_1fb8;
  undefined8 uStack_1fb0;
  undefined8 local_1fa8;
  undefined8 uStack_1fa0;
  undefined8 local_1f98;
  undefined8 uStack_1f90;
  undefined8 local_1f88;
  undefined8 uStack_1f80;
  undefined8 local_1f78;
  undefined8 uStack_1f70;
  
  iVar2 = 1;
  local_1ff8 = 0;
  uStack_1ff0 = 0;
  __act = (sigaction *)&DAT_00360c10;
  local_1fe8 = 0;
  uStack_1fe0 = 0;
  local_1fd8 = 0;
  uStack_1fd0 = 0;
  local_1fc8 = 0;
  uStack_1fc0 = 0;
  local_1fb8 = 0;
  uStack_1fb0 = 0;
  local_1fa8 = 0;
  uStack_1fa0 = 0;
  local_1f98 = 0;
  uStack_1f90 = 0;
  local_1f88 = 0;
  uStack_1f80 = 0;
  local_1f78 = 0;
  uStack_1f70 = 0;
  DAT_00360ad8 = 0;
  DAT_00360af0 = 0;
  local_2000.sa_handler = (__sighandler_t)&LAB_002ccd20;
  __oact = (sigaction *)&DAT_00360c10;
  do {
    if (1 < iVar2 - 9U && iVar2 != 0xc) {
      sigaction(iVar2,(sigaction *)&local_2000,__oact);
    }
    iVar2 = iVar2 + 1;
    __oact = __oact + 1;
  } while (iVar2 != 0x20);
  signal(0x1c,(__sighandler_t)0x0);
  pFVar1 = DAT_00360ae0;
  DAT_00360af0 = 1;
  if (param_3 == 0) {
    DAT_00360af8 = DAT_00360b38;
    DAT_00360b08 = DAT_00360b48;
    DAT_00360b10 = DAT_00360b50;
    DAT_00360b00 = DAT_00360b40 & 0xfffffff7ffffffff;
    DAT_00360b18 = DAT_00360b58;
    DAT_00360b20 = DAT_00360b60;
    DAT_00360b28 = DAT_00360b68;
    DAT_00360b30 = DAT_00360b70;
    if (DAT_00360b74 == 0) goto LAB_002ccefc;
    iVar2 = fileno(DAT_00360ae0);
    iVar2 = tcsetattr(iVar2,0,(termios *)&DAT_00360af8);
    if (iVar2 != -1) goto LAB_002ccefc;
    uVar3 = -(uint)(DAT_00360ad8 == 2);
LAB_002ccfe8:
    fputc(10,DAT_00360ae8);
    if (DAT_00360af0 < 2) {
LAB_002ccfb4:
      if (DAT_00360af0 != 1) goto LAB_002ccf84;
    }
    else {
      DAT_00360b30 = DAT_00360b70;
      DAT_00360af8 = DAT_00360b38;
      DAT_00360b00 = DAT_00360b40;
      DAT_00360b08 = DAT_00360b48;
      DAT_00360b10 = DAT_00360b50;
      DAT_00360b18 = DAT_00360b58;
      DAT_00360b20 = DAT_00360b60;
      DAT_00360b28 = DAT_00360b68;
      if (DAT_00360b74 != 0) {
        iVar2 = fileno(DAT_00360ae0);
        iVar2 = tcsetattr(iVar2,0,(termios *)&DAT_00360af8);
        if (iVar2 == -1) {
          uVar3 = 0;
        }
      }
    }
  }
  else {
LAB_002ccefc:
    local_2000.sa_handler = (__sighandler_t)((ulong)local_2000.sa_handler & 0xffffffffffffff00);
    DAT_00360af0 = 2;
    pcVar4 = fgets((char *)&local_2000,0x1fff,pFVar1);
    pFVar1 = DAT_00360ae0;
    if (((pcVar4 == (char *)0x0) || (iVar2 = feof(DAT_00360ae0), iVar2 != 0)) ||
       (iVar2 = ferror(pFVar1), iVar2 != 0)) {
      uVar3 = 0;
    }
    else {
      pcVar4 = strchr((char *)&local_2000,10);
      if (pcVar4 == (char *)0x0) {
        do {
          pcVar4 = fgets(acStack_2008,4,pFVar1);
          uVar3 = 0;
          if (pcVar4 == (char *)0x0) goto LAB_002ccf34;
          pcVar4 = strchr(acStack_2008,10);
        } while (pcVar4 == (char *)0x0);
      }
      else if (param_4 != 0) {
        *pcVar4 = '\0';
      }
      uVar3 = UI_set_result(param_1,param_2,(char *)&local_2000);
      uVar3 = ~uVar3 >> 0x1f;
    }
LAB_002ccf34:
    if (DAT_00360ad8 == 2) {
      uVar3 = 0xffffffff;
    }
    if (param_3 == 0) goto LAB_002ccfe8;
    if (DAT_00360af0 < 2) goto LAB_002ccfb4;
  }
  iVar2 = 1;
  do {
    if ((iVar2 - 10U & 0xfffffffd) != 0) {
      sigaction(iVar2,__act,(sigaction *)0x0);
    }
    iVar2 = iVar2 + 1;
    __act = __act + 1;
  } while (iVar2 != 0x20);
LAB_002ccf84:
  OPENSSL_cleanse(&local_2000,0x2000);
  return uVar3;
}

