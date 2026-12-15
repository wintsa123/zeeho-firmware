// 功能：功能未能确认；可见对 __throw_bad_cast、xsgetn 的调用。
// rea decompile_all
// name: std::filebuf::underflow
// address: 0x357fd0
// body: available
// range: 0x357fd0-0x35846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x358168 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35831c to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358448 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358454 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358468 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump tab
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::filebuf::underflow() */

ulong __thiscall std::filebuf::underflow(filebuf *this)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  byte *pbVar10;
  ulong uVar11;
  char *pcVar12;
  void *__src;
  void *__dest;
  size_t __n;
  char *__dest_00;
  ulong uVar13;
  long lVar14;
  void *local_8;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (filebuf)0x0) {
    pbVar6 = *(byte **)(this + 0x10);
    pbVar8 = pbVar6;
    if (this[200] == (filebuf)0x0) goto LAB_00357ffc;
LAB_003581b0:
    pbVar8 = *(byte **)(this + 0xb8);
    pbVar10 = *(byte **)(this + 0xc0);
    if (*(byte **)(this + 8) != pbVar6) {
      pbVar8 = pbVar8 + 1;
    }
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(byte **)(this + 0x10) = pbVar8;
    *(byte **)(this + 0x18) = pbVar10;
    *(byte **)(this + 0xb8) = pbVar8;
    this[200] = (filebuf)0x0;
  }
  else {
    uVar11 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if ((int)uVar11 == -1) {
      return uVar11;
    }
    pbVar6 = *(byte **)(this + 0xa0);
    *(byte **)(this + 8) = pbVar6;
    *(byte **)(this + 0x10) = pbVar6;
    *(byte **)(this + 0x18) = pbVar6;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (filebuf)0x0;
    pbVar8 = pbVar6;
    if (this[200] != (filebuf)0x0) goto LAB_003581b0;
LAB_00357ffc:
    pbVar10 = *(byte **)(this + 0x18);
  }
  if (pbVar8 < pbVar10) {
    return (ulong)*pbVar8;
  }
  uVar11 = *(ulong *)(this + 0xa8);
  if (uVar11 < 2) {
    uVar11 = 2;
  }
  uVar13 = uVar11 - 1;
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar4 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if (cVar4 != '\0') {
    uVar11 = __basic_file<char>::xsgetn
                       ((__basic_file<char> *)(this + 0x70),*(char **)(this + 8),uVar13);
    if (uVar11 != 0) {
      if (0 < (long)uVar11) goto LAB_003582c4;
      goto LAB_00358160;
    }
    iVar5 = 0;
LAB_00358330:
    uVar9 = *(undefined8 *)(this + 0xa0);
    if ((*(uint *)(this + 0x80) >> 4 & 1) != 0) {
      this[0xb1] = (filebuf)0x0;
      *(undefined8 *)(this + 8) = uVar9;
      *(undefined8 *)(this + 0x10) = uVar9;
      *(undefined8 *)(this + 0x18) = uVar9;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      return 0xffffffff;
    }
    goto LAB_0035833c;
  }
  iVar5 = (**(code **)(**(long **)(this + 0xd0) + 0x28))(*(long **)(this + 0xd0));
  if (iVar5 < 1) {
    iVar5 = (**(code **)(**(long **)(this + 0xd0) + 0x40))(*(long **)(this + 0xd0));
    uVar11 = (uVar11 - 2) + (long)iVar5;
    uVar7 = uVar13;
  }
  else {
    uVar11 = (long)iVar5 * uVar13;
    uVar7 = uVar11;
  }
  lVar2 = *(long *)(this + 0xe0);
  __n = *(long *)(this + 0xf0) - (long)*(void **)(this + 0xe8);
  lVar14 = uVar7 - __n;
  if (lVar14 == 0 || (long)uVar7 < (long)__n) {
    lVar14 = 0;
  }
  if ((this[0xb1] == (filebuf)0x0) || (*(long *)(this + 0x18) != *(long *)(this + 8))) {
    if (lVar2 < (long)uVar11) {
      __dest_00 = operator_new__(uVar11);
      if (__n != 0) goto LAB_00358400;
      goto LAB_00358380;
    }
    __dest_00 = *(char **)(this + 0xd8);
    if (__n != 0) goto LAB_003583a8;
  }
  else {
    if (__n == 0) {
      if (lVar2 < (long)uVar11) {
        __dest_00 = operator_new__(uVar11);
        goto LAB_00358380;
      }
    }
    else {
      if (lVar2 < (long)uVar11) {
        __dest_00 = operator_new__(uVar11);
        lVar14 = 0;
LAB_00358400:
        memcpy(__dest_00,*(void **)(this + 0xe8),__n);
LAB_00358380:
        if (*(void **)(this + 0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0xd8));
        }
        *(char **)(this + 0xd8) = __dest_00;
        *(ulong *)(this + 0xe0) = uVar11;
        goto LAB_003580b0;
      }
      __dest_00 = *(char **)(this + 0xd8);
      lVar14 = 0;
LAB_003583a8:
      memmove(__dest_00,*(void **)(this + 0xe8),__n);
    }
    __dest_00 = *(char **)(this + 0xd8);
  }
LAB_003580b0:
  pcVar12 = __dest_00 + __n;
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
  *(char **)(this + 0xe8) = __dest_00;
  *(char **)(this + 0xf0) = pcVar12;
  if (lVar14 != 0) {
    iVar5 = 0;
    goto LAB_003580e4;
  }
  local_8 = *(void **)(this + 8);
  iVar5 = 0;
  if (__dest_00 < pcVar12) {
    bVar3 = false;
    goto LAB_00358200;
  }
  do {
    while( true ) {
      __dest_00 = *(char **)(this + 0xd8);
      lVar14 = 1;
      pcVar12 = *(char **)(this + 0xf0);
LAB_003580e4:
      if (*(long *)(this + 0xe0) < (long)(pcVar12 + (lVar14 - (long)__dest_00))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      lVar14 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),pcVar12,lVar14);
      if (lVar14 == 0) {
        bVar3 = true;
      }
      else {
        if (lVar14 == -1) goto LAB_00358160;
        bVar3 = false;
      }
      __dest_00 = *(char **)(this + 0xe8);
      __dest = *(void **)(this + 8);
      pcVar12 = (char *)(*(long *)(this + 0xf0) + lVar14);
      *(char **)(this + 0xf0) = pcVar12;
      local_8 = __dest;
      if (pcVar12 <= __dest_00) break;
LAB_00358200:
      iVar5 = (**(code **)(**(long **)(this + 0xd0) + 0x20))
                        (*(long **)(this + 0xd0),this + 0x8c,__dest_00,pcVar12,this + 0xe8,local_8,
                         (long)local_8 + uVar13,&local_8);
      __dest = *(void **)(this + 8);
      if (iVar5 == 3) goto LAB_00358238;
LAB_00358138:
      uVar11 = (long)local_8 - (long)__dest;
      if (iVar5 == 2) {
        if (0 < (long)uVar11) goto LAB_003582c4;
        if (!bVar3) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
        }
        goto LAB_00358330;
      }
      bVar1 = bVar3;
      if (uVar11 != 0) {
        bVar1 = true;
      }
      if (bVar1) goto LAB_00358154;
    }
    if (iVar5 != 3) goto LAB_00358138;
LAB_00358238:
    __src = *(void **)(this + 0xd8);
    uVar11 = *(long *)(this + 0xf0) - (long)__src;
    if (uVar13 < uVar11) {
      uVar11 = uVar13;
LAB_0035827c:
      memcpy(__dest,__src,uVar11);
      __src = *(void **)(this + 0xd8);
    }
    else if (uVar11 != 0) goto LAB_0035827c;
    *(ulong *)(this + 0xe8) = (long)__src + uVar11;
    bVar1 = bVar3;
    if (uVar11 != 0) {
      bVar1 = true;
    }
  } while (!bVar1);
LAB_00358154:
  if (0 < (long)uVar11) {
LAB_003582c4:
    pbVar8 = *(byte **)(this + 0xa0);
    if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
      *(byte **)(this + 8) = pbVar8;
      *(byte **)(this + 0x10) = pbVar8;
      *(byte **)(this + 0x18) = pbVar8;
    }
    else {
      *(byte **)(this + 8) = pbVar8;
      *(byte **)(this + 0x10) = pbVar8;
      *(byte **)(this + 0x18) = pbVar8 + uVar11;
    }
    this[0xb1] = (filebuf)0x1;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    return (ulong)*pbVar8;
  }
  if (!bVar3) {
LAB_00358160:
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow error reading the file");
  }
  uVar9 = *(undefined8 *)(this + 0xa0);
LAB_0035833c:
  *(undefined8 *)(this + 8) = uVar9;
  *(undefined8 *)(this + 0x10) = uVar9;
  *(undefined8 *)(this + 0x18) = uVar9;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0xb1] = (filebuf)0x0;
  if (iVar5 == 1) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
  }
  return 0xffffffff;
}

