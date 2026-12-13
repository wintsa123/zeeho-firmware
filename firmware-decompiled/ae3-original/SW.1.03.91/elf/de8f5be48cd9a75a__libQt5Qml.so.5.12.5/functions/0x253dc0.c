// 功能：功能未能确认；可见对 QMetaType::typeName、strlen 的调用。
// rea decompile_all
// name: FUN_00253dc0
// address: 0x253dc0
// body: available
// range: 0x253dc0-0x2540d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00253dc0(undefined8 *param_1,ulong param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined **ppuVar5;
  long lVar6;
  char *__s;
  size_t sVar7;
  Value *this;
  undefined8 *puVar8;
  QObjectWrapper *pQVar9;
  uint uVar10;
  undefined **ppuVar11;
  long *plVar12;
  QVariant aQStack_10 [16];
  
  plVar12 = (long *)*param_1;
  uVar10 = (uint)param_2;
  if ((ulong)plVar12 >> 0x2f < 7) {
    cVar2 = FUN_00214ad8();
    if (cVar2 == '\0') {
      if ((ulong)plVar12 >> 0x20 != 0x30000) {
        cVar2 = FUN_001c05cc(param_1);
        if (cVar2 != '\0') {
          ppuVar5 = *(undefined ***)(*plVar12 + 0x10);
          if (*(char *)((long)ppuVar5 + 0x13) == '\v') {
            if (uVar10 == 0xf) {
              return 2;
            }
            if (uVar10 != 0x10) {
              uVar3 = 10;
              if (uVar10 == 0xe) {
                uVar3 = 1;
              }
              return uVar3;
            }
            goto LAB_00253fb0;
          }
          ppuVar11 = ppuVar5;
          do {
            if (ppuVar11 == (undefined **)&DAT_003f29e8) {
              bVar1 = uVar10 == 0x1b;
              goto LAB_00254034;
            }
            ppuVar11 = (undefined **)*ppuVar11;
          } while (ppuVar11 != (undefined **)0x0);
          do {
            if (ppuVar5 == &QV4::ArrayBuffer::static_vtbl) {
              bVar1 = uVar10 == 0xc;
              goto LAB_00254034;
            }
            ppuVar5 = (undefined **)*ppuVar5;
          } while (ppuVar5 != (undefined **)0x0);
        }
        lVar6 = FUN_0022366c(param_1);
        if (lVar6 == 0) {
          if ((ulong)plVar12 >> 0x20 == 0x28000) {
            if ((uVar10 < 0x34) && ((1L << (param_2 & 0x3f) & 0x8208080000000U) != 0))
            goto LAB_00253fb0;
            __s = (char *)QMetaType::typeName(uVar10);
            if (__s == (char *)0x0) {
              return 10;
            }
            sVar7 = strlen(__s);
            bVar1 = __s[sVar7 - 1] == '*';
          }
          else {
            this = (Value *)FUN_00214b08(param_1);
            if (this == (Value *)0x0) {
              return 10;
            }
            cVar2 = FUN_001c05cc();
            if (cVar2 != '\0') {
              lVar6 = **(long **)this;
              for (puVar8 = *(undefined8 **)(lVar6 + 0x10); puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)*puVar8) {
                if (puVar8 == (undefined8 *)&DAT_003f2dc0) {
                  if (uVar10 == 0x29) goto LAB_00253fb0;
                  goto LAB_002540a0;
                }
              }
            }
            pQVar9 = QV4::Value::as<QV4::QObjectWrapper>(this);
            if (pQVar9 != (QObjectWrapper *)0x0) {
              bVar1 = uVar10 == 0x27;
LAB_00254034:
              uVar3 = 0;
              if (!bVar1) {
                uVar3 = 10;
              }
              return uVar3;
            }
            if (cVar2 != '\0') {
              lVar6 = **(long **)this;
              for (puVar8 = *(undefined8 **)(lVar6 + 0x10); puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)*puVar8) {
                if (puVar8 == (undefined8 *)QV4::QQmlValueTypeWrapper::static_vtbl)
                goto LAB_002540a0;
              }
            }
            if (uVar10 == 0x2e) goto LAB_00253e54;
            uVar4 = FUN_001b9f00();
            bVar1 = uVar10 == uVar4;
          }
LAB_00253fd8:
          if (!bVar1) {
            return 10;
          }
          goto LAB_00253fb0;
        }
        if (uVar10 == 0x2f) {
          return 3;
        }
        if (0x2f < (int)uVar10) {
          if (uVar10 == 0x53) {
            return 7;
          }
          if ((uVar10 == 0x54) || (uVar10 == 0x51)) {
            return 6;
          }
          return 10;
        }
        if (uVar10 != 9) {
          bVar1 = uVar10 == 0xb;
          goto LAB_00253e50;
        }
        goto LAB_00253e54;
      }
      bVar1 = uVar10 == 1;
    }
    else {
      bVar1 = uVar10 == 10;
    }
    if (!bVar1) {
      uVar3 = 5;
      if (uVar10 != 0x2d) {
        uVar3 = 10;
      }
      return uVar3;
    }
LAB_00253fb0:
    uVar3 = 0;
  }
  else {
    if (uVar10 != 0x21) {
      if ((int)uVar10 < 0x22) {
        if ((int)uVar10 < 6) {
          if (3 < (int)uVar10) {
            return 2;
          }
          if ((int)uVar10 < 2) {
            return 10;
          }
          return 4;
        }
        if (uVar10 != 6) {
          bVar1 = uVar10 == 0x20;
LAB_00253e18:
          if (bVar1) {
            return 3;
          }
          return 10;
        }
        goto LAB_00253fb0;
      }
      if (uVar10 != 0x24) {
        if ((int)uVar10 < 0x25) {
          if (uVar10 == 0x22) {
            return 6;
          }
          bVar1 = uVar10 == 0x23;
          goto LAB_00253e18;
        }
        if (uVar10 == 0x26) {
          return 1;
        }
        if ((int)uVar10 < 0x26) {
          return 6;
        }
        bVar1 = uVar10 == 0x2d;
LAB_00253e50:
        if (!bVar1) {
          return 10;
        }
      }
    }
LAB_00253e54:
    uVar3 = 5;
  }
  return uVar3;
LAB_002540a0:
  QV4::ExecutionEngine::toVariant(*(Value **)(lVar6 + 8),(int)param_1,true);
  uVar4 = QVariant::userType();
  QVariant::~QVariant(aQStack_10);
  bVar1 = uVar4 == uVar10;
  goto LAB_00253fd8;
}

