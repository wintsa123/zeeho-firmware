// 功能：功能未能确认；可见对 fmemopen、dcgettext 的调用。
// rea decompile_all
// name: psiginfo
// address: 0x15dd58
// body: available
// range: 0x15dd58-0x15e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015e084) */

void psiginfo(siginfo_t *__pinfo,char *__s)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  FILE *param0;
  char *pcVar6;
  undefined *puVar7;
  ulong uVar8;
  char acStack_200 [512];
  
  param0 = fmemopen(acStack_200,0x200,"w");
  if (param0 == (FILE *)0x0) {
    if ((__s == (char *)0x0) || (*__s == '\0')) {
      pcVar6 = "";
      __s = "";
    }
    else {
      pcVar6 = ": ";
    }
    FUN_0015f0b8(0,"%s%ssignal %d\n",__s,pcVar6,__pinfo->si_signo);
    return;
  }
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    uVar1 = __pinfo->si_signo;
  }
  else {
    fprintf(param0,"%s: ",__s);
    uVar1 = __pinfo->si_signo;
  }
  if (0x40 < uVar1) {
LAB_0015ded0:
    pcVar6 = (char *)dcgettext(&_libc_intl_domainname,"Unknown signal %d\n",5);
    fprintf(param0,pcVar6,(ulong)(uint)__pinfo->si_signo);
    goto LAB_0015def8;
  }
  if (*(long *)(sys_siglist + (long)(int)uVar1 * 8) == 0) {
    iVar2 = __libc_current_sigrtmin();
    if (((int)uVar1 < iVar2) ||
       (iVar2 = __pinfo->si_signo, iVar3 = __libc_current_sigrtmax_private(), iVar3 <= iVar2))
    goto LAB_0015ded0;
    iVar2 = __pinfo->si_signo;
    iVar4 = __libc_current_sigrtmin();
    iVar5 = __libc_current_sigrtmax_private();
    iVar3 = __pinfo->si_signo;
    if (iVar2 - iVar4 < iVar5 - iVar3) {
      iVar2 = __libc_current_sigrtmin();
      if (iVar3 == iVar2) {
        fwrite("SIGRTMIN (",1,10,param0);
      }
      else {
        iVar2 = __pinfo->si_signo;
        iVar3 = __libc_current_sigrtmin();
        fprintf(param0,"SIGRTMIN+%d (",iVar2 - iVar3);
      }
    }
    else {
      iVar2 = __libc_current_sigrtmax_private();
      if (iVar3 == iVar2) {
        fwrite("SIGRTMAX (",1,10,param0);
      }
      else {
        iVar2 = __libc_current_sigrtmax_private();
        fprintf(param0,"SIGRTMAX-%d (",iVar2 - __pinfo->si_signo);
      }
    }
  }
  else {
    pcVar6 = (char *)dcgettext(&_libc_intl_domainname,*(long *)(sys_siglist + (long)(int)uVar1 * 8),
                               5);
    fprintf(param0,"%s (",pcVar6);
  }
  iVar2 = __pinfo->si_signo;
  iVar3 = __pinfo->si_code;
  if (iVar2 == 8) {
    uVar8 = 8;
    puVar7 = &UNK_002218a8;
    pcVar6 = "Integer divide by zero";
LAB_0015dfb0:
    if ((iVar3 < 1) || (uVar8 < (ulong)(long)iVar3)) goto LAB_0015de10;
    pcVar6 = pcVar6 + (byte)puVar7[(long)iVar3 - 1];
    if (pcVar6 == (char *)0x0) goto LAB_0015dfd4;
LAB_0015de40:
    pcVar6 = (char *)dcgettext(&_libc_intl_domainname,pcVar6,5);
    fprintf(param0,"%s ",pcVar6);
    iVar2 = __pinfo->si_signo;
    if ((iVar2 == 4 || iVar2 == 0xb) || (iVar2 == 7 || iVar2 == 8)) {
LAB_0015dffc:
      fprintf(param0,"[%p])\n",(void *)(__pinfo->_sifields)._kill);
      goto LAB_0015def8;
    }
  }
  else {
    if (iVar2 < 9) {
      if (iVar2 == 5) {
        puVar7 = &UNK_00221898;
        pcVar6 = "Process breakpoint";
        uVar8 = 2;
      }
      else if (iVar2 == 7) {
        puVar7 = &UNK_00216e08;
        uVar8 = 3;
        pcVar6 = "Invalid address alignment";
      }
      else {
        if (iVar2 != 4) goto LAB_0015de10;
        pcVar6 = "Illegal opcode";
        puVar7 = &UNK_002218b0;
        uVar8 = 8;
      }
      goto LAB_0015dfb0;
    }
    if (iVar2 == 0x11) {
      puVar7 = &UNK_00216b88;
      uVar8 = 6;
      pcVar6 = "Child has exited";
      goto LAB_0015dfb0;
    }
    if (iVar2 == 0x1d) {
      puVar7 = &UNK_00216c60;
      uVar8 = 6;
      pcVar6 = "Data input available";
      goto LAB_0015dfb0;
    }
    if (iVar2 == 0xb) {
      uVar8 = 2;
      puVar7 = &UNK_002218a0;
      pcVar6 = "Address not mapped to object";
      goto LAB_0015dfb0;
    }
LAB_0015de10:
    if (iVar3 == -3) {
      pcVar6 = "Signal generated by the arrival of a message on an empty message queue";
      goto LAB_0015de40;
    }
    if (-3 < iVar3) {
      if (iVar3 == -1) {
        pcVar6 = "Signal sent by sigqueue()";
      }
      else if (iVar3 < -1) {
        pcVar6 = "Signal generated by the expiration of a timer";
      }
      else if (iVar3 == 0) {
        pcVar6 = "Signal sent by kill()";
      }
      else {
        pcVar6 = "Signal sent by the kernel";
        if (iVar3 != 0x80) goto LAB_0015dfd4;
      }
      goto LAB_0015de40;
    }
    if (iVar3 == -6) {
      pcVar6 = "Signal sent by tkill()";
      goto LAB_0015de40;
    }
    if (-6 < iVar3) {
      if (iVar3 == -5) {
        pcVar6 = "Signal generated by the completion of an I/O request";
      }
      else {
        pcVar6 = "Signal generated by the completion of an asynchronous I/O request";
        if (iVar3 != -4) goto LAB_0015dfd4;
      }
      goto LAB_0015de40;
    }
    pcVar6 = "Signal generated by the completion of an asynchronous name lookup request";
    if (iVar3 == -0x3c) goto LAB_0015de40;
LAB_0015dfd4:
    fprintf(param0,"%d ",iVar3);
    iVar2 = __pinfo->si_signo;
    if ((iVar2 == 4 || iVar2 == 0xb) || (iVar2 == 7 || iVar2 == 8)) goto LAB_0015dffc;
  }
  if (iVar2 == 0x11) {
    fprintf(param0,"%ld %d %ld)\n",(long)(__pinfo->_sifields)._pad[0],(__pinfo->_sifields)._pad[2],
            (ulong)(__pinfo->_sifields)._kill.si_uid);
  }
  else if (iVar2 == 0x1d) {
    fprintf(param0,"%ld)\n",(__pinfo->_sifields)._sigpoll.si_band);
  }
  else {
    fprintf(param0,"%ld %ld)\n",(long)(__pinfo->_sifields)._pad[0],
            (ulong)(__pinfo->_sifields)._kill.si_uid);
  }
LAB_0015def8:
  fclose(param0);
  strlen(acStack_200);
  CallSupervisor(0);
  return;
}

