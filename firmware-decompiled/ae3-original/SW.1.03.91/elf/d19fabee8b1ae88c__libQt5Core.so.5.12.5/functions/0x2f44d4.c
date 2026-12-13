// 功能：功能未能确认；可见对 QMetaType::hasRegisteredConverterFunction、QMetaType::typeFlags 的调用。
// rea decompile_all
// name: QVariant::canConvert
// address: 0x2f44d4
// body: available
// range: 0x2f44d4-0x2f4a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f46b4 to 0x2efbb8 FUN_002efbb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* QVariant::canConvert(int) const */

ulong __thiscall QVariant::canConvert(QVariant *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  
  uVar8 = *(uint *)(this + 8);
  if ((uVar8 & 0x3fffffff) == param_1) {
    return 1;
  }
  if (param_1 == 0x2a) {
    bVar1 = (uVar8 & 0x3fffffff) == 0x32;
LAB_002f4524:
    if (bVar1) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x32) {
      bVar1 = (uVar8 & 0x3fffffff) == 0x2a;
      goto LAB_002f4524;
    }
    if (param_1 == 9) {
      if ((uVar8 & 0x3ffffffd) == 9) {
        return 1;
      }
      if ((uVar8 & 0x3fffffff) == 0x31) {
        return 1;
      }
      iVar4 = FUN_001e88e0();
      cVar3 = QMetaType::hasRegisteredConverterFunction(uVar8 & 0x3fffffff,iVar4);
      if (cVar3 != '\0') {
        return 1;
      }
    }
  }
  if (param_1 == 0x1c || param_1 == 8) {
    uVar10 = *(uint *)(this + 8);
    uVar8 = uVar10 & 0x3fffffff;
    if (uVar8 == 8 || uVar8 == 0x1c) {
      return 1;
    }
    iVar4 = FUN_002faa3c();
    cVar3 = QMetaType::hasRegisteredConverterFunction(uVar10 & 0x3fffffff,iVar4);
    if (cVar3 != '\0') {
      return 1;
    }
  }
  iVar4 = FUN_002faee4();
  if (param_1 == iVar4) {
    uVar8 = *(uint *)(this + 8);
    iVar4 = FUN_002faad4();
    cVar3 = QMetaType::hasRegisteredConverterFunction(uVar8 & 0x3fffffff,iVar4);
    if (cVar3 != '\0') {
      return 1;
    }
  }
  if (((0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) || (0x3ff < param_1)) &&
     (cVar3 = QMetaType::hasRegisteredConverterFunction(*(uint *)(this + 8) & 0x3fffffff,param_1),
     cVar3 != '\0')) {
    return 1;
  }
  uVar8 = *(uint *)(this + 8) & 0x3fffffff;
  if (uVar8 == 0x28 || uVar8 == 0x22) {
    uVar8 = 3;
  }
  if (param_1 == 0x28 || uVar8 == 0x22) {
    param_1 = 3;
  }
  if (uVar8 == 0x21 || uVar8 == 0x24) {
    uVar8 = 2;
  }
  if (param_1 == 0x21 || uVar8 == 0x24) {
    if (uVar8 == 0x26) {
      uVar8 = 6;
    }
    param_1 = 2;
  }
  else {
    if (uVar8 == 0x26) {
      uVar8 = 6;
    }
    if (param_1 == 0x26) {
      param_1 = 6;
    }
  }
  uVar9 = (ulong)(uint)param_1;
  if (param_1 == uVar8) {
    return 1;
  }
  if (param_1 < 0) {
    return 0;
  }
  if (0x3ff < param_1) {
    uVar6 = QMetaType::typeFlags(param_1);
    if ((uVar6 & 0x10) == 0) goto LAB_002f469c;
    uVar9 = 2;
  }
  uVar10 = (uint)uVar9;
  if (uVar8 == 0x2d || uVar10 == 0x2d) {
    if (uVar8 == 0x2d) {
      uVar8 = uVar10;
    }
    if (0x37 < uVar8) {
      return 0;
    }
    uVar9 = 0xe8017f1000077e;
LAB_002f46f4:
    return (ulong)((1L << ((ulong)uVar8 & 0x3f) & uVar9) != 0);
  }
  if (uVar8 == 0x2f) {
    bVar1 = uVar10 - 0x35 < 2;
    bVar2 = uVar10 == 9;
LAB_002f4718:
    uVar8 = (uint)bVar1;
    if (bVar2) {
      uVar8 = 1;
    }
    return (ulong)uVar8;
  }
  if (uVar8 == 0x2e) {
    if (uVar10 == 8 || uVar10 == 0x1c) {
      return 1;
    }
    bVar1 = (uVar10 & 0xfffffffd) == 0x35;
    goto LAB_002f473c;
  }
  if (uVar10 == 0x35 || uVar8 == 0x35) {
    if (uVar8 == 0x35) {
      uVar8 = uVar10;
    }
    if (0x37 < uVar8) {
      return 0;
    }
    uVar9 = 0xd9f17f5003177f;
    goto LAB_002f46f4;
  }
  if (uVar8 == 0x36) {
    if (uVar10 == 9) {
      return 1;
    }
    bVar1 = uVar10 == 0x2f;
    goto LAB_002f473c;
  }
  if (uVar8 == 0x37) {
    uVar8 = ~(uint)(0x400010000100 >> (uVar9 & 0x3f)) & 1;
    if (0x2e < (int)uVar10) {
      uVar8 = 1;
    }
    return (ulong)(uVar8 ^ 1);
  }
  uVar5 = (uint)(0x1e < uVar8 || 0x1e < (int)uVar10);
  if (uVar5 == 0) {
    if (uVar10 != 10 || uVar8 != 0xb) {
      return (ulong)(*(uint *)(&UNK_0043b410 + (long)(int)uVar10 * 4) >> (ulong)(uVar8 & 0x1f) & 1);
    }
    iVar4 = FUN_001943e0(this);
    bVar1 = iVar4 == 1;
    goto LAB_002f473c;
  }
  if (uVar10 == 0x27) {
LAB_002f469c:
    uVar9 = FUN_002efbb8(uVar8,uVar9,*(undefined8 *)this);
    return uVar9;
  }
  if (0x27 < (int)uVar10) {
    if (uVar10 == 0x42) {
      uVar8 = uVar8 & 0xfffffffd;
    }
    else {
      if ((int)uVar10 < 0x43) {
        if (uVar10 == 0x40) {
          bVar1 = uVar8 == 10;
          goto LAB_002f473c;
        }
        if (0x40 < (int)uVar10) {
          if (uVar8 == 0x49) {
            return 1;
          }
          bVar1 = (uVar8 & 0xfffffffb) == 0x42;
          goto LAB_002f473c;
        }
        if (uVar10 != 0x28) {
          return 0;
        }
        goto LAB_002f484c;
      }
      if (uVar10 != 0x46) {
        if ((int)uVar10 < 0x47) {
          if (uVar10 != 0x43) {
            return 0;
          }
          if (uVar8 - 10 < 0x39) {
            uVar5 = ~(uint)(0x100000000000005 >> ((ulong)(uVar8 - 10) & 0x3f)) & 1;
          }
          return (ulong)(uVar5 ^ 1);
        }
        if (uVar10 == 0x49) {
          bVar1 = uVar8 == 0x41;
          bVar2 = uVar8 == 0x46;
          goto LAB_002f4718;
        }
        if (uVar10 != 0x4b) {
          return 0;
        }
        bVar1 = (uVar8 & 0xfffffff7) == 2;
        goto LAB_002f473c;
      }
      uVar8 = uVar8 & 0xfffffff7;
    }
    bVar1 = uVar8 == 0x41;
LAB_002f473c:
    return (ulong)bVar1;
  }
  if (uVar10 == 10) {
    if ((0x18 < uVar8 - 0x33) || ((0x1012001UL >> ((ulong)(uVar8 - 0x33) & 0x3f) & 1) == 0)) {
      uVar9 = QMetaType::typeFlags(uVar8);
      if ((uVar9 & 0x10) == 0) {
        uVar5 = 0;
      }
      else {
        lVar7 = QMetaType::metaObjectForType(uVar8);
        uVar5 = (uint)(lVar7 != 0);
      }
    }
    goto LAB_002f4998;
  }
  if ((int)uVar10 < 0xb) {
    if (uVar10 == 2) {
      if (uVar8 == 0x4b) {
        return 1;
      }
    }
    else {
      if ((int)uVar10 < 2) {
        return 0;
      }
      if (5 < (int)uVar10) {
        return 0;
      }
    }
    if ((uVar8 - 0x20 < 6) || (uVar8 == 0x28)) goto LAB_002f4998;
  }
  else {
    if (uVar10 == 0xc) {
      uVar10 = (uint)(uVar8 == 0x43);
      if (uVar8 == 0x33) {
        uVar10 = 1;
      }
      if (uVar10 != 0) {
        return (ulong)uVar10;
      }
      uVar9 = QMetaType::typeFlags(uVar8);
      if ((uVar9 & 0x10) == 0) {
        return 0;
      }
      lVar7 = QMetaType::metaObjectForType(uVar8);
      return (ulong)(lVar7 != 0);
    }
    if ((int)uVar10 < 0xc) {
      return 0;
    }
    if (5 < uVar10 - 0x20) {
      return 0;
    }
LAB_002f484c:
    if ((uVar8 == 2) || ((uVar8 < 0x20 && ((0x14feU >> (ulong)(uVar8 & 0x1f) & 1) != 0))))
    goto LAB_002f4998;
  }
  uVar8 = QMetaType::typeFlags(uVar8);
  uVar5 = uVar8 >> 4 & 1;
LAB_002f4998:
  return (ulong)uVar5;
}

