// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: ENGINE_ctrl
// address: 0x2b42a8
// body: available
// range: 0x2b42a8-0x2b46bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b45e8 to 0x1944e0 BIO_snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_ctrl(ENGINE *e,int cmd,long i,void *p,f *f)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  size_t sVar8;
  uint *puVar9;
  ulong uVar10;
  int iVar11;
  int line;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar12;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x8e,0x43,"eng_ctrl.c",0xb7);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_ctrl.c",0xba);
  iVar4 = *(int *)(e + 0xac);
  CRYPTO_lock(10,0x1e,"eng_ctrl.c",0xbc);
  if (iVar4 < 1) {
    iVar11 = 0xbf;
    iVar4 = 0x82;
LAB_002b43e8:
    ERR_put_error(0x26,0x8e,iVar4,"eng_ctrl.c",iVar11);
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(e + 0x80);
  if (cmd == 10) {
    return (int)(UNRECOVERED_JUMPTABLE != (code *)0x0);
  }
  if ((cmd < 10) || (0x12 < cmd)) {
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
LAB_002b433c:
                    /* WARNING: Could not recover jumptable at 0x002b4368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*UNRECOVERED_JUMPTABLE)(e,cmd,i,p,f);
      return iVar4;
    }
    iVar11 = 0xe1;
    iVar4 = 0x78;
    goto LAB_002b43e8;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    line = 0xd4;
    iVar11 = 0x78;
    iVar4 = 0x8e;
    goto LAB_002b45fc;
  }
  uVar2 = *(uint *)(e + 0xa8) & 2;
  if ((*(uint *)(e + 0xa8) >> 1 & 1) != 0) goto LAB_002b433c;
  if (cmd == 0xb) {
    piVar6 = *(int **)(e + 0xa0);
    if (piVar6 == (int *)0x0) {
      return uVar2;
    }
    if (*piVar6 == 0) {
      return uVar2;
    }
    iVar4 = 0;
    if (*(long *)(piVar6 + 2) != 0) {
      iVar4 = *piVar6;
    }
    return iVar4;
  }
  if (((cmd & 0xfffffffdU) == 0xd || cmd == 0x11) && (p == (void *)0x0)) {
    line = 0x7b;
    iVar11 = 0x43;
    iVar4 = 0xac;
    goto LAB_002b45fc;
  }
  puVar12 = *(uint **)(e + 0xa0);
  if (cmd == 0xd) {
    if (((puVar12 != (uint *)0x0) && (*puVar12 != 0)) &&
       (pcVar7 = *(char **)(puVar12 + 2), pcVar7 != (char *)0x0)) {
      puVar9 = puVar12;
      do {
        iVar4 = strcmp(pcVar7,p);
        if (iVar4 == 0) {
          return *(int *)((long)puVar12 +
                         (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5));
        }
        uVar2 = uVar2 + 1;
      } while ((puVar9[8] != 0) &&
              (pcVar7 = *(char **)(puVar9 + 10), puVar9 = puVar9 + 8, pcVar7 != (char *)0x0));
    }
    line = 0x83;
    iVar11 = 0x89;
    iVar4 = 0xac;
    goto LAB_002b45fc;
  }
  if (puVar12 != (uint *)0x0) {
    uVar5 = *puVar12;
    uVar3 = (uint)i;
    if ((uVar5 == 0) || (*(long *)(puVar12 + 2) == 0 || uVar3 <= uVar5)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      puVar9 = puVar12;
      do {
        uVar5 = puVar9[8];
        uVar10 = (ulong)((int)uVar10 + 1);
        if (uVar5 == 0) break;
        puVar1 = puVar9 + 10;
        puVar9 = puVar9 + 8;
      } while ((*(long *)puVar1 != 0 && uVar5 <= uVar3) && (*(long *)puVar1 == 0 || uVar3 != uVar5))
      ;
    }
    if (uVar3 == uVar5) {
      if (cmd == 0xf) {
        pcVar7 = *(char **)((long)puVar12 +
                           (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 8);
LAB_002b45b4:
        sVar8 = strlen(pcVar7);
        sVar8 = sVar8 + 1;
LAB_002b45cc:
        iVar4 = BIO_snprintf(p,sVar8,"%s",pcVar7);
        return iVar4;
      }
      if (cmd < 0x10) {
        if (cmd == 0xc) {
          uVar5 = (int)uVar10 + 1;
          uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5;
          iVar4 = *(int *)((long)puVar12 + uVar10);
          if (iVar4 == 0) {
            return uVar2;
          }
          iVar11 = 0;
          if (*(long *)((long)puVar12 + uVar10 + 8) != 0) {
            iVar11 = iVar4;
          }
          return iVar11;
        }
        if (cmd == 0xe) {
          pcVar7 = *(char **)((long)puVar12 +
                             (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 8);
LAB_002b4588:
          sVar8 = strlen(pcVar7);
          return (int)sVar8;
        }
      }
      else {
        if (cmd == 0x11) {
          pcVar7 = *(char **)((long)puVar12 +
                             (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 0x10);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "";
            sVar8 = 1;
            goto LAB_002b45cc;
          }
          goto LAB_002b45b4;
        }
        if (cmd < 0x11) {
          pcVar7 = *(char **)((long)puVar12 +
                             (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 0x10);
          if (pcVar7 == (char *)0x0) {
            return uVar2;
          }
          goto LAB_002b4588;
        }
        if (cmd == 0x12) {
          return *(int *)((long)puVar12 +
                         (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 0x18);
        }
      }
      line = 0xaf;
      iVar11 = 0x6e;
      iVar4 = 0xac;
      goto LAB_002b45fc;
    }
  }
  line = 0x8f;
  iVar11 = 0x8a;
  iVar4 = 0xac;
LAB_002b45fc:
  ERR_put_error(0x26,iVar4,iVar11,"eng_ctrl.c",line);
  return -1;
}

