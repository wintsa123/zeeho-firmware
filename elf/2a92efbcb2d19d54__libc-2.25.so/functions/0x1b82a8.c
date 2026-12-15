// 功能：功能未能确认；可见对 pipe2、fork 的调用。
// rea decompile_all
// name: FUN_001b82a8
// address: 0x1b82a8
// body: available
// range: 0x1b82a8-0x1b88e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1b88d4 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001b82a8(char *param_1,long *param_2,long *param_3,undefined8 *param_4,uint param_5,
                 long param_6,char *param_7,char *param_8)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  __pid_t _Var7;
  __pid_t _Var8;
  uint uVar9;
  ssize_t sVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  int local_164;
  int *local_150;
  int local_12c;
  int local_128;
  int local_124;
  char *local_120;
  undefined *puStack_118;
  char *local_110;
  undefined8 local_108;
  byte local_100 [128];
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  local_12c = 0;
  if ((param_5 >> 2 & 1) != 0) {
    return 4;
  }
  uVar14 = param_5 & 4;
  if (param_1 == (char *)0x0) {
    return uVar14;
  }
  if (*param_1 == '\0') {
    return uVar14;
  }
  iVar6 = pipe2(&local_128,0x80000);
  if (iVar6 < 0) {
    return 1;
  }
  _Var7 = fork();
  if (_Var7 < 0) goto LAB_001b87d0;
  if (_Var7 != 0) {
    close(local_124);
    local_124 = -1;
    if (param_6 == 0) {
      puVar4 = PTR_00246e40;
      lVar15 = tpidr_el0;
      piVar1 = (int *)(puVar4 + lVar15);
      lVar15 = 0;
LAB_001b8478:
      do {
        sVar10 = read(local_128,local_100,0x80);
        iVar6 = (int)sVar10;
        if (sVar10 != -1) {
          if (iVar6 < 1) goto LAB_001b8684;
          goto LAB_001b849c;
        }
        iVar6 = -1;
        if (*piVar1 != 4) {
LAB_001b8684:
          do {
            _Var8 = waitpid(_Var7,&local_12c,(uint)(iVar6 != 0));
            if (_Var8 != -1) {
              if (_Var8 == 0) goto LAB_001b8478;
              break;
            }
          } while (*piVar1 == 4);
          do {
            sVar10 = read(local_128,local_100,0x80);
            if (sVar10 != -1) goto code_r0x001b86e8;
            if (*piVar1 != 4) goto LAB_001b85b8;
          } while( true );
        }
      } while( true );
    }
    puVar4 = PTR_00246e40;
    lVar15 = tpidr_el0;
    piVar1 = (int *)(puVar4 + lVar15);
    uVar9 = 0;
    lVar15 = 0;
LAB_001b8388:
    sVar10 = read(local_128,local_100,0x80);
    local_164 = (int)sVar10;
    if (sVar10 == -1) goto LAB_001b8520;
    if (local_164 < 1) goto LAB_001b8534;
    goto LAB_001b83ac;
  }
  uVar14 = param_5 & 0x10;
  puStack_118 = &DAT_0021b1c8;
  goto LAB_001b872c;
code_r0x001b86e8:
  iVar6 = (int)sVar10;
  if (iVar6 < 1) goto LAB_001b85b8;
LAB_001b849c:
  lVar15 = lVar15 + iVar6;
  lVar13 = FUN_001b7fa8(*param_2,param_3,param_4,local_100);
  *param_2 = lVar13;
  if (lVar13 == 0) goto LAB_001b84bc;
  goto LAB_001b8478;
LAB_001b8520:
  if (*piVar1 != 4) {
LAB_001b8534:
    do {
      _Var8 = waitpid(_Var7,&local_12c,(uint)(local_164 != 0));
      if (_Var8 != -1) {
        if (_Var8 == 0) goto LAB_001b8388;
        break;
      }
    } while (*piVar1 == 4);
    do {
      sVar10 = read(local_128,local_100,0x80);
      if (sVar10 != -1) goto code_r0x001b85a8;
      if (*piVar1 != 4) goto LAB_001b85b8;
    } while( true );
  }
  goto LAB_001b8388;
code_r0x001b85a8:
  local_164 = (int)sVar10;
  if (local_164 < 1) goto LAB_001b85b8;
LAB_001b83ac:
  lVar13 = 0;
  do {
    bVar3 = local_100[lVar13];
    pcVar11 = strchr(param_7,(uint)bVar3);
    if (pcVar11 == (char *)0x0) {
      lVar12 = *param_2;
      if (uVar9 == 3) {
        iVar6 = FUN_001b7ed0(param_6,lVar12);
        if (iVar6 == 1) goto LAB_001b84bc;
        *param_4 = 0;
        lVar12 = 0;
        *param_3 = 0;
        bVar3 = local_100[lVar13];
        *param_2 = 0;
      }
      lVar2 = 0;
      if (bVar3 == 10) {
        lVar2 = lVar15 + 1;
      }
      lVar15 = FUN_001b8080(lVar12,param_3,param_4,bVar3);
      *param_2 = lVar15;
      if (lVar15 == 0) goto LAB_001b84bc;
      uVar9 = 1;
      lVar15 = lVar2;
    }
    else {
      pcVar11 = strchr(param_8,(uint)bVar3);
      if (pcVar11 == (char *)0x0) {
        bVar5 = uVar9 != 2;
        uVar9 = 0;
        if (bVar5) {
LAB_001b83d0:
          iVar6 = FUN_001b7ed0(param_6,*param_2);
          if (iVar6 == 1) goto LAB_001b84bc;
          *param_4 = 0;
          lVar15 = 0;
          *param_3 = 0;
          *param_2 = 0;
        }
      }
      else if (bVar3 == 10) {
        if (uVar9 == 1) {
          uVar9 = 3;
        }
      }
      else if ((uVar9 & 0xfffffffd) == 1) {
        uVar9 = 2;
        goto LAB_001b83d0;
      }
    }
    lVar13 = lVar13 + 1;
  } while ((int)lVar13 < local_164);
  goto LAB_001b8388;
LAB_001b84bc:
  puVar4 = PTR_00246e40;
  kill(_Var7,9);
  lVar15 = tpidr_el0;
  do {
    _Var8 = waitpid(_Var7,(int *)0x0,0);
    if (_Var8 != -1) break;
  } while (*(int *)(puVar4 + lVar15) == 4);
  close(local_128);
  return 1;
  while( true ) {
    lVar13 = *param_3 + -1;
    lVar12 = *param_2;
    if (*(char *)(lVar12 + lVar13) != '\n') goto LAB_001b8600;
    *param_3 = lVar13;
    lVar15 = lVar15 + -1;
    *(undefined1 *)(lVar12 + lVar13) = 0;
    if (*param_3 == 0) break;
LAB_001b85b8:
    local_150 = &local_12c;
    if ((lVar15 == 0) || (*param_3 == 0)) goto LAB_001b8600;
  }
  free((void *)*param_2);
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
LAB_001b8600:
  close(local_128);
  local_128 = -1;
  if (local_12c == 0) {
    return uVar14;
  }
  _Var7 = fork();
  if (_Var7 < 0) goto LAB_001b87d0;
  if (_Var7 != 0) {
    puVar4 = PTR_00246e40;
    lVar15 = tpidr_el0;
    do {
      _Var8 = waitpid(_Var7,local_150,0);
      if (_Var8 != -1) {
        if (_Var7 != _Var8) {
          return uVar14;
        }
        uVar14 = 0;
        if (local_12c != 0) {
          uVar14 = 5;
        }
        return uVar14;
      }
    } while (*(int *)(puVar4 + lVar15) == 4);
    return uVar14;
  }
  puStack_118 = &DAT_0021f1d0;
LAB_001b872c:
  local_108 = 0;
  local_120 = "/bin/sh";
  local_110 = param_1;
  if (local_124 == 1) {
    fcntl(1,2,0);
  }
  else {
    dup2(local_124,1);
    close(local_124);
  }
  if (uVar14 == 0) {
    close(2);
    iVar6 = open("/dev/null",1);
    if (-1 < iVar6 && iVar6 != 2) {
      dup2(iVar6,2);
      close(iVar6);
    }
    iVar6 = __fxstat(0,2,(stat *)auStack_80);
    if (((iVar6 != 0) || ((local_70 & 0xf000) != 0x2000)) || (local_60 != 0x103)) {
      _Exit(0x5a);
LAB_001b87d0:
      close(local_128);
      close(local_124);
      return 1;
    }
  }
  unsetenv("IFS");
  close(local_128);
  execve("/bin/sh",&local_120,environ);
                    /* WARNING: Subroutine does not return */
  abort();
}

