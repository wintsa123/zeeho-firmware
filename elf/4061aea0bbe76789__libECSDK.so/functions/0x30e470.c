// 功能：功能未能确认；可见对 x_GetEncodingCodePage、CMarkup::DecodeCharUTF16 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::TextEncoding::FindRaggedEnd
// address: 0x30e470
// body: available
// range: 0x30e470-0x30e9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30e9fc to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::TextEncoding::FindRaggedEnd(int&) */

undefined1 __thiscall ECSDK_MARKUP::TextEncoding::FindRaggedEnd(TextEncoding *this,int *param_1)

{
  int iVar1;
  ushort *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined1 uVar10;
  ushort *puVar11;
  long lVar12;
  long lVar13;
  int local_148;
  undefined1 auStack_140 [160];
  ushort *local_a0 [20];
  
  *param_1 = 0;
  iVar4 = x_GetEncodingCodePage(*(undefined8 *)(this + 0x20));
  if (iVar4 == 0x4b0) {
    local_a0[0] = (ushort *)(*(long *)(this + 0x40) + (long)*(int *)(this + 0x48) * 2 + -2);
    iVar4 = CMarkup::DecodeCharUTF16
                      (local_a0,(ushort *)(*(long *)(this + 0x40) + (long)*(int *)(this + 0x48) * 2)
                      );
    if (iVar4 == -1) {
      *param_1 = 2;
    }
    return 1;
  }
  iVar1 = *(int *)(this + 0x48);
  if (iVar4 == 0xfde9) {
    lVar13 = *(long *)(this + 0x40);
    lVar12 = (long)(iVar1 + -1);
    local_a0[0] = (ushort *)(lVar13 + lVar12);
    iVar4 = (int)(char *)(lVar13 + iVar1);
    if (iVar1 + -1 < 1) {
LAB_0030e5ac:
      *param_1 = iVar4 - (int)local_a0[0];
    }
    else {
      puVar2 = (ushort *)(lVar13 + lVar12 + -1);
      do {
        puVar11 = puVar2;
        iVar5 = CMarkup::DecodeCharUTF8((char **)local_a0,(char *)(lVar13 + iVar1));
        if (iVar5 != -1) goto LAB_0030e5ac;
        puVar2 = (ushort *)((long)puVar11 + -1);
        local_a0[0] = puVar11;
      } while ((ushort *)((lVar12 - (ulong)(iVar1 - 2)) + lVar13 + -2) !=
               (ushort *)((long)puVar11 + -1));
      *param_1 = iVar4 - (int)puVar11;
    }
    return 1;
  }
  if (iVar4 != 0x51d5) {
    if (iVar4 < 0x51d6) {
      if (iVar4 < 0x2714) {
        if ((iVar4 < 0x2711) && (iVar4 != 0x3a8)) {
          if (iVar4 < 0x3a9) {
            if ((iVar4 != 0x36a) && (iVar4 != 0x3a4)) goto LAB_0030e8e8;
          }
          else if ((iVar4 < 0x3b5) || ((0x3b6 < iVar4 && (iVar4 != 0x551)))) goto LAB_0030e8e8;
        }
      }
      else if (iVar4 < 0x4e25) {
        if (((iVar4 < 20000) && (iVar4 != 0x2718)) && (iVar4 != 0x2725)) goto LAB_0030e8e8;
      }
      else if (((iVar4 != 0x51c4) && (iVar4 != 0x51c8)) && (iVar4 != 0x5161)) {
LAB_0030e8e8:
        bVar3 = iVar4 == 0;
        iVar5 = 2;
LAB_0030e500:
        if (iVar1 < iVar5) {
          iVar5 = iVar1;
        }
        if (iVar5 == 0 || !bVar3) {
          return 1;
        }
        goto LAB_0030e670;
      }
    }
    else if (iVar4 != 0xc6f7) {
      if (iVar4 < 0xc6f8) {
        if (iVar4 != 0xc433) {
          if (iVar4 < 0xc434) {
            if ((iVar4 < 0xc42c) || ((0xc42e < iVar4 && (iVar4 != 0xc431)))) goto LAB_0030e8e8;
          }
          else if ((iVar4 < 0xc6f2) || ((0xc6f3 < iVar4 && (iVar4 != 0xc6f5)))) goto LAB_0030e8e8;
        }
      }
      else if (iVar4 != 0xcae0) {
        if (iVar4 < 0xcae1) {
          if (((iVar4 != 0xc6fb) && (iVar4 != 0xcadc)) && (iVar4 != 0xc6f9)) goto LAB_0030e8e8;
        }
        else if (iVar4 != 0xcec8) {
          bVar3 = true;
          iVar5 = 4;
          if (iVar4 == 0xd698) goto LAB_0030e500;
          if (iVar4 != 0xcaed) goto LAB_0030e8e8;
        }
      }
    }
  }
  iVar4 = 2;
  if (iVar1 < 2) {
    iVar4 = iVar1;
  }
  if (iVar4 == 0) {
    return 1;
  }
LAB_0030e670:
  std::__cxx11::string::assign((string *)this,"UTF-16");
  iVar4 = *(int *)(this + 0x48) << 1;
  *(int *)(this + 0x4c) = iVar4;
  if (0x3ffffffffffffffc < (ulong)(long)iVar4) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar9 = operator_new__((long)iVar4 << 1);
  local_148 = 0;
  iVar5 = PerformConversion(this,pvVar9,0);
  iVar4 = *param_1;
  iVar1 = *(int *)(this + 0x48);
  lVar13 = *(long *)(this + 0x40);
LAB_0030e6e4:
  if (iVar4 < 0x28) {
    do {
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
      *(int *)(this + 0x48) = iVar4;
      *(undefined4 *)(this + 0x4c) = 0x50;
      *(long *)(this + 0x40) = lVar13 + (iVar1 - iVar4);
      iVar6 = PerformConversion(this,auStack_140,0);
      if (iVar6 == 0) {
        iVar4 = *param_1;
      }
      else {
        iVar7 = memcmp(auStack_140,(void *)((long)pvVar9 + (long)(iVar5 - iVar6) * 2),
                       (long)(iVar6 << 1));
        iVar4 = *param_1;
        if ((iVar7 == 0) && (local_148 = local_148 + 1, 2 < local_148)) goto LAB_0030e7d8;
      }
      if (0x27 < iVar4) break;
    } while( true );
  }
  uVar10 = 0;
LAB_0030e768:
  operator_delete__(pvVar9);
  return uVar10;
LAB_0030e7d8:
  if (1 < iVar4) {
    iVar7 = 1;
    do {
      *(int *)(this + 0x48) = iVar7;
      *(undefined4 *)(this + 0x4c) = 0x50;
      *(long *)(this + 0x40) = lVar13 + (iVar1 - iVar4);
      iVar4 = PerformConversion(this,local_a0,0);
      if (iVar4 != 0) {
        iVar8 = *param_1;
        *(int *)(this + 0x48) = iVar8 - iVar7;
        *(int *)(this + 0x4c) = 0x50 - iVar4;
        *(long *)(this + 0x40) = lVar13 + ((iVar1 - iVar8) + iVar7);
        iVar8 = PerformConversion(this,(void *)((long)local_a0 + (long)iVar4 * 2),0);
        if ((*(int *)(this + 0x4c) != 0 && iVar4 + iVar8 == iVar6) &&
           (iVar4 = memcmp(auStack_140,local_a0,(long)iVar6), iVar4 == 0)) {
          *param_1 = *param_1 - iVar7;
          uVar10 = 1;
          goto LAB_0030e768;
        }
      }
      iVar4 = *param_1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  goto LAB_0030e6e4;
}

