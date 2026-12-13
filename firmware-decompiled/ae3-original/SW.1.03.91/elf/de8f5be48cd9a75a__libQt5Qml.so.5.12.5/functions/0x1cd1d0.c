// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: QQmlJS::Lexer::classify
// address: 0x1cd1d0
// body: available
// range: 0x1cd1d0-0x1cedcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::classify(QChar const*, int, int) */

undefined4 QQmlJS::Lexer::classify(QChar *param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 2:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x61) {
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 2) == 0x73) {
        uVar2 = 0x6e;
      }
    }
    else if (sVar1 == 100) {
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 2) == 0x6f) {
        uVar2 = 0xe;
      }
    }
    else if (sVar1 == 0x69) {
      if (*(short *)(param_1 + 2) == 0x66) {
        uVar2 = 0x1e;
      }
      else {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 2) == 0x6e) {
          uVar2 = 0x1f;
        }
      }
    }
    else if (sVar1 == 0x6f) {
      if (*(short *)(param_1 + 2) == 0x6e) {
        uVar2 = 0x1d;
        if ((param_3 & 1U) != 0) {
          uVar2 = 0x7c;
        }
      }
      else {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 2) == 0x66) {
          uVar2 = 0x6f;
        }
      }
    }
    else {
      uVar2 = 0x1d;
    }
    break;
  case 3:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x66) {
      if (*(short *)(param_1 + 2) == 0x6f) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x72) {
          uVar2 = 0x15;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x67) {
      if (*(short *)(param_1 + 2) == 0x65) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x74) {
          uVar2 = 0x70;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x69) {
      if (*(short *)(param_1 + 2) == 0x6e) {
        if (*(short *)(param_1 + 4) == 0x74) {
          uVar2 = 0x1d;
          if ((param_3 & 1U) != 0) {
            uVar2 = 0x59;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x6c) {
      if (*(short *)(param_1 + 2) == 0x65) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x74) {
          uVar2 = 0x57;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x6e) {
      if (*(short *)(param_1 + 2) == 0x65) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x77) {
          uVar2 = 0x2b;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x73) {
      if (*(short *)(param_1 + 2) == 0x65) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x74) {
          uVar2 = 0x71;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x74) {
      if (*(short *)(param_1 + 2) == 0x72) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x79) {
          uVar2 = 0x4b;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x76) {
      if (*(short *)(param_1 + 2) == 0x61) {
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 4) == 0x72) {
          uVar2 = 0x4d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else {
      uVar2 = 0x1d;
    }
    break;
  case 4:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x62) {
      if (*(short *)(param_1 + 2) != 0x79) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x65) {
        return 0x1d;
      }
    }
    else {
      if (sVar1 != 99) {
        if (sVar1 == 0x65) {
          if (*(short *)(param_1 + 2) == 0x6c) {
            if (*(short *)(param_1 + 4) != 0x73) {
              return 0x1d;
            }
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 6) == 0x65) {
              uVar2 = 0x10;
            }
            return uVar2;
          }
          if (*(short *)(param_1 + 2) != 0x6e) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x75) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x6d) {
            return 0x1d;
          }
          uVar2 = 0x59;
          if ((param_3 & 1U) != 0) {
            uVar2 = 0x5e;
          }
          return uVar2;
        }
        if (sVar1 == 0x66) {
          if (*(short *)(param_1 + 2) != 0x72) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x6f) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if (*(short *)(param_1 + 6) == 0x6d) {
            uVar2 = 0x66;
          }
          return uVar2;
        }
        if (sVar1 == 0x67) {
          if (*(short *)(param_1 + 2) != 0x6f) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x74) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x6f) {
            return 0x1d;
          }
        }
        else {
          if (sVar1 != 0x6c) {
            if (sVar1 == 0x6e) {
              if (*(short *)(param_1 + 2) != 0x75) {
                return 0x1d;
              }
              if (*(short *)(param_1 + 4) != 0x6c) {
                return 0x1d;
              }
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 6) == 0x6c) {
                uVar2 = 0x53;
              }
              return uVar2;
            }
            if (sVar1 == 0x74) {
              if (*(short *)(param_1 + 2) == 0x68) {
                if (*(short *)(param_1 + 4) != 0x69) {
                  return 0x1d;
                }
                uVar2 = 0x1d;
                if (*(short *)(param_1 + 6) == 0x73) {
                  uVar2 = 0x48;
                }
                return uVar2;
              }
              if (*(short *)(param_1 + 2) != 0x72) {
                return 0x1d;
              }
              if (*(short *)(param_1 + 4) != 0x75) {
                return 0x1d;
              }
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 6) == 0x65) {
                uVar2 = 0x54;
              }
              return uVar2;
            }
            if (sVar1 != 0x76) {
              if (sVar1 != 0x77) {
                return 0x1d;
              }
              if (*(short *)(param_1 + 2) != 0x69) {
                return 0x1d;
              }
              if (*(short *)(param_1 + 4) != 0x74) {
                return 0x1d;
              }
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 6) == 0x68) {
                uVar2 = 0x50;
              }
              return uVar2;
            }
            if (*(short *)(param_1 + 2) != 0x6f) {
              return 0x1d;
            }
            if (*(short *)(param_1 + 4) != 0x69) {
              return 0x1d;
            }
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 6) == 100) {
              uVar2 = 0x4e;
            }
            return uVar2;
          }
          if (*(short *)(param_1 + 2) != 0x6f) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x6e) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x67) {
            return 0x1d;
          }
        }
        uVar2 = 0x1d;
        if ((param_3 & 1U) != 0) {
          uVar2 = 0x59;
        }
        return uVar2;
      }
      if (*(short *)(param_1 + 2) == 0x61) {
        if (*(short *)(param_1 + 4) != 0x73) {
          return 0x1d;
        }
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 6) == 0x65) {
          uVar2 = 5;
        }
        return uVar2;
      }
      if (*(short *)(param_1 + 2) != 0x68) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x72) {
        return 0x1d;
      }
    }
    uVar2 = 0x1d;
    if ((param_3 & 1U) != 0) {
      uVar2 = 0x59;
    }
    break;
  case 5:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x62) {
      if (*(short *)(param_1 + 2) == 0x72) {
        if (*(short *)(param_1 + 4) == 0x65) {
          if (*(short *)(param_1 + 6) == 0x61) {
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x6b) {
              uVar2 = 4;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 99) {
      sVar1 = *(short *)(param_1 + 2);
      if (sVar1 == 0x61) {
        if (*(short *)(param_1 + 4) == 0x74) {
          if (*(short *)(param_1 + 6) == 99) {
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x68) {
              uVar2 = 6;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (sVar1 == 0x6c) {
        if (*(short *)(param_1 + 4) == 0x61) {
          if (*(short *)(param_1 + 6) == 0x73) {
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x73) {
              uVar2 = 0x62;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (sVar1 == 0x6f) {
        if (*(short *)(param_1 + 4) == 0x6e) {
          if (*(short *)(param_1 + 6) == 0x73) {
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x74) {
              uVar2 = 0x56;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else {
      if (sVar1 == 0x66) {
        sVar1 = *(short *)(param_1 + 2);
        if (sVar1 == 0x61) {
          if (*(short *)(param_1 + 4) != 0x6c) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x73) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if (*(short *)(param_1 + 8) == 0x65) {
            uVar2 = 0x55;
          }
          return uVar2;
        }
        if (sVar1 == 0x69) {
          if (*(short *)(param_1 + 4) != 0x6e) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x61) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 8) != 0x6c) {
            return 0x1d;
          }
        }
        else {
          if (sVar1 != 0x6c) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x6f) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x61) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 8) != 0x74) {
            return 0x1d;
          }
        }
      }
      else {
        if (sVar1 != 0x73) {
          if (sVar1 == 0x74) {
            if (*(short *)(param_1 + 2) != 0x68) {
              return 0x1d;
            }
            if (*(short *)(param_1 + 4) != 0x72) {
              return 0x1d;
            }
            if (*(short *)(param_1 + 6) != 0x6f) {
              return 0x1d;
            }
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x77) {
              uVar2 = 0x49;
            }
            return uVar2;
          }
          if (sVar1 == 0x77) {
            if (*(short *)(param_1 + 2) != 0x68) {
              return 0x1d;
            }
            if (*(short *)(param_1 + 4) != 0x69) {
              return 0x1d;
            }
            if (*(short *)(param_1 + 6) != 0x6c) {
              return 0x1d;
            }
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 8) == 0x65) {
              uVar2 = 0x4f;
            }
            return uVar2;
          }
          if (sVar1 != 0x79) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 2) != 0x69) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x65) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x6c) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 8) != 100) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if ((param_3 & 2U) != 0) {
            uVar2 = 0x60;
          }
          return uVar2;
        }
        if (*(short *)(param_1 + 2) != 0x68) {
          if (*(short *)(param_1 + 2) != 0x75) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x70) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x65) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if (*(short *)(param_1 + 8) == 0x72) {
            uVar2 = 0x61;
          }
          return uVar2;
        }
        if (*(short *)(param_1 + 4) != 0x6f) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 6) != 0x72) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 8) != 0x74) {
          return 0x1d;
        }
      }
      uVar2 = 0x1d;
      if ((param_3 & 1U) != 0) {
        uVar2 = 0x59;
      }
    }
    break;
  case 6:
    sVar1 = *(short *)param_1;
    if (sVar1 == 100) {
      if (*(short *)(param_1 + 2) == 0x65) {
        if (*(short *)(param_1 + 4) == 0x6c) {
          if (*(short *)(param_1 + 6) == 0x65) {
            if (*(short *)(param_1 + 8) == 0x74) {
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 10) == 0x65) {
                uVar2 = 0xb;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (*(short *)(param_1 + 2) == 0x6f) {
        if (*(short *)(param_1 + 4) == 0x75) {
          if (*(short *)(param_1 + 6) == 0x62) {
            if (*(short *)(param_1 + 8) == 0x6c) {
              if (*(short *)(param_1 + 10) == 0x65) {
                uVar2 = 0x1d;
                if ((param_3 & 1U) != 0) {
                  uVar2 = 0x59;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x65) {
      if (*(short *)(param_1 + 2) == 0x78) {
        if (*(short *)(param_1 + 4) == 0x70) {
          if (*(short *)(param_1 + 6) == 0x6f) {
            if (*(short *)(param_1 + 8) == 0x72) {
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 10) == 0x74) {
                uVar2 = 0x65;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x69) {
      if (*(short *)(param_1 + 2) == 0x6d) {
        if (*(short *)(param_1 + 4) == 0x70) {
          if (*(short *)(param_1 + 6) == 0x6f) {
            if (*(short *)(param_1 + 8) == 0x72) {
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 10) == 0x74) {
                uVar2 = 0x6c;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x6e) {
      if (*(short *)(param_1 + 2) == 0x61) {
        if (*(short *)(param_1 + 4) == 0x74) {
          if (*(short *)(param_1 + 6) == 0x69) {
            if (*(short *)(param_1 + 8) == 0x76) {
              if (*(short *)(param_1 + 10) == 0x65) {
                uVar2 = 0x1d;
                if ((param_3 & 1U) != 0) {
                  uVar2 = 0x59;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x70) {
      if (*(short *)(param_1 + 2) == 0x75) {
        if (*(short *)(param_1 + 4) == 0x62) {
          if (*(short *)(param_1 + 6) == 0x6c) {
            if (*(short *)(param_1 + 8) == 0x69) {
              if (*(short *)(param_1 + 10) == 99) {
                uVar2 = 0x1d;
                if ((param_3 & 1U) != 0) {
                  uVar2 = 0x6b;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (*(short *)(param_1 + 2) == 0x72) {
        if (*(short *)(param_1 + 4) == 0x61) {
          if (*(short *)(param_1 + 6) == 0x67) {
            if (*(short *)(param_1 + 8) == 0x6d) {
              if (*(short *)(param_1 + 10) == 0x61) {
                uVar2 = 0x1d;
                if ((param_3 & 1U) != 0) {
                  uVar2 = 0x6d;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x72) {
      if (*(short *)(param_1 + 2) == 0x65) {
        if (*(short *)(param_1 + 4) == 0x74) {
          if (*(short *)(param_1 + 6) == 0x75) {
            if (*(short *)(param_1 + 8) == 0x72) {
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 10) == 0x6e) {
                uVar2 = 0x3b;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x73) {
      sVar1 = *(short *)(param_1 + 2);
      if (((param_3 & 1U) == 0) || (sVar1 != 0x69)) {
        if (sVar1 == 0x74) {
          if (*(short *)(param_1 + 4) == 0x61) {
            if (*(short *)(param_1 + 6) == 0x74) {
              if (*(short *)(param_1 + 8) == 0x69) {
                if (*(short *)(param_1 + 10) == 99) {
                  uVar2 = 0x1d;
                  if ((param_3 & 4U) != 0) {
                    uVar2 = 100;
                  }
                }
                else {
                  uVar2 = 0x1d;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else if (sVar1 == 0x77) {
          if (*(short *)(param_1 + 4) == 0x69) {
            if (*(short *)(param_1 + 6) == 0x74) {
              if (*(short *)(param_1 + 8) == 99) {
                uVar2 = 0x1d;
                if (*(short *)(param_1 + 10) == 0x68) {
                  uVar2 = 0x47;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (*(short *)(param_1 + 4) == 0x67) {
        if (*(short *)(param_1 + 6) == 0x6e) {
          if (*(short *)(param_1 + 8) == 0x61) {
            uVar2 = 0x1d;
            if (*(short *)(param_1 + 10) == 0x6c) {
              uVar2 = 0x45;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else if (sVar1 == 0x74) {
      if (*(short *)(param_1 + 2) == 0x68) {
        if (*(short *)(param_1 + 4) == 0x72) {
          if (*(short *)(param_1 + 6) == 0x6f) {
            if (*(short *)(param_1 + 8) == 0x77) {
              if (*(short *)(param_1 + 10) == 0x73) {
                uVar2 = 0x1d;
                if ((param_3 & 1U) != 0) {
                  uVar2 = 0x59;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else if (*(short *)(param_1 + 2) == 0x79) {
        if (*(short *)(param_1 + 4) == 0x70) {
          if (*(short *)(param_1 + 6) == 0x65) {
            if (*(short *)(param_1 + 8) == 0x6f) {
              uVar2 = 0x1d;
              if (*(short *)(param_1 + 10) == 0x66) {
                uVar2 = 0x4c;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else {
      uVar2 = 0x1d;
    }
    break;
  case 7:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x62) {
      if (*(short *)(param_1 + 2) != 0x6f) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x6f) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x6c) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x6e) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if ((param_3 & 1U) != 0) {
        uVar2 = 0x59;
      }
      return uVar2;
    }
    if (sVar1 == 100) {
      if (*(short *)(param_1 + 2) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x66) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x75) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x6c) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 0xc) == 0x74) {
        uVar2 = 10;
      }
      return uVar2;
    }
    if (sVar1 == 0x65) {
      if (*(short *)(param_1 + 2) != 0x78) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 100) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 0xc) == 0x73) {
        uVar2 = 99;
      }
      return uVar2;
    }
    if (sVar1 == 0x66) {
      if (*(short *)(param_1 + 2) != 0x69) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x6c) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x6c) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 0xc) == 0x79) {
        uVar2 = 0x14;
      }
      return uVar2;
    }
    if (sVar1 != 0x70) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 2) == 0x61) {
      if (*(short *)(param_1 + 4) != 99) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x6b) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x67) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x65) {
        return 0x1d;
      }
    }
    else {
      if (*(short *)(param_1 + 2) != 0x72) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x69) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x76) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x65) {
        return 0x1d;
      }
    }
    goto LAB_001cdfa0;
  case 8:
    sVar1 = *(short *)param_1;
    if (sVar1 != 0x61) {
      if (sVar1 == 99) {
        if (*(short *)(param_1 + 2) != 0x6f) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 4) != 0x6e) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 6) != 0x74) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 8) != 0x69) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 10) != 0x6e) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 0xc) != 0x75) {
          return 0x1d;
        }
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 0xe) == 0x65) {
          uVar2 = 9;
        }
        return uVar2;
      }
      if (sVar1 == 100) {
        if (*(short *)(param_1 + 2) != 0x65) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 4) != 0x62) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 6) != 0x75) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 8) != 0x67) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 10) != 0x67) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 0xc) != 0x65) {
          return 0x1d;
        }
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 0xe) == 0x72) {
          uVar2 = 0x58;
        }
        return uVar2;
      }
      if (sVar1 == 0x66) {
        if (*(short *)(param_1 + 2) != 0x75) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 4) != 0x6e) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 6) != 99) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 8) != 0x74) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 10) != 0x69) {
          return 0x1d;
        }
        if (*(short *)(param_1 + 0xc) != 0x6f) {
          return 0x1d;
        }
        uVar2 = 0x1d;
        if (*(short *)(param_1 + 0xe) == 0x6e) {
          uVar2 = 0x16;
        }
        return uVar2;
      }
      if ((param_3 & 1U) != 0) {
        if (sVar1 == 0x70) {
          if (*(short *)(param_1 + 2) != 0x72) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x6f) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 0x70) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 8) != 0x65) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 10) != 0x72) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 0xc) != 0x74) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if (*(short *)(param_1 + 0xe) == 0x79) {
            uVar2 = 0x44;
          }
          return uVar2;
        }
        if (sVar1 == 0x72) {
          if (*(short *)(param_1 + 2) != 0x65) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 4) != 0x61) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 6) != 100) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 8) != 0x6f) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 10) != 0x6e) {
            return 0x1d;
          }
          if (*(short *)(param_1 + 0xc) != 0x6c) {
            return 0x1d;
          }
          uVar2 = 0x1d;
          if (*(short *)(param_1 + 0xe) == 0x79) {
            uVar2 = 0x46;
          }
          return uVar2;
        }
      }
      if (sVar1 != 0x76) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 2) != 0x6f) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x6c) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x69) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x6c) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xe) != 0x65) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if ((param_3 & 1U) != 0) {
        uVar2 = 0x59;
      }
      return uVar2;
    }
    if (*(short *)(param_1 + 2) != 0x62) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 4) != 0x73) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 6) != 0x74) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 8) != 0x72) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 10) != 0x61) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0xc) != 99) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0xe) != 0x74) {
      return 0x1d;
    }
LAB_001cdfa0:
    uVar2 = 0x1d;
    if ((param_3 & 1U) != 0) {
      uVar2 = 0x59;
    }
    break;
  case 9:
    sVar1 = *(short *)param_1;
    if (sVar1 == 0x69) {
      if (*(short *)(param_1 + 2) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x72) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x66) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xe) != 99) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0x10) != 0x65) {
        return 0x1d;
      }
    }
    else if (sVar1 == 0x70) {
      if (*(short *)(param_1 + 2) != 0x72) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x6f) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 99) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xe) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0x10) != 100) {
        return 0x1d;
      }
    }
    else {
      if (sVar1 != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 2) != 0x72) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x73) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x69) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xe) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0x10) != 0x74) {
        return 0x1d;
      }
    }
    goto LAB_001ce35c;
  case 10:
    if (*(short *)param_1 != 0x69) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 2) != 0x6d) {
      if (*(short *)(param_1 + 2) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 4) != 0x73) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 6) != 0x74) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 8) != 0x61) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 10) != 0x6e) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xc) != 99) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0xe) != 0x65) {
        return 0x1d;
      }
      if (*(short *)(param_1 + 0x10) != 0x6f) {
        return 0x1d;
      }
      uVar2 = 0x1d;
      if (*(short *)(param_1 + 0x12) == 0x66) {
        uVar2 = 0x20;
      }
      return uVar2;
    }
    if (*(short *)(param_1 + 4) != 0x70) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 6) != 0x6c) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 8) != 0x65) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 10) != 0x6d) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0xc) != 0x65) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0xe) != 0x6e) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0x10) != 0x74) {
      return 0x1d;
    }
    if (*(short *)(param_1 + 0x12) != 0x73) {
      return 0x1d;
    }
LAB_001ce35c:
    uVar2 = 0x1d;
    if ((param_3 & 1U) != 0) {
      uVar2 = 0x59;
    }
    break;
  default:
    uVar2 = 0x1d;
    break;
  case 0xc:
    if (*(short *)param_1 == 0x73) {
      if (*(short *)(param_1 + 2) == 0x79) {
        if (*(short *)(param_1 + 4) == 0x6e) {
          if (*(short *)(param_1 + 6) == 99) {
            if (*(short *)(param_1 + 8) == 0x68) {
              if (*(short *)(param_1 + 10) == 0x72) {
                if (*(short *)(param_1 + 0xc) == 0x6f) {
                  if (*(short *)(param_1 + 0xe) == 0x6e) {
                    if (*(short *)(param_1 + 0x10) == 0x69) {
                      if (*(short *)(param_1 + 0x12) == 0x7a) {
                        if (*(short *)(param_1 + 0x14) == 0x65) {
                          if (*(short *)(param_1 + 0x16) == 100) {
                            uVar2 = 0x1d;
                            if ((param_3 & 1U) != 0) {
                              uVar2 = 0x59;
                            }
                          }
                          else {
                            uVar2 = 0x1d;
                          }
                        }
                        else {
                          uVar2 = 0x1d;
                        }
                      }
                      else {
                        uVar2 = 0x1d;
                      }
                    }
                    else {
                      uVar2 = 0x1d;
                    }
                  }
                  else {
                    uVar2 = 0x1d;
                  }
                }
                else {
                  uVar2 = 0x1d;
                }
              }
              else {
                uVar2 = 0x1d;
              }
            }
            else {
              uVar2 = 0x1d;
            }
          }
          else {
            uVar2 = 0x1d;
          }
        }
        else {
          uVar2 = 0x1d;
        }
      }
      else {
        uVar2 = 0x1d;
      }
    }
    else {
      uVar2 = 0x1d;
    }
  }
  return uVar2;
}

