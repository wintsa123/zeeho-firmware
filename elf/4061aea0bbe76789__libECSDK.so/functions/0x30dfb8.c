// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::TextEncoding::PerformConversion
// address: 0x30dfb8
// body: available
// range: 0x30dfb8-0x30e447 inclusive
// range: 0x30e46c-0x30e46f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30e46c to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::TextEncoding::PerformConversion(void*, ECSDK_MARKUP::MCD_CSTR) */

void __thiscall
ECSDK_MARKUP::TextEncoding::PerformConversion(TextEncoding *this,ushort *param_1,char *param_3)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  int local_2c;
  ushort *local_28;
  ushort *local_20 [2];
  ushort auStack_10 [8];
  
  local_2c = 0;
  if (param_3 != (char *)0x0) {
    sVar6 = strlen(param_3);
    std::__cxx11::string::_M_replace((string *)this,0,*(ulong *)(this + 8),param_3,sVar6);
  }
  iVar3 = x_GetEncodingCodePage(*(undefined8 *)this);
  iVar8 = (int)param_1;
  if (iVar3 == -1) {
    iVar3 = x_GetEncodingCodePage(*(undefined8 *)(this + 0x20));
    if (iVar3 == -1) {
      *(undefined4 *)(this + 0x50) = 0;
LAB_0030e2e4:
      uVar5 = IConv(this,iVar8,1);
      *(undefined4 *)(this + 0x4c) = uVar5;
      return;
    }
    *(undefined4 *)(this + 0x50) = 0;
    if (iVar3 != 0xfded) {
      if (iVar3 != 0x4b0) goto LAB_0030e2e4;
      local_20[0] = *(ushort **)(this + 0x40);
LAB_0030e218:
      local_2c = IConv(this,iVar8,1);
      goto LAB_0030e22c;
    }
LAB_0030e2c8:
    local_2c = IConv(this,iVar8,1);
  }
  else {
    iVar4 = x_GetEncodingCodePage(*(undefined8 *)(this + 0x20));
    *(undefined4 *)(this + 0x50) = 0;
    if (iVar4 == -1) {
      if (iVar3 != 0x4b0) {
        if (iVar3 == 0xfded) {
          uVar11 = (ulong)*(int *)(this + 0x48);
LAB_0030e0d8:
          if (0x3ffffffffffffffc < uVar11) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          puVar7 = operator_new__(uVar11 << 1);
          local_20[0] = auStack_10;
          FUN_0030b5f0((string *)local_20,*(long *)this,*(long *)this + *(long *)(this + 8));
                    /* try { // try from 0030e11c to 0030e183 has its CatchHandler @ 0030e448 */
          std::__cxx11::string::assign((string *)this,"UTF-16BE");
          std::__cxx11::string::assign((string *)this,"UTF-16LE");
          *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x48);
          iVar3 = IConv(this,(int)puVar7,2);
          std::__cxx11::string::_M_assign((string *)this,(string *)local_20);
          puVar1 = puVar7 + iVar3;
          local_28 = puVar7;
          if (puVar7 != puVar1) {
            do {
              iVar3 = CMarkup::DecodeCharUTF16(&local_28,puVar1);
              if (iVar3 == -1) {
                iVar3 = 0x3f;
              }
              if (param_1 != (ushort *)0x0) {
                *(int *)param_1 = iVar3;
                param_1 = param_1 + 2;
              }
              local_2c = local_2c + 1;
            } while (local_28 != puVar1);
          }
          operator_delete__(puVar7);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
          *(int *)(this + 0x4c) = local_2c;
          return;
        }
        goto LAB_0030e2e4;
      }
    }
    else {
      if (iVar4 == 0xfded) {
        piVar9 = *(int **)(this + 0x40);
        piVar2 = piVar9 + *(int *)(this + 0x48);
        if (iVar3 == 0xfde9) {
          if (piVar9 != piVar2) {
            do {
              piVar10 = piVar9 + 1;
              CMarkup::EncodeCharUTF8(*piVar9,(char *)param_1,&local_2c);
              piVar9 = piVar10;
            } while (piVar2 != piVar10);
          }
LAB_0030e0a8:
          *(int *)(this + 0x4c) = local_2c;
          return;
        }
        if (iVar3 == 0x4b0) {
          if (piVar9 != piVar2) {
            do {
              piVar10 = piVar9 + 1;
              CMarkup::EncodeCharUTF16(*piVar9,param_1,&local_2c);
              piVar9 = piVar10;
            } while (piVar2 != piVar10);
          }
          goto LAB_0030e0a8;
        }
        goto LAB_0030e2c8;
      }
      if (iVar4 == 0x4b0) {
        local_20[0] = *(ushort **)(this + 0x40);
        puVar1 = local_20[0] + *(int *)(this + 0x48);
        if (iVar3 == 0xfded) {
          if (local_20[0] == puVar1) goto LAB_0030e0a8;
          do {
            iVar3 = CMarkup::DecodeCharUTF16(local_20,puVar1);
            if (iVar3 == -1) {
              iVar3 = 0x3f;
            }
            if (param_1 != (ushort *)0x0) {
              *(int *)(param_1 + (long)local_2c * 2) = iVar3;
            }
            local_2c = local_2c + 1;
          } while (local_20[0] != puVar1);
          goto LAB_0030e22c;
        }
        if (iVar3 == 0xfde9) {
          if (local_20[0] != puVar1) {
            do {
              iVar3 = CMarkup::DecodeCharUTF16(local_20,puVar1);
              if (iVar3 == -1) {
                iVar3 = 0x3f;
              }
              CMarkup::EncodeCharUTF8(iVar3,(char *)param_1,&local_2c);
            } while (local_20[0] != puVar1);
          }
          goto LAB_0030e0a8;
        }
        goto LAB_0030e218;
      }
      if (iVar3 != 0x4b0) {
        if (iVar3 != 0xfded) goto LAB_0030e2e4;
        uVar11 = (ulong)*(int *)(this + 0x48);
        if (iVar4 != 0xfde9) goto LAB_0030e0d8;
        local_20[0] = *(ushort **)(this + 0x40);
        puVar1 = (ushort *)((long)local_20[0] + uVar11);
        if (local_20[0] != puVar1) {
          do {
            iVar3 = CMarkup::DecodeCharUTF8((char **)local_20,(char *)puVar1);
            if (iVar3 == -1) {
              iVar3 = 0x3f;
            }
            if (param_1 != (ushort *)0x0) {
              *(int *)(param_1 + (long)local_2c * 2) = iVar3;
            }
            local_2c = local_2c + 1;
          } while (local_20[0] != puVar1);
          goto LAB_0030e22c;
        }
        goto LAB_0030e0a8;
      }
      if (iVar4 == 0xfde9) {
        local_20[0] = *(ushort **)(this + 0x40);
        puVar1 = (ushort *)((long)local_20[0] + (long)*(int *)(this + 0x48));
        if (local_20[0] != puVar1) {
          do {
            iVar3 = CMarkup::DecodeCharUTF8((char **)local_20,(char *)puVar1);
            if (iVar3 == -1) {
              iVar3 = 0x3f;
            }
            if (param_1 != (ushort *)0x0) {
              param_1[local_2c] = (ushort)iVar3;
            }
            local_2c = local_2c + 1;
          } while (local_20[0] != puVar1);
          goto LAB_0030e22c;
        }
        goto LAB_0030e0a8;
      }
    }
    local_2c = IConv(this,iVar8,2);
  }
LAB_0030e22c:
  *(int *)(this + 0x4c) = local_2c;
  return;
}

