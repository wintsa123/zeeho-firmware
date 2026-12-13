// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: ENGINE_ctrl
// address: 0x20f0a8
// body: available
// range: 0x20f0a8-0x20f3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_ctrl(ENGINE *e,int cmd,long i,void *p,f *f)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  size_t sVar6;
  ulong uVar7;
  char *__src;
  int iVar8;
  int line;
  uint *puVar9;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar10;
  
  if (e == (ENGINE *)0x0) {
    iVar8 = 0x81;
    iVar3 = 0x43;
LAB_0020f0d4:
    ERR_put_error(0x26,0x8e,iVar3,"crypto/engine/eng_ctrl.c",iVar8);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_003120b8);
  iVar3 = *(int *)(e + 0x9c);
  CRYPTO_THREAD_unlock(DAT_003120b8);
  if (iVar3 < 1) {
    iVar8 = 0x89;
    iVar3 = 0x82;
    goto LAB_0020f0d4;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(e + 0x70);
  if (cmd == 10) {
    return (uint)(UNRECOVERED_JUMPTABLE != (code *)0x0);
  }
  if ((cmd < 10) || (0x12 < cmd)) {
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
LAB_0020f350:
                    /* WARNING: Could not recover jumptable at 0x0020f378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*UNRECOVERED_JUMPTABLE)(e,cmd,i,p,f);
      return iVar3;
    }
    iVar8 = 0xab;
    iVar3 = 0x78;
    goto LAB_0020f0d4;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    line = 0x9e;
    iVar8 = 0x78;
    iVar3 = 0x8e;
    goto LAB_0020f23c;
  }
  uVar1 = *(uint *)(e + 0x98) & 2;
  if ((*(uint *)(e + 0x98) >> 1 & 1) != 0) goto LAB_0020f350;
  if (cmd == 0xb) {
    piVar4 = *(int **)(e + 0x90);
    if (piVar4 == (int *)0x0) {
      return uVar1;
    }
    if (*piVar4 == 0) {
      return uVar1;
    }
    iVar3 = 0;
    if (*(long *)(piVar4 + 2) != 0) {
      iVar3 = *piVar4;
    }
    return iVar3;
  }
  if ((cmd & 0xfffffffdU) == 0xd) {
    if (p != (void *)0x0) goto LAB_0020f24c;
LAB_0020f228:
    line = 0x4f;
    iVar8 = 0x43;
LAB_0020f238:
    iVar3 = 0xac;
LAB_0020f23c:
    ERR_put_error(0x26,iVar3,iVar8,"crypto/engine/eng_ctrl.c",line);
    return -1;
  }
  if (cmd == 0x11) {
    if (p == (void *)0x0) goto LAB_0020f228;
  }
  else {
LAB_0020f24c:
    if (cmd == 0xd) {
      piVar4 = *(int **)(e + 0x90);
      if (piVar4 != (int *)0x0) {
        for (piVar10 = piVar4; (*piVar10 != 0 && (*(char **)(piVar10 + 2) != (char *)0x0));
            piVar10 = piVar10 + 8) {
          iVar3 = strcmp(*(char **)(piVar10 + 2),p);
          if (iVar3 == 0) {
            return *(int *)((long)piVar4 +
                           (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5));
          }
          uVar1 = uVar1 + 1;
        }
      }
      line = 0x57;
      iVar8 = 0x89;
      goto LAB_0020f238;
    }
  }
  puVar5 = *(uint **)(e + 0x90);
  if (puVar5 == (uint *)0x0) {
LAB_0020f210:
    line = 0x62;
    iVar8 = 0x8a;
    goto LAB_0020f238;
  }
  uVar7 = 0;
  for (puVar9 = puVar5;
      ((uVar2 = *puVar9, uVar2 != 0 && (*(long *)(puVar9 + 2) != 0)) && (uVar2 < (uint)i));
      puVar9 = puVar9 + 8) {
    uVar7 = (ulong)((int)uVar7 + 1);
  }
  if ((uint)i != uVar2) goto LAB_0020f210;
  uVar7 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
  switch(cmd) {
  case 0xc:
    iVar3 = *(int *)((long)puVar5 + uVar7 + 0x20);
    if (iVar3 == 0) {
      return uVar1;
    }
    iVar8 = 0;
    if (*(long *)((long)puVar5 + uVar7 + 0x28) != 0) {
      iVar8 = iVar3;
    }
    return iVar8;
  default:
    line = 0x79;
    iVar8 = 0x6e;
    goto LAB_0020f238;
  case 0xe:
    p = *(void **)((long)puVar5 + uVar7 + 8);
    goto LAB_0020f2d4;
  case 0xf:
    __src = *(char **)((long)puVar5 + uVar7 + 8);
    break;
  case 0x10:
    p = *(void **)((long)puVar5 + uVar7 + 0x10);
    if (p == (char *)0x0) {
      p = "";
    }
    goto LAB_0020f2d4;
  case 0x11:
    __src = *(char **)((long)puVar5 + uVar7 + 0x10);
    if (__src == (char *)0x0) {
      __src = "";
    }
    break;
  case 0x12:
    return *(int *)((long)puVar5 + uVar7 + 0x18);
  }
  strcpy(p,__src);
LAB_0020f2d4:
  sVar6 = strlen(p);
  return (int)sVar6;
}

