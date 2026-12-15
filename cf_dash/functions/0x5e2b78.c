// 功能：功能未能确认；可见对 QVariant、QMapDataBase::freeTree 的调用。
// rea decompile_all
// name: FUN_005e2b78
// address: 0x5e2b78
// body: available
// range: 0x5e2b78-0x5e4ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5e4dbc to 0x42e770 <EXTERNAL>::QMapDataBase::freeData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e2b78(QMapNodeBase *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) goto LAB_005e4db0;
  if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
    (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
  }
  QVariant::~QVariant((QVariant *)(lVar1 + 0x68));
  QVariant::~QVariant((QVariant *)(lVar1 + 0x58));
  QVariant::~QVariant((QVariant *)(lVar1 + 0x48));
  QVariant::~QVariant((QVariant *)(lVar1 + 0x38));
  lVar2 = *(long *)(lVar1 + 8);
  if (lVar2 == 0) {
LAB_005e3ad8:
    lVar1 = *(long *)(lVar1 + 0x10);
  }
  else {
    if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
      (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
    }
    QVariant::~QVariant((QVariant *)(lVar2 + 0x68));
    QVariant::~QVariant((QVariant *)(lVar2 + 0x58));
    QVariant::~QVariant((QVariant *)(lVar2 + 0x48));
    QVariant::~QVariant((QVariant *)(lVar2 + 0x38));
    lVar3 = *(long *)(lVar2 + 8);
    if (lVar3 != 0) {
      FUN_005e2658(lVar3 + 0x20);
      lVar4 = *(long *)(lVar3 + 8);
      if (lVar4 != 0) {
        FUN_005e2658(lVar4 + 0x20);
        lVar5 = *(long *)(lVar4 + 8);
        if (lVar5 != 0) {
          FUN_005e2658(lVar5 + 0x20);
          lVar6 = *(long *)(lVar5 + 8);
          if (lVar6 != 0) {
            FUN_005e2658(lVar6 + 0x20);
            lVar7 = *(long *)(lVar6 + 8);
            if (lVar7 != 0) {
              FUN_005e2658(lVar7 + 0x20);
              lVar8 = *(long *)(lVar7 + 8);
              if (lVar8 != 0) {
                FUN_005e2658(lVar8 + 0x20);
                if (*(long *)(lVar8 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar8 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            FUN_005e2658(lVar5 + 0x20);
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar4 = *(long *)(lVar4 + 0x10);
        if (lVar4 != 0) {
          FUN_005e2658(lVar4 + 0x20);
          lVar5 = *(long *)(lVar4 + 8);
          if (lVar5 != 0) {
            FUN_005e2658(lVar5 + 0x20);
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
      }
      lVar3 = *(long *)(lVar3 + 0x10);
      if (lVar3 != 0) {
        FUN_005e2658(lVar3 + 0x20);
        lVar4 = *(long *)(lVar3 + 8);
        if (lVar4 != 0) {
          FUN_005e2658(lVar4 + 0x20);
          lVar5 = *(long *)(lVar4 + 8);
          if (lVar5 != 0) {
            FUN_005e2658(lVar5 + 0x20);
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
      }
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 != 0) {
      if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
        (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
      }
      QVariant::~QVariant((QVariant *)(lVar2 + 0x68));
      QVariant::~QVariant((QVariant *)(lVar2 + 0x58));
      QVariant::~QVariant((QVariant *)(lVar2 + 0x48));
      QVariant::~QVariant((QVariant *)(lVar2 + 0x38));
      lVar3 = *(long *)(lVar2 + 8);
      if (lVar3 != 0) {
        FUN_005e2658(lVar3 + 0x20);
        lVar4 = *(long *)(lVar3 + 8);
        if (lVar4 != 0) {
          FUN_005e2658(lVar4 + 0x20);
          lVar5 = *(long *)(lVar4 + 8);
          if (lVar5 != 0) {
            FUN_005e2658(lVar5 + 0x20);
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        FUN_005e2658(lVar2 + 0x20);
        lVar3 = *(long *)(lVar2 + 8);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          FUN_005e2658(lVar2 + 0x20);
          if (*(long *)(lVar2 + 8) != 0) {
            FUN_005e26a8();
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 != 0) {
            FUN_005e2658(lVar2 + 0x20);
            lVar3 = *(long *)(lVar2 + 8);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                    goto LAB_005e3ad8;
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar1 = *(long *)(lVar1 + 0x10);
  }
  if (lVar1 != 0) {
    if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
      (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
    }
    QVariant::~QVariant((QVariant *)(lVar1 + 0x68));
    QVariant::~QVariant((QVariant *)(lVar1 + 0x58));
    QVariant::~QVariant((QVariant *)(lVar1 + 0x48));
    QVariant::~QVariant((QVariant *)(lVar1 + 0x38));
    lVar2 = *(long *)(lVar1 + 8);
    if (lVar2 != 0) {
      FUN_005e2658(lVar2 + 0x20);
      lVar3 = *(long *)(lVar2 + 8);
      if (lVar3 != 0) {
        FUN_005e2658(lVar3 + 0x20);
        lVar4 = *(long *)(lVar3 + 8);
        if (lVar4 != 0) {
          FUN_005e2658(lVar4 + 0x20);
          lVar5 = *(long *)(lVar4 + 8);
          if (lVar5 != 0) {
            FUN_005e2658(lVar5 + 0x20);
            lVar6 = *(long *)(lVar5 + 8);
            if (lVar6 != 0) {
              FUN_005e2658(lVar6 + 0x20);
              lVar7 = *(long *)(lVar6 + 8);
              if (lVar7 != 0) {
                FUN_005e2658(lVar7 + 0x20);
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar7 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        FUN_005e2658(lVar2 + 0x20);
        lVar3 = *(long *)(lVar2 + 8);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          FUN_005e2658(lVar2 + 0x20);
          if (*(long *)(lVar2 + 8) != 0) {
            FUN_005e26a8();
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 != 0) {
            FUN_005e2658(lVar2 + 0x20);
            lVar3 = *(long *)(lVar2 + 8);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar1 = *(long *)(lVar1 + 0x10);
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
        (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
      }
      QVariant::~QVariant((QVariant *)(lVar1 + 0x68));
      QVariant::~QVariant((QVariant *)(lVar1 + 0x58));
      QVariant::~QVariant((QVariant *)(lVar1 + 0x48));
      QVariant::~QVariant((QVariant *)(lVar1 + 0x38));
      lVar2 = *(long *)(lVar1 + 8);
      if (lVar2 != 0) {
        FUN_005e2658(lVar2 + 0x20);
        lVar3 = *(long *)(lVar2 + 8);
        if (lVar3 != 0) {
          FUN_005e2658(lVar3 + 0x20);
          lVar4 = *(long *)(lVar3 + 8);
          if (lVar4 != 0) {
            FUN_005e2658(lVar4 + 0x20);
            lVar5 = *(long *)(lVar4 + 8);
            if (lVar5 != 0) {
              FUN_005e2658(lVar5 + 0x20);
              lVar6 = *(long *)(lVar5 + 8);
              if (lVar6 != 0) {
                FUN_005e2658(lVar6 + 0x20);
                if (*(long *)(lVar6 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar6 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
          lVar3 = *(long *)(lVar3 + 0x10);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                if (*(long *)(lVar5 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar5 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                if (*(long *)(lVar4 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar4 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                if (*(long *)(lVar3 + 8) != 0) {
                  FUN_005e26a8();
                }
                if (*(long *)(lVar3 + 0x10) != 0) {
                  FUN_005e26a8();
                }
              }
            }
          }
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          FUN_005e2658(lVar2 + 0x20);
          if (*(long *)(lVar2 + 8) != 0) {
            FUN_005e26a8();
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 != 0) {
            FUN_005e2658(lVar2 + 0x20);
            lVar3 = *(long *)(lVar2 + 8);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
        }
      }
      lVar1 = *(long *)(lVar1 + 0x10);
      if (lVar1 != 0) {
        FUN_005e2658(lVar1 + 0x20);
        lVar2 = *(long *)(lVar1 + 8);
        if (lVar2 != 0) {
          FUN_005e2658(lVar2 + 0x20);
          lVar3 = *(long *)(lVar2 + 8);
          if (lVar3 != 0) {
            FUN_005e2658(lVar3 + 0x20);
            lVar4 = *(long *)(lVar3 + 8);
            if (lVar4 != 0) {
              FUN_005e2658(lVar4 + 0x20);
              lVar5 = *(long *)(lVar4 + 8);
              if (lVar5 != 0) {
                FUN_005e2658(lVar5 + 0x20);
                lVar6 = *(long *)(lVar5 + 8);
                if (lVar6 != 0) {
                  FUN_005e2658(lVar6 + 0x20);
                  if (*(long *)(lVar6 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar6 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar5 = *(long *)(lVar5 + 0x10);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 != 0) {
            FUN_005e2658(lVar2 + 0x20);
            lVar3 = *(long *)(lVar2 + 8);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
        }
        lVar1 = *(long *)(lVar1 + 0x10);
        if (lVar1 != 0) {
          FUN_005e2658(lVar1 + 0x20);
          lVar2 = *(long *)(lVar1 + 8);
          if (lVar2 != 0) {
            FUN_005e2658(lVar2 + 0x20);
            lVar3 = *(long *)(lVar2 + 8);
            if (lVar3 != 0) {
              FUN_005e2658(lVar3 + 0x20);
              lVar4 = *(long *)(lVar3 + 8);
              if (lVar4 != 0) {
                FUN_005e2658(lVar4 + 0x20);
                lVar5 = *(long *)(lVar4 + 8);
                if (lVar5 != 0) {
                  FUN_005e2658(lVar5 + 0x20);
                  if (*(long *)(lVar5 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar5 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar4 = *(long *)(lVar4 + 0x10);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar2 = *(long *)(lVar2 + 0x10);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
          lVar1 = *(long *)(lVar1 + 0x10);
          if (lVar1 != 0) {
            FUN_005e2658(lVar1 + 0x20);
            lVar2 = *(long *)(lVar1 + 8);
            if (lVar2 != 0) {
              FUN_005e2658(lVar2 + 0x20);
              lVar3 = *(long *)(lVar2 + 8);
              if (lVar3 != 0) {
                FUN_005e2658(lVar3 + 0x20);
                lVar4 = *(long *)(lVar3 + 8);
                if (lVar4 != 0) {
                  FUN_005e2658(lVar4 + 0x20);
                  if (*(long *)(lVar4 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar4 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar2 = *(long *)(lVar2 + 0x10);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
            lVar1 = *(long *)(lVar1 + 0x10);
            if (lVar1 != 0) {
              FUN_005e2658(lVar1 + 0x20);
              lVar2 = *(long *)(lVar1 + 8);
              if (lVar2 != 0) {
                FUN_005e2658(lVar2 + 0x20);
                lVar3 = *(long *)(lVar2 + 8);
                if (lVar3 != 0) {
                  FUN_005e2658(lVar3 + 0x20);
                  if (*(long *)(lVar3 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar3 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar2 = *(long *)(lVar2 + 0x10);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
              lVar1 = *(long *)(lVar1 + 0x10);
              if (lVar1 != 0) {
                FUN_005e2658(lVar1 + 0x20);
                lVar2 = *(long *)(lVar1 + 8);
                if (lVar2 != 0) {
                  FUN_005e2658(lVar2 + 0x20);
                  if (*(long *)(lVar2 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar2 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
                lVar1 = *(long *)(lVar1 + 0x10);
                if (lVar1 != 0) {
                  FUN_005e2658(lVar1 + 0x20);
                  if (*(long *)(lVar1 + 8) != 0) {
                    FUN_005e26a8();
                  }
                  if (*(long *)(lVar1 + 0x10) != 0) {
                    FUN_005e26a8();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  QMapDataBase::freeTree(param_1,(int)*(undefined8 *)(param_1 + 0x10));
LAB_005e4db0:
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}

