// 功能：功能未能确认；可见对 __throw_bad_cast、operator_new__ 的调用。
// rea decompile_all
// name: std::filebuf::underflow
// address: 0x10753cc
// body: available
// range: 0x10753cc-0x1075823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x107549c to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075768 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10757d8 to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107581c to 0x107cda0 std::__throw_ios_failure (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1075820 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::filebuf::underflow() */

ulong __thiscall std::filebuf::underflow(filebuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ulong uVar8;
  void *pvVar9;
  byte *pbVar10;
  char *pcVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  void *local_8;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (filebuf)0x0) {
    pbVar4 = *(byte **)(this + 0x10);
  }
  else {
    uVar14 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if ((int)uVar14 == -1) {
      return uVar14;
    }
    pbVar4 = *(byte **)(this + 0xa0);
    *(undefined8 *)(this + 0x28) = 0;
    *(byte **)(this + 8) = pbVar4;
    *(byte **)(this + 0x10) = pbVar4;
    *(byte **)(this + 0x18) = pbVar4;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (filebuf)0x0;
  }
  if (this[200] == (filebuf)0x0) {
    pbVar10 = *(byte **)(this + 0x18);
    pbVar7 = pbVar4;
  }
  else {
    pbVar7 = *(byte **)(this + 0xb8);
    pbVar10 = *(byte **)(this + 0xc0);
    if (*(byte **)(this + 8) != pbVar4) {
      pbVar7 = pbVar7 + 1;
    }
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(byte **)(this + 0x18) = pbVar10;
    *(byte **)(this + 0xb8) = pbVar7;
    *(byte **)(this + 0x10) = pbVar7;
    this[200] = (filebuf)0x0;
  }
  if (pbVar7 < pbVar10) goto LAB_01075518;
  if (*(ulong *)(this + 0xa8) < 2) {
    uVar14 = 1;
  }
  else {
    uVar14 = *(ulong *)(this + 0xa8) - 1;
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
      uVar15 = (uVar14 - 1) + (long)iVar3;
      uVar8 = uVar14;
    }
    else {
      uVar15 = (long)iVar3 * uVar14;
      uVar8 = uVar15;
    }
    sVar5 = *(long *)(this + 0xf0) - (long)*(void **)(this + 0xe8);
    lVar13 = uVar8 - sVar5;
    if ((long)uVar8 <= (long)sVar5) {
      lVar13 = 0;
    }
    if (((this[0xb1] != (filebuf)0x0) && (*(long *)(this + 0x18) == *(long *)(this + 8))) &&
       (sVar5 != 0)) {
      lVar13 = 0;
    }
    if (*(long *)(this + 0xe0) < (long)uVar15) {
      pvVar9 = operator_new__(uVar15);
      sVar12 = 0;
      if (sVar5 != 0) {
        memcpy(pvVar9,*(void **)(this + 0xe8),sVar5);
        sVar12 = sVar5;
      }
      if (*(void **)(this + 0xd8) != (void *)0x0) {
        operator_delete__(*(void **)(this + 0xd8));
      }
      *(void **)(this + 0xd8) = pvVar9;
      *(ulong *)(this + 0xe0) = uVar15;
    }
    else if (sVar5 == 0) {
      pvVar9 = *(void **)(this + 0xd8);
      sVar12 = 0;
    }
    else {
      memmove(*(void **)(this + 0xd8),*(void **)(this + 0xe8),sVar5);
      pvVar9 = *(void **)(this + 0xd8);
      sVar12 = sVar5;
    }
    pcVar11 = (char *)((long)pvVar9 + sVar12);
    *(void **)(this + 0xe8) = pvVar9;
    *(char **)(this + 0xf0) = pcVar11;
    iVar3 = 0;
    *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
    sVar5 = 0;
    if (0 < lVar13) goto LAB_010756b8;
    bVar1 = false;
    do {
      pvVar9 = *(void **)(this + 8);
      local_8 = pvVar9;
      if (*(char **)(this + 0xe8) < pcVar11) {
        iVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x20))
                          (*(long **)(this + 0xd0),this + 0x8c,*(char **)(this + 0xe8),pcVar11,
                           this + 0xe8,pvVar9,(long)pvVar9 + uVar14,&local_8);
        pvVar9 = *(void **)(this + 8);
        if (iVar3 == 3) goto LAB_0107571c;
LAB_01075690:
        sVar5 = (long)local_8 - (long)pvVar9;
        if (iVar3 == 2) goto LAB_010754e0;
      }
      else {
        if (iVar3 != 3) goto LAB_01075690;
LAB_0107571c:
        uVar15 = *(long *)(this + 0xf0) - (long)*(void **)(this + 0xd8);
        sVar5 = uVar14;
        if (uVar15 < uVar14) {
          sVar5 = uVar15;
        }
        memcpy(pvVar9,*(void **)(this + 0xd8),sVar5);
        *(size_t *)(this + 0xe8) = *(long *)(this + 0xd8) + sVar5;
      }
      if ((sVar5 == 0) <= bVar1) goto LAB_010754e0;
      pcVar11 = *(char **)(this + 0xf0);
      lVar13 = 1;
LAB_010756b8:
      if (*(long *)(this + 0xe0) < (long)(pcVar11 + (lVar13 - *(long *)(this + 0xd8)))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      lVar13 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),pcVar11,lVar13);
      if (lVar13 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        if (lVar13 == -1) goto LAB_010754e0;
      }
      pcVar11 = (char *)(*(long *)(this + 0xf0) + lVar13);
      *(char **)(this + 0xf0) = pcVar11;
    } while( true );
  }
  sVar5 = __basic_file<char>::xsgetn
                    ((__basic_file<char> *)(this + 0x70),*(char **)(this + 8),uVar14);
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
      this[0xb1] = (filebuf)0x0;
      return 0xffffffff;
    }
    goto LAB_01075468;
  }
  if ((long)sVar5 < 1) goto LAB_01075760;
LAB_010754e8:
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    pbVar7 = *(byte **)(this + 0xa0);
    *(byte **)(this + 8) = pbVar7;
    *(byte **)(this + 0x10) = pbVar7;
    *(byte **)(this + 0x18) = pbVar7;
  }
  else {
    pbVar7 = *(byte **)(this + 0xa0);
    *(byte **)(this + 8) = pbVar7;
    *(byte **)(this + 0x10) = pbVar7;
    *(byte **)(this + 0x18) = pbVar7 + sVar5;
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0xb1] = (filebuf)0x1;
LAB_01075518:
  return (ulong)*pbVar7;
LAB_010754e0:
  if ((long)sVar5 < 1) {
    if (!bVar1) {
      if (iVar3 == 2) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
      }
LAB_01075760:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
LAB_01075468:
    uVar6 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(this + 0x10) = uVar6;
    *(undefined8 *)(this + 0x18) = uVar6;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb1] = (filebuf)0x0;
    if (iVar3 == 1) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
    }
    return 0xffffffff;
  }
  goto LAB_010754e8;
}

