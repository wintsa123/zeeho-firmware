// 功能：功能未能确认；可见对 __throw_bad_cast、xsgetn 的调用。
// rea decompile_all
// name: std::wfilebuf::underflow
// address: 0x358b08
// body: available
// range: 0x358b08-0x358fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x358d84 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358ebc to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358f88 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358f94 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358fa8 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump tab
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::wfilebuf::underflow() */

ulong __thiscall std::wfilebuf::underflow(wfilebuf *this)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  wchar_t *__s2;
  wchar_t *__s1;
  size_t __n;
  char *__dest;
  ulong uVar12;
  long lVar13;
  wchar_t *local_8;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (wfilebuf)0x0) {
    puVar7 = *(uint **)(this + 0x10);
    if (this[200] == (wfilebuf)0x0) goto LAB_00358b34;
LAB_00358b84:
    *(uint **)(this + 0x18) = *(uint **)(this + 0xc0);
    puVar7 = (uint *)(*(long *)(this + 0xb8) + (ulong)(*(uint **)(this + 8) != puVar7) * 4);
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(uint **)(this + 0x10) = puVar7;
    *(uint **)(this + 0xb8) = puVar7;
    this[200] = (wfilebuf)0x0;
    if (puVar7 < *(uint **)(this + 0xc0)) goto LAB_00358b40;
  }
  else {
    uVar10 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if ((int)uVar10 == -1) {
      return uVar10;
    }
    puVar7 = *(uint **)(this + 0xa0);
    *(uint **)(this + 8) = puVar7;
    *(uint **)(this + 0x10) = puVar7;
    *(uint **)(this + 0x18) = puVar7;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (wfilebuf)0x0;
    if (this[200] != (wfilebuf)0x0) goto LAB_00358b84;
LAB_00358b34:
    if (puVar7 < *(uint **)(this + 0x18)) {
LAB_00358b40:
      return (ulong)*puVar7;
    }
  }
  uVar10 = *(ulong *)(this + 0xa8);
  if (uVar10 < 2) {
    uVar10 = 2;
  }
  uVar12 = uVar10 - 1;
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar5 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if (cVar5 != '\0') {
    uVar10 = __basic_file<char>::xsgetn
                       ((__basic_file<char> *)(this + 0x70),*(char **)(this + 8),uVar12);
    if (uVar10 != 0) {
      if (0 < (long)uVar10) goto LAB_00358d98;
      goto LAB_00358d7c;
    }
    iVar6 = 0;
LAB_00358e80:
    uVar9 = *(undefined8 *)(this + 0xa0);
    if ((*(uint *)(this + 0x80) >> 4 & 1) != 0) {
      this[0xb1] = (wfilebuf)0x0;
      *(undefined8 *)(this + 8) = uVar9;
      *(undefined8 *)(this + 0x10) = uVar9;
      *(undefined8 *)(this + 0x18) = uVar9;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      return 0xffffffff;
    }
    goto LAB_00358d20;
  }
  iVar6 = (**(code **)(**(long **)(this + 0xd0) + 0x28))(*(long **)(this + 0xd0));
  if (iVar6 < 1) {
    iVar6 = (**(code **)(**(long **)(this + 0xd0) + 0x40))(*(long **)(this + 0xd0));
    uVar10 = (uVar10 - 2) + (long)iVar6;
    uVar8 = uVar12;
  }
  else {
    uVar10 = (long)iVar6 * uVar12;
    uVar8 = uVar10;
  }
  lVar2 = *(long *)(this + 0xe0);
  __n = *(long *)(this + 0xf0) - (long)*(void **)(this + 0xe8);
  lVar13 = uVar8 - __n;
  if (lVar13 == 0 || (long)uVar8 < (long)__n) {
    lVar13 = 0;
  }
  if ((this[0xb1] == (wfilebuf)0x0) || (*(long *)(this + 0x18) != *(long *)(this + 8))) {
    if (lVar2 < (long)uVar10) {
      __dest = operator_new__(uVar10);
      if (__n != 0) goto LAB_00358f48;
      goto LAB_00358efc;
    }
    __dest = *(char **)(this + 0xd8);
    if (__n != 0) goto LAB_00358f24;
  }
  else {
    if (__n == 0) {
      if (lVar2 < (long)uVar10) {
        __dest = operator_new__(uVar10);
        goto LAB_00358efc;
      }
    }
    else {
      if (lVar2 < (long)uVar10) {
        __dest = operator_new__(uVar10);
        lVar13 = 0;
LAB_00358f48:
        memcpy(__dest,*(void **)(this + 0xe8),__n);
LAB_00358efc:
        if (*(void **)(this + 0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0xd8));
        }
        *(char **)(this + 0xd8) = __dest;
        *(ulong *)(this + 0xe0) = uVar10;
        goto LAB_00358c5c;
      }
      __dest = *(char **)(this + 0xd8);
      lVar13 = 0;
LAB_00358f24:
      memmove(__dest,*(void **)(this + 0xe8),__n);
    }
    __dest = *(char **)(this + 0xd8);
  }
LAB_00358c5c:
  pcVar11 = __dest + __n;
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
  *(char **)(this + 0xe8) = __dest;
  *(char **)(this + 0xf0) = pcVar11;
  if (lVar13 != 0) {
    iVar6 = 0;
    goto LAB_00358c94;
  }
  local_8 = *(wchar_t **)(this + 8);
  iVar6 = 0;
  if (__dest < pcVar11) {
    bVar4 = false;
    goto LAB_00358de0;
  }
  do {
    while( true ) {
      __dest = *(char **)(this + 0xd8);
      lVar13 = 1;
      pcVar11 = *(char **)(this + 0xf0);
LAB_00358c94:
      if (*(long *)(this + 0xe0) < (long)(pcVar11 + (lVar13 - (long)__dest))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      lVar13 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),pcVar11,lVar13);
      if (lVar13 == 0) {
        bVar4 = true;
      }
      else {
        if (lVar13 == -1) goto LAB_00358d7c;
        bVar4 = false;
      }
      __dest = *(char **)(this + 0xe8);
      __s1 = *(wchar_t **)(this + 8);
      pcVar11 = (char *)(*(long *)(this + 0xf0) + lVar13);
      *(char **)(this + 0xf0) = pcVar11;
      local_8 = __s1;
      if (pcVar11 <= __dest) break;
LAB_00358de0:
      iVar6 = (**(code **)(**(long **)(this + 0xd0) + 0x20))
                        (*(long **)(this + 0xd0),this + 0x8c,__dest,pcVar11,this + 0xe8,local_8,
                         local_8 + uVar12,&local_8);
      __s1 = *(wchar_t **)(this + 8);
      if (iVar6 == 3) goto LAB_00358e18;
LAB_00358ce8:
      lVar13 = (long)local_8 - (long)__s1;
      uVar10 = lVar13 >> 2;
      if (iVar6 == 2) {
        if (0 < lVar13) goto LAB_00358d98;
        if (!bVar4) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
        }
        goto LAB_00358e80;
      }
      bVar1 = bVar4;
      if (lVar13 != 0) {
        bVar1 = true;
      }
      if (bVar1) goto LAB_00358d08;
    }
    if (iVar6 != 3) goto LAB_00358ce8;
LAB_00358e18:
    __s2 = *(wchar_t **)(this + 0xd8);
    uVar10 = *(long *)(this + 0xf0) - (long)__s2;
    if (uVar12 < uVar10) {
      uVar10 = uVar12;
LAB_00358e5c:
      wmemcpy(__s1,__s2,uVar10);
      __s2 = *(wchar_t **)(this + 0xd8);
    }
    else if (uVar10 != 0) goto LAB_00358e5c;
    *(ulong *)(this + 0xe8) = (long)__s2 + uVar10;
    bVar1 = bVar4;
    if (uVar10 != 0) {
      bVar1 = true;
    }
  } while (!bVar1);
LAB_00358d08:
  if (0 < (long)uVar10) {
LAB_00358d98:
    puVar7 = *(uint **)(this + 0xa0);
    if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
      *(uint **)(this + 8) = puVar7;
      *(uint **)(this + 0x10) = puVar7;
      *(uint **)(this + 0x18) = puVar7;
    }
    else {
      *(uint **)(this + 8) = puVar7;
      *(uint **)(this + 0x10) = puVar7;
      *(uint **)(this + 0x18) = puVar7 + uVar10;
    }
    this[0xb1] = (wfilebuf)0x1;
    uVar3 = *puVar7;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    return (ulong)uVar3;
  }
  if (!bVar4) {
LAB_00358d7c:
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow error reading the file");
  }
  uVar9 = *(undefined8 *)(this + 0xa0);
LAB_00358d20:
  *(undefined8 *)(this + 8) = uVar9;
  *(undefined8 *)(this + 0x10) = uVar9;
  *(undefined8 *)(this + 0x18) = uVar9;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0xb1] = (wfilebuf)0x0;
  if (iVar6 == 1) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
  }
  return 0xffffffff;
}

