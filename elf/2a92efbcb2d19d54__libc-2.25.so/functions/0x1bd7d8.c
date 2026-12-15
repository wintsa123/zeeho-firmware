// 功能：功能未能确认；可见对 getpagesize、CallSupervisor 的调用。
// rea decompile_all
// name: getcwd
// address: 0x1bd7d8
// body: available
// range: 0x1bd7d8-0x1bdeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1bdea4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bd97c) */
/* WARNING: Removing unreachable block (ram,0x001bd96c) */
/* WARNING: Removing unreachable block (ram,0x001bde68) */
/* WARNING: Removing unreachable block (ram,0x001bdbd0) */
/* WARNING: Removing unreachable block (ram,0x001bd984) */
/* WARNING: Removing unreachable block (ram,0x001bde10) */
/* WARNING: Removing unreachable block (ram,0x001bde1c) */
/* WARNING: Removing unreachable block (ram,0x001bd998) */
/* WARNING: Removing unreachable block (ram,0x001bd99c) */
/* WARNING: Removing unreachable block (ram,0x001bd9a8) */
/* WARNING: Removing unreachable block (ram,0x001bdd60) */
/* WARNING: Removing unreachable block (ram,0x001bdd68) */
/* WARNING: Removing unreachable block (ram,0x001bd9c0) */
/* WARNING: Removing unreachable block (ram,0x001bd9c8) */
/* WARNING: Removing unreachable block (ram,0x001bd9dc) */
/* WARNING: Removing unreachable block (ram,0x001bd9ec) */
/* WARNING: Removing unreachable block (ram,0x001bdbf0) */
/* WARNING: Removing unreachable block (ram,0x001bdbf8) */
/* WARNING: Removing unreachable block (ram,0x001bdc04) */
/* WARNING: Removing unreachable block (ram,0x001bd9f8) */
/* WARNING: Removing unreachable block (ram,0x001bda08) */
/* WARNING: Removing unreachable block (ram,0x001bdaa0) */
/* WARNING: Removing unreachable block (ram,0x001bdac0) */
/* WARNING: Removing unreachable block (ram,0x001bdad0) */
/* WARNING: Removing unreachable block (ram,0x001bdadc) */
/* WARNING: Removing unreachable block (ram,0x001bdaec) */
/* WARNING: Removing unreachable block (ram,0x001bdb0c) */
/* WARNING: Removing unreachable block (ram,0x001bdea8) */
/* WARNING: Removing unreachable block (ram,0x001bdb14) */
/* WARNING: Removing unreachable block (ram,0x001bdb20) */
/* WARNING: Removing unreachable block (ram,0x001bdb3c) */
/* WARNING: Removing unreachable block (ram,0x001bdb70) */
/* WARNING: Removing unreachable block (ram,0x001bdbac) */
/* WARNING: Removing unreachable block (ram,0x001bdbb0) */
/* WARNING: Removing unreachable block (ram,0x001bdd8c) */
/* WARNING: Removing unreachable block (ram,0x001bdd9c) */
/* WARNING: Removing unreachable block (ram,0x001bde54) */
/* WARNING: Removing unreachable block (ram,0x001bdbb4) */
/* WARNING: Removing unreachable block (ram,0x001bde44) */
/* WARNING: Removing unreachable block (ram,0x001bdbe4) */
/* WARNING: Removing unreachable block (ram,0x001bdbe8) */
/* WARNING: Removing unreachable block (ram,0x001bda18) */
/* WARNING: Removing unreachable block (ram,0x001bda30) */
/* WARNING: Removing unreachable block (ram,0x001bda38) */
/* WARNING: Removing unreachable block (ram,0x001bdc08) */
/* WARNING: Removing unreachable block (ram,0x001bda3c) */
/* WARNING: Removing unreachable block (ram,0x001bdd18) */
/* WARNING: Removing unreachable block (ram,0x001bdc14) */
/* WARNING: Type propagation algorithm not settling */

char * getcwd(char *__buf,size_t __size)

{
  __dev_t _Var1;
  __ino_t _Var2;
  int iVar3;
  char *__ptr;
  undefined4 uVar4;
  size_t __size_00;
  undefined *puVar5;
  long lVar6;
  undefined4 local_b4;
  char *local_b0;
  size_t local_a0;
  char *local_98;
  __dev_t local_80;
  __ino_t local_78;
  
  if (__size == 0) {
    if (__buf != (char *)0x0) {
      puVar5 = PTR_00246e40;
      lVar6 = tpidr_el0;
      *(undefined4 *)(puVar5 + lVar6) = 0x16;
      return (char *)0x0;
    }
    iVar3 = getpagesize();
    if (iVar3 < 0x1000) {
      iVar3 = 0x1000;
    }
    __size_00 = (long)iVar3;
LAB_001bd810:
    __ptr = malloc(__size_00);
    if (__ptr == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    __size_00 = __size;
    if (__buf == (char *)0x0) goto LAB_001bd810;
    __ptr = __buf;
  }
  CallSupervisor(0);
  iVar3 = (int)__ptr;
  if (__ptr < (char *)0xfffffffffffff001) {
    if (iVar3 < 1) {
      puVar5 = PTR_00246e40;
      lVar6 = tpidr_el0;
      if (iVar3 != 0) {
        iVar3 = *(int *)(puVar5 + lVar6);
        goto LAB_001bda60;
      }
      goto LAB_001bdcbc;
    }
    lVar6 = tpidr_el0;
    puVar5 = PTR_00246e40;
    if (*__ptr == '/') {
      if (__size == 0 && __buf == (char *)0x0) {
        __buf = realloc(__ptr,(long)iVar3);
      }
      if (__buf != (char *)0x0) {
        __ptr = __buf;
      }
      return __ptr;
    }
    if (__size == 0 && __buf == (char *)0x0) goto LAB_001bd8a0;
LAB_001bd888:
    if (__size == 0) {
      *(undefined4 *)(puVar5 + lVar6) = 0x16;
      return (char *)0x0;
    }
    local_b4 = *(undefined4 *)(puVar5 + lVar6);
    local_a0 = __size;
    local_98 = __ptr;
  }
  else {
    puVar5 = PTR_00246e40;
    lVar6 = tpidr_el0;
    iVar3 = -iVar3;
    *(int *)(puVar5 + lVar6) = iVar3;
LAB_001bda60:
    if (iVar3 != 0x24) {
      if ((iVar3 == 0x22) && (__buf == (char *)0x0 && __size == 0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("errno != ERANGE || buf != NULL || size != 0",
                      "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
      }
      if (__buf == (char *)0x0) {
        free(__ptr);
        return (char *)0x0;
      }
      return (char *)0x0;
    }
LAB_001bdcbc:
    if (__size != 0 || __buf != (char *)0x0) goto LAB_001bd888;
LAB_001bd8a0:
    free(__ptr);
    local_b4 = *(undefined4 *)(puVar5 + lVar6);
    __ptr = malloc(0x1001);
    if (__ptr == (char *)0x0) {
      local_98 = (char *)0x0;
      goto LAB_001bdc40;
    }
    local_a0 = 0x1001;
    local_98 = (char *)0x0;
  }
  local_b0 = __ptr + (local_a0 - 1);
  __ptr[local_a0 - 1] = '\0';
  iVar3 = __lxstat64(0,".",(stat *)&local_80);
  _Var2 = local_78;
  _Var1 = local_80;
  if (iVar3 < 0) {
    uVar4 = *(undefined4 *)(puVar5 + lVar6);
  }
  else {
    iVar3 = __lxstat64(0,"/",(stat *)&local_80);
    if (iVar3 < 0) {
      uVar4 = *(undefined4 *)(puVar5 + lVar6);
    }
    else {
      if (_Var2 == local_78 && _Var1 == local_80) {
        if (__ptr + (local_a0 - 1) == local_b0) {
          local_b0 = __ptr + (local_a0 - 2);
          (__ptr + (local_a0 - 1))[-1] = '/';
        }
        memmove(__ptr,local_b0,(size_t)(__ptr + (local_a0 - (long)local_b0)));
        if (__size == 0) {
          local_98 = realloc(__ptr,(size_t)(__ptr + (local_a0 - (long)local_b0)));
        }
        if (local_98 != (char *)0x0) {
          __ptr = local_98;
        }
        *(undefined4 *)(puVar5 + lVar6) = local_b4;
        return __ptr;
      }
      CallSupervisor(0);
      uVar4 = 100;
      *(undefined4 *)(puVar5 + lVar6) = 100;
    }
  }
  if (local_98 == (char *)0x0) {
    free(__ptr);
  }
  *(undefined4 *)(puVar5 + lVar6) = uVar4;
LAB_001bdc40:
  if (__size == 0 || __buf != (char *)0x0) {
    return (char *)0x0;
  }
  free(local_98);
  return (char *)0x0;
}

