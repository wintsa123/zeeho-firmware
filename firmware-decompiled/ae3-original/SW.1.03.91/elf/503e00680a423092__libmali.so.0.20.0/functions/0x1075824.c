// 功能：功能未能确认；可见对 __throw_bad_cast、operator_new__ 的调用。
// rea decompile_all
// name: std::wfilebuf::underflow
// address: 0x1075824
// body: available
// range: 0x1075824-0x1075c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10758f4 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075bcc to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075c3c to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075c80 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075c84 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::wfilebuf::underflow() */

ulong __thiscall std::wfilebuf::underflow(wfilebuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  size_t sVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *__dest;
  uint *puVar8;
  char *pcVar9;
  uint *puVar10;
  wchar_t *__s1;
  size_t sVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  wchar_t *local_8;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (wfilebuf)0x0) {
    puVar4 = *(uint **)(this + 0x10);
  }
  else {
    uVar12 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if ((int)uVar12 == -1) {
      return uVar12;
    }
    puVar4 = *(uint **)(this + 0xa0);
    *(undefined8 *)(this + 0x28) = 0;
    *(uint **)(this + 8) = puVar4;
    *(uint **)(this + 0x10) = puVar4;
    *(uint **)(this + 0x18) = puVar4;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (wfilebuf)0x0;
  }
  if (this[200] == (wfilebuf)0x0) {
    puVar8 = *(uint **)(this + 0x18);
  }
  else {
    puVar10 = *(uint **)(this + 8);
    puVar8 = *(uint **)(this + 0xc0);
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    puVar4 = (uint *)(*(long *)(this + 0xb8) + (ulong)(puVar10 != puVar4) * 4);
    *(uint **)(this + 0x18) = puVar8;
    this[200] = (wfilebuf)0x0;
    *(uint **)(this + 0xb8) = puVar4;
    *(uint **)(this + 0x10) = puVar4;
  }
  if (puVar4 < puVar8) goto LAB_01075970;
  if (*(ulong *)(this + 0xa8) < 2) {
    uVar12 = 1;
  }
  else {
    uVar12 = *(ulong *)(this + 0xa8) - 1;
  }
  if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  cVar2 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x28))(*(long **)(this + 0xd0));
    if (iVar3 < 1) {
      iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x40))(*(long **)(this + 0xd0));
      uVar13 = (uVar12 - 1) + (long)iVar3;
      uVar7 = uVar12;
    }
    else {
      uVar13 = (long)iVar3 * uVar12;
      uVar7 = uVar13;
    }
    sVar5 = *(long *)(this + 0xf0) - (long)*(void **)(this + 0xe8);
    lVar14 = uVar7 - sVar5;
    if ((long)uVar7 <= (long)sVar5) {
      lVar14 = 0;
    }
    if (((this[0xb1] != (wfilebuf)0x0) && (*(long *)(this + 0x18) == *(long *)(this + 8))) &&
       (sVar5 != 0)) {
      lVar14 = 0;
    }
    if (*(long *)(this + 0xe0) < (long)uVar13) {
      __dest = operator_new__(uVar13);
      sVar11 = 0;
      if (sVar5 != 0) {
        memcpy(__dest,*(void **)(this + 0xe8),sVar5);
        sVar11 = sVar5;
      }
      if (*(void **)(this + 0xd8) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0xd8));
      }
      *(void **)(this + 0xd8) = __dest;
      *(ulong *)(this + 0xe0) = uVar13;
    }
    else if (sVar5 == 0) {
      __dest = *(void **)(this + 0xd8);
      sVar11 = 0;
    }
    else {
      memmove(*(void **)(this + 0xd8),*(void **)(this + 0xe8),sVar5);
      __dest = *(void **)(this + 0xd8);
      sVar11 = sVar5;
    }
    pcVar9 = (char *)((long)__dest + sVar11);
    *(void **)(this + 0xe8) = __dest;
    *(char **)(this + 0xf0) = pcVar9;
    *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
    iVar3 = 0;
    sVar5 = 0;
    if (0 < lVar14) goto LAB_01075b1c;
    bVar1 = false;
    do {
      __s1 = *(wchar_t **)(this + 8);
      local_8 = __s1;
      if (*(char **)(this + 0xe8) < pcVar9) {
        iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x20))
                          (*(long **)(this + 0xd0),this + 0x8c,*(char **)(this + 0xe8),pcVar9,
                           this + 0xe8,__s1,__s1 + uVar12,&local_8);
        __s1 = *(wchar_t **)(this + 8);
        if (iVar3 == 3) goto LAB_01075b80;
LAB_01075af0:
        sVar5 = (long)local_8 - (long)__s1 >> 2;
        if (iVar3 == 2) goto LAB_01075938;
      }
      else {
        if (iVar3 != 3) goto LAB_01075af0;
LAB_01075b80:
        uVar13 = *(long *)(this + 0xf0) - (long)*(wchar_t **)(this + 0xd8);
        sVar5 = uVar12;
        if (uVar13 < uVar12) {
          sVar5 = uVar13;
        }
        wmemcpy(__s1,*(wchar_t **)(this + 0xd8),sVar5);
        *(size_t *)(this + 0xe8) = *(long *)(this + 0xd8) + sVar5;
      }
      if ((sVar5 == 0) <= bVar1) goto LAB_01075938;
      pcVar9 = *(char **)(this + 0xf0);
      lVar14 = 1;
LAB_01075b1c:
      if (*(long *)(this + 0xe0) < (long)(pcVar9 + (lVar14 - *(long *)(this + 0xd8)))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      lVar14 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),pcVar9,lVar14);
      if (lVar14 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        if (lVar14 == -1) goto LAB_01075938;
      }
      pcVar9 = (char *)(*(long *)(this + 0xf0) + lVar14);
      *(char **)(this + 0xf0) = pcVar9;
    } while( true );
  }
  sVar5 = __basic_file<char>::xsgetn
                    ((__basic_file<char> *)(this + 0x70),*(char **)(this + 8),uVar12);
  if (sVar5 == 0) {
    iVar3 = 0;
    if ((*(uint *)(this + 0x80) >> 4 & 1) != 0) {
      uVar6 = *(undefined8 *)(this + 0xa0);
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 8) = uVar6;
      *(undefined8 *)(this + 0x10) = uVar6;
      *(undefined8 *)(this + 0x18) = uVar6;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      this[0xb1] = (wfilebuf)0x0;
      return 0xffffffff;
    }
    goto LAB_010758c0;
  }
  if ((long)sVar5 < 1) goto LAB_01075bc4;
LAB_01075940:
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    puVar4 = *(uint **)(this + 0xa0);
    *(uint **)(this + 8) = puVar4;
    *(uint **)(this + 0x10) = puVar4;
    *(uint **)(this + 0x18) = puVar4;
  }
  else {
    puVar4 = *(uint **)(this + 0xa0);
    *(uint **)(this + 8) = puVar4;
    *(uint **)(this + 0x10) = puVar4;
    *(uint **)(this + 0x18) = puVar4 + sVar5;
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0xb1] = (wfilebuf)0x1;
LAB_01075970:
  return (ulong)*puVar4;
LAB_01075938:
  if ((long)sVar5 < 1) {
    if (!bVar1) {
      if (iVar3 == 2) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
      }
LAB_01075bc4:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
LAB_010758c0:
    uVar6 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(this + 0x10) = uVar6;
    *(undefined8 *)(this + 0x18) = uVar6;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb1] = (wfilebuf)0x0;
    if (iVar3 == 1) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
    }
    return 0xffffffff;
  }
  goto LAB_01075940;
}

