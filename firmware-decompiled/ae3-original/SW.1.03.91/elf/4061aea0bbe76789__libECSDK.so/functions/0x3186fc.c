// 功能：功能未能确认；可见对 ECSDK_MARKUP::CMarkup::EscapeText_abi_cxx11_、ECSDK_MARKUP::TokenPos::FindAttrib 的调用。
// rea decompile_all
// name: FUN_003186fc
// address: 0x3186fc
// body: available
// range: 0x3186fc-0x3186ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003186fc(CMarkup *param_1,ulong param_2,char *param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  FilePos *this;
  size_t sVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcStack_70;
  int iStack_68;
  char acStack_60 [16];
  undefined1 *puStack_50;
  long lStack_48;
  undefined1 auStack_40 [16];
  int aiStack_30 [4];
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_8;
  
  uStack_18 = *(uint *)(param_1 + 0x60);
  if ((uStack_18 >> 4 & 1) != 0) {
    return 0;
  }
  uVar10 = uStack_18 & 0x10;
  iVar7 = (int)param_2;
  iVar3 = iVar7 >> 0x10;
  if ((iVar7 == 0) || (*(int *)(param_1 + 0x54) != 1)) {
    if (*(int *)(param_1 + 0x44) != iVar7) {
      return 0;
    }
    if (*(int *)(param_1 + 0x5c) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x54) != 0x10) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x58);
    aiStack_30[2] = 2;
    uStack_20 = *(undefined8 *)param_1;
  }
  else {
    iVar11 = *(int *)(*(long *)(**(long **)(param_1 + 0x78) + (long)iVar3 * 8) +
                     (param_2 & 0xffff) * 0x20);
    uStack_20 = *(undefined8 *)param_1;
    aiStack_30[2] = 1;
  }
  uStack_8 = 0;
  aiStack_30[0] = 0;
  aiStack_30[1] = -1;
  aiStack_30[2] = aiStack_30[2] + iVar11;
  ECSDK_MARKUP::CMarkup::EscapeText_abi_cxx11_((CMarkup *)&pcStack_70,param_4,param_5 | 0x100);
  auStack_40[0] = 0;
  puStack_50 = auStack_40;
  lStack_48 = 0;
  cVar5 = ECSDK_MARKUP::TokenPos::FindAttrib((TokenPos *)aiStack_30,param_3,0,(string *)0x0);
  if (cVar5 == '\0') {
    sVar6 = strlen(param_3);
    iVar12 = (int)sVar6;
    std::__cxx11::string::reserve((string *)&puStack_50,(long)(iVar12 + iStack_68 + 4));
    std::__cxx11::string::push_back((string *)&puStack_50,' ');
    if (0x7fffffffffffffffU - lStack_48 < (ulong)(long)iVar12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&puStack_50,param_3,(long)iVar12);
    std::__cxx11::string::push_back((string *)&puStack_50,'=');
    std::__cxx11::string::push_back((string *)&puStack_50,'\"');
    if (0x7fffffffffffffffU - lStack_48 < (ulong)(long)iStack_68) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&puStack_50,pcStack_70,(long)iStack_68);
    std::__cxx11::string::push_back((string *)&puStack_50,'\"');
    iVar12 = aiStack_30[2];
  }
  else {
    std::__cxx11::string::reserve((string *)&puStack_50,(long)(iStack_68 + 2));
    std::__cxx11::string::push_back((string *)&puStack_50,'\"');
    if (0x7fffffffffffffffU - lStack_48 < (ulong)(long)iStack_68) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&puStack_50,pcStack_70,(long)iStack_68);
    std::__cxx11::string::push_back((string *)&puStack_50,'\"');
    uVar10 = (aiStack_30[1] - aiStack_30[0]) + 1 + ((int)uStack_18 >> 0xe & 2U);
    iVar12 = aiStack_30[0] - (uStack_18 >> 0xf & 1);
  }
  iVar4 = (int)lStack_48 - uVar10;
  if ((*(uint *)(param_1 + 0x60) >> 5 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    uVar8 = *(undefined8 *)(param_1 + 8);
    **(undefined1 **)(param_1 + 0x20) = 0;
    if (iVar11 != 0) {
      this = *(FilePos **)(param_1 + 0x68);
      iVar1 = iVar4 + (int)uVar8;
      if (*(int *)(this + 0x10) < iVar1) {
        iVar9 = 0xf;
        if (*(CMarkup **)param_1 != param_1 + 0x10) {
          iVar9 = *(int *)(param_1 + 0x10);
        }
        if (iVar9 < iVar1) {
          ECSDK_MARKUP::FilePos::FileFlush(this,*(string **)(this + 0x70),iVar11,false);
          std::__cxx11::string::_M_assign
                    ((string *)(param_1 + 0x20),(string *)(*(long *)(param_1 + 0x68) + 0x30));
          iVar12 = iVar12 - iVar11;
          *(undefined4 *)(param_1 + 0x58) = 0;
          if (*(int *)(param_1 + 0x54) == 1) {
            *(undefined4 *)
             (*(long *)(**(long **)(param_1 + 0x78) + (long)iVar3 * 8) + (param_2 & 0xffff) * 0x20)
                 = 0;
          }
        }
      }
    }
  }
  ECSDK_MARKUP::CMarkup::x_DocChange(param_1,iVar12,uVar10,(string *)&puStack_50);
  if (*(int *)(param_1 + 0x54) == 0x10) {
    ECSDK_MARKUP::CMarkup::x_AdjustForNode
              (param_1,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44),iVar4);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + iVar4;
  }
  else {
    lVar2 = *(long *)(**(long **)(param_1 + 0x78) + (long)iVar3 * 8) + (param_2 & 0xffff) * 0x20;
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + iVar4;
    *(uint *)(lVar2 + 8) =
         *(uint *)(lVar2 + 8) & 0xffc00000 | (*(uint *)(lVar2 + 8) & 0x3fffff) + iVar4 & 0x3fffff;
    ECSDK_MARKUP::CMarkup::x_Adjust(param_1,iVar7,iVar4,false);
  }
  if (puStack_50 != auStack_40) {
    operator_delete(puStack_50);
  }
  if (pcStack_70 != acStack_60) {
    operator_delete(pcStack_70);
  }
  return 1;
}

