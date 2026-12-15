// 功能：功能未能确认；可见对 brk、strlen 的调用。
// rea decompile_all
// name: _dl_sysdep_start
// address: 0x114100
// body: available
// range: 0x114100-0x11446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * _dl_sysdep_start(undefined8 *param_1,code *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long *plVar14;
  ulong *puVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ulong uVar21;
  ulong uVar22;
  char *pcVar23;
  int iVar24;
  undefined4 uVar25;
  ulong uVar26;
  ulong uVar27;
  code *local_8;
  
  _dl_argv = param_1 + 1;
  _dl_argc = (int)*param_1;
  environ = _dl_argv + (long)_dl_argc + 1;
  lVar11 = _dl_argv[(long)_dl_argc + 1];
  plVar14 = environ;
  while (lVar11 != 0) {
    plVar14 = plVar14 + 1;
    lVar11 = *plVar14;
  }
  uVar12 = plVar14[1];
  DAT_0012bd30 = (ulong *)(plVar14 + 1);
  pcVar16 = _start;
  DAT_0012bcd0 = (char *)0x0;
  local_8 = _start;
  if (uVar12 == 0) {
    uVar25 = 0;
    uVar26 = 0;
  }
  else {
    bVar10 = false;
    bVar9 = false;
    bVar8 = false;
    bVar7 = false;
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
    pcVar23 = (char *)0x0;
    bVar3 = false;
    bVar2 = false;
    uVar25 = 0;
    uVar26 = 0;
    bVar1 = false;
    puVar15 = DAT_0012bd30;
    uVar17 = _dl_random;
    uVar18 = DAT_0012bd78;
    uVar21 = DAT_0012bd88;
    uVar22 = DAT_0012bd20;
    uVar27 = DAT_0012bce0;
    uVar20 = DAT_0012bd00;
    uVar19 = DAT_0012bd18;
    iVar24 = __libc_enable_secure;
    do {
      while (uVar12 != 0x10) {
        if (uVar12 < 0x11) {
          if (uVar12 == 6) {
            uVar27 = puVar15[1];
            bVar1 = true;
            uVar12 = puVar15[2];
          }
          else if (uVar12 < 7) {
            if (uVar12 == 3) {
              uVar26 = puVar15[1];
              uVar12 = puVar15[2];
            }
            else if (uVar12 == 5) {
              uVar25 = (undefined4)puVar15[1];
              uVar12 = puVar15[2];
            }
            else {
LAB_00114210:
              uVar12 = puVar15[2];
            }
          }
          else if (uVar12 == 9) {
            pcVar16 = (code *)puVar15[1];
            bVar2 = true;
            uVar12 = puVar15[2];
          }
          else {
            if (uVar12 != 0xf) goto LAB_00114210;
            pcVar23 = (char *)puVar15[1];
            bVar4 = true;
            uVar12 = puVar15[2];
          }
        }
        else if (uVar12 == 0x17) {
          iVar24 = (int)puVar15[1];
          bVar3 = true;
          uVar12 = puVar15[2];
        }
        else if (uVar12 < 0x18) {
          if (uVar12 == 0x11) {
            uVar20 = (undefined4)puVar15[1];
            bVar7 = true;
            uVar12 = puVar15[2];
          }
          else {
            if (uVar12 != 0x12) goto LAB_00114210;
            uVar19 = (undefined4)puVar15[1];
            bVar8 = true;
            uVar12 = puVar15[2];
          }
        }
        else if (uVar12 == 0x1a) {
          uVar21 = puVar15[1];
          bVar6 = true;
          uVar12 = puVar15[2];
        }
        else if (uVar12 == 0x21) {
          uVar18 = puVar15[1];
          bVar9 = true;
          uVar12 = puVar15[2];
        }
        else {
          if (uVar12 != 0x19) goto LAB_00114210;
          uVar17 = puVar15[1];
          bVar10 = true;
          uVar12 = puVar15[2];
        }
        puVar15 = puVar15 + 2;
        if (uVar12 == 0) goto LAB_00114218;
      }
      uVar22 = puVar15[1];
      bVar5 = true;
      puVar15 = puVar15 + 2;
      uVar12 = *puVar15;
    } while (uVar12 != 0);
LAB_00114218:
    if (bVar1) {
      DAT_0012bce0 = uVar27;
    }
    if (bVar2) {
      local_8 = pcVar16;
    }
    if (bVar3) {
      __libc_enable_secure = iVar24;
    }
    if (bVar4) {
      DAT_0012bcd0 = pcVar23;
    }
    if (bVar5) {
      DAT_0012bd20 = uVar22;
    }
    if (bVar6) {
      DAT_0012bd88 = uVar21;
    }
    if (bVar7) {
      DAT_0012bd00 = uVar20;
    }
    if (bVar8) {
      DAT_0012bd18 = uVar19;
    }
    if (bVar9) {
      DAT_0012bd78 = uVar18;
    }
    if (bVar10) {
      _dl_random = uVar17;
    }
  }
  __libc_stack_end = param_1;
  brk((void *)0x0);
  if (DAT_0012bcd0 != (char *)0x0) {
    DAT_0012bcd8 = strlen(DAT_0012bcd0);
  }
  puVar13 = sbrk(0);
  if (puVar13 == &_bss_end__) {
    sbrk(DAT_0012bce0 - (DAT_0012bce0 - 1 & 0x12d198));
  }
  if (__libc_enable_secure != 0) {
    __libc_check_standard_fds();
  }
  (*param_2)(uVar26,uVar25,&local_8,DAT_0012bd30);
  return local_8;
}

