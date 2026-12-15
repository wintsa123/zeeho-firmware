// 功能：功能未能确认；可见对 entry、geteuid 的调用。
// rea decompile_all
// name: _INIT_1
// address: 0x1047c4
// body: available
// range: 0x1047c4-0x104d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1049a0 to 0x1040d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * _INIT_1(void)

{
  __uid_t _Var1;
  __uid_t _Var2;
  __gid_t _Var3;
  __gid_t _Var4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  ssize_t sVar9;
  uint uVar10;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  ulonglong uStack_18;
  double local_10;
  double dStack_8;
  
  lVar6 = entry(0x17);
  if (lVar6 == 0x2a) {
    _Var1 = geteuid();
    _Var2 = getuid();
    if (_Var1 == _Var2) {
      _Var3 = getegid();
      _Var4 = getgid();
      uVar10 = (uint)(_Var3 != _Var4);
    }
    else {
      uVar10 = 1;
    }
    lVar6 = (long)(int)uVar10;
  }
  DAT_00131198 = (uint)(lVar6 != 0);
  iVar5 = procps_linux_version();
  cpuinfo();
  page_bytes = sysconf(0x1e);
  if ((0x20400 < iVar5) && (Hertz = (undefined8 *)entry(0x11), Hertz != (undefined8 *)0x2a)) {
    return Hertz;
  }
  puVar7 = (undefined8 *)sysconf(2);
  if (0 < (long)puVar7) {
    Hertz = puVar7;
    return puVar7;
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  pcVar8 = setlocale(1,(char *)0x0);
  pcVar8 = strdup(pcVar8);
  setlocale(1,"C");
  do {
    if ((DAT_0011e314 == -1) && (DAT_0011e314 = open64("/proc/uptime",0), DAT_0011e314 == -1)) {
LAB_001048dc:
      fputs("Error: /proc must be mounted\n  To mount /proc at boot you need an /etc/fstab line like:\n      proc   /proc   proc    defaults\n  In the meantime, run \"mount proc /proc -t proc\"\n"
            ,_stderr);
      fflush((FILE *)0x0);
      iVar5 = 0x66;
LAB_001049a0:
                    /* WARNING: Subroutine does not return */
      _exit(iVar5);
    }
    iVar5 = DAT_0011e314;
    lseek64(DAT_0011e314,0,0);
    sVar9 = read(iVar5,&DAT_0012efe0,0x1fff);
    if ((int)sVar9 < 0) {
LAB_00104988:
      pcVar8 = "/proc/uptime";
LAB_00104990:
      perror(pcVar8);
      fflush((FILE *)0x0);
      iVar5 = 0x67;
      goto LAB_001049a0;
    }
    (&DAT_0012efe0)[(int)sVar9] = 0;
    sscanf(&DAT_0012efe0,"%lf",(ulong *)&local_10);
    if ((DAT_0011e328 == -1) && (DAT_0011e328 = open64("/proc/stat",0), DAT_0011e328 == -1))
    goto LAB_001048dc;
    iVar5 = DAT_0011e328;
    lseek64(DAT_0011e328,0,0);
    sVar9 = read(iVar5,&DAT_0012efe0,0x1fff);
    if ((int)sVar9 < 0) {
      pcVar8 = "/proc/stat";
      goto LAB_00104990;
    }
    (&DAT_0012efe0)[(int)sVar9] = 0;
    sscanf(&DAT_0012efe0,"cpu %llu %llu %llu %llu %llu %llu %llu %llu",&local_50,&uStack_48,
           &local_40,&local_38,&local_30,&uStack_28,&local_20,&uStack_18);
    if ((DAT_0011e314 == -1) && (DAT_0011e314 = open64("/proc/uptime",0), DAT_0011e314 == -1))
    goto LAB_001048dc;
    iVar5 = DAT_0011e314;
    lseek64(DAT_0011e314,0,0);
    sVar9 = read(iVar5,&DAT_0012efe0,0x1fff);
    if ((int)sVar9 < 0) goto LAB_00104988;
    (&DAT_0012efe0)[(int)sVar9] = 0;
    sscanf(&DAT_0012efe0,"%lf",(ulong *)&dStack_8);
  } while ((long)(((dStack_8 - local_10) * 1000.0) / local_10) != 0);
  setlocale(1,pcVar8);
  free(pcVar8);
  uVar10 = (uint)(((double)(local_50 + uStack_48 + local_40 + local_38 + local_30 + uStack_28 +
                           local_20 + uStack_18) / ((local_10 + dStack_8) * 0.5)) /
                 (double)smp_num_cpus);
  if (uVar10 < 0xcd) {
    if (uVar10 < 0xc3) {
      if (uVar10 < 0x35) {
        if (uVar10 < 0x30) {
          if (uVar10 < 0x17) {
            if (uVar10 < 0x12) {
              if (2 < uVar10 - 9) goto LAB_00104b8c;
              Hertz = (undefined8 *)0xa;
            }
            else {
              Hertz = (undefined8 *)0x14;
            }
          }
          else {
            if (4 < uVar10 - 0x1e) goto LAB_00104b8c;
            Hertz = (undefined8 *)0x20;
          }
        }
        else {
          Hertz = (undefined8 *)0x32;
        }
      }
      else if (uVar10 < 0x42) {
        if (uVar10 < 0x3e) {
          if (uVar10 < 0x3a) goto LAB_00104b8c;
          Hertz = (undefined8 *)0x3c;
        }
        else {
          Hertz = (undefined8 *)0x40;
        }
      }
      else {
        if (uVar10 < 0x5f) goto LAB_00104b8c;
        if (uVar10 < 0x6a) {
          Hertz = (undefined8 *)0x64;
        }
        else {
          if (8 < uVar10 - 0x7c) goto LAB_00104b8c;
          Hertz = (undefined8 *)0x80;
        }
      }
    }
    else {
      Hertz = (undefined8 *)0xc8;
    }
  }
  else if (uVar10 < 0x259) {
    if (uVar10 < 0x19a) {
      if (uVar10 < 0x105) {
        if (uVar10 < 0xfd) {
          if (uVar10 < 0xf7) goto LAB_00104b8c;
          Hertz = (undefined8 *)0xfa;
        }
        else {
          Hertz = (undefined8 *)0x100;
        }
      }
      else {
        if (0xf < uVar10 - 0x189) goto LAB_00104b8c;
        Hertz = (undefined8 *)0x190;
      }
    }
    else {
      Hertz = (undefined8 *)0x1f4;
    }
  }
  else if (uVar10 < 0x3f3) {
    if (uVar10 < 0x3de) {
      if (0x12 < uVar10 - 0x316) goto LAB_00104b8c;
      Hertz = (undefined8 *)0x320;
    }
    else {
      Hertz = (undefined8 *)0x3e8;
    }
  }
  else {
    if (uVar10 < 0x3f7) {
LAB_00104b8c:
      Hertz = (undefined8 *)0x400;
      uVar10 = fprintf(_stderr,"Unknown HZ value! (%d) Assume %Ld.\n");
      return (undefined8 *)(ulong)uVar10;
    }
    if (uVar10 < 0x40c) {
      Hertz = (undefined8 *)0x400;
    }
    else {
      if (0x28 < uVar10 - 0x49c) goto LAB_00104b8c;
      Hertz = (undefined8 *)0x4b0;
    }
  }
  return &Hertz;
}

