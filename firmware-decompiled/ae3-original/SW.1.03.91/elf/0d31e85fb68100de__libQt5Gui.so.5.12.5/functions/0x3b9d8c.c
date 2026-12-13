// 功能：QOpenGLTexture：设置 格式。
// rea decompile_all
// name: QOpenGLTexture::setFormat
// address: 0x3b9d8c
// body: available
// range: 0x3b9d8c-0x3ba263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::setFormat(QOpenGLTexture::TextureFormat) */

void __thiscall QOpenGLTexture::setFormat(QOpenGLTexture *this,uint param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  char local_20 [24];
  char *local_8;
  
  lVar6 = *(long *)this;
  FUN_003b9cb0(lVar6);
  cVar3 = isStorageAllocated(this);
  if (cVar3 != '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "QOpenGLTexture::setFormat(): Cannot change format once storage has been allocated");
    return;
  }
  *(uint *)(lVar6 + 0x1c) = param_2;
  if (param_2 == 0x8c41) {
LAB_003ba114:
    uVar5 = 6;
    goto LAB_003b9fd0;
  }
  if (0x8c41 < param_2) {
    if (0x8dbc < param_2) {
      if (param_2 != 0x8f98) {
        if (0x8f97 < param_2) {
          if (param_2 < 0x927a) {
            if (param_2 < 0x9270) {
              if (param_2 == 0x8f9a) goto LAB_003b9ea4;
              if (param_2 < 0x8f9a) goto LAB_003b9f6c;
              if (param_2 == 0x8f9b) goto LAB_003b9f8c;
              uVar4 = 0x906f;
              goto LAB_003b9eb0;
            }
          }
          else {
            if (param_2 < 0x93b0) {
              return;
            }
            if (0x93bd < param_2) {
              bVar1 = 0xc < param_2 - 0x93d0;
              bVar2 = param_2 - 0x93d0 == 0xd;
LAB_003b9e6c:
              if (bVar1 && !bVar2) {
                return;
              }
            }
          }
          goto LAB_003ba0b8;
        }
        if (param_2 < 0x8e90) {
          if (param_2 < 0x8e8e) {
            if (param_2 < 0x8dbf) {
              uVar5 = 10;
            }
            else {
              if (param_2 < 0x8e8c) {
                return;
              }
              uVar5 = 0xb;
            }
          }
          else {
            uVar5 = 0xc;
          }
          goto LAB_003b9fd0;
        }
        if (param_2 != 0x8f95) {
          if (param_2 < 0x8f96) {
            uVar4 = 0x8f94;
LAB_003b9ef0:
            if (param_2 != uVar4) {
              return;
            }
            goto LAB_003b9ef8;
          }
          if (param_2 == 0x8f96) goto LAB_003ba114;
          uVar4 = 0x8f97;
LAB_003b9eb0:
          if (param_2 != uVar4) {
            return;
          }
          goto LAB_003b9f6c;
        }
      }
      goto LAB_003b9f30;
    }
    if (0x8dba < param_2) {
      uVar5 = 9;
      goto LAB_003b9fd0;
    }
    if (param_2 != 0x8d70) {
      if (param_2 < 0x8d71) {
        if (param_2 == 0x8c4f) {
LAB_003ba25c:
          uVar5 = 0x10;
          goto LAB_003b9fd0;
        }
        if (param_2 < 0x8c4f) {
          if (param_2 != 0x8c4c) {
            if (0x8c4c < param_2) {
              if (param_2 == 0x8c4d) goto LAB_003ba254;
              if (param_2 != 0x8c4e) {
                return;
              }
              goto LAB_003ba078;
            }
            uVar4 = 0x8c43;
            goto LAB_003b9eb0;
          }
          goto LAB_003ba24c;
        }
        if (param_2 != 0x8d48) {
          if (param_2 < 0x8d49) {
            bVar1 = param_2 != 0x8cac;
            bVar2 = param_2 == 0x8cad;
            goto LAB_003b9e6c;
          }
          if ((param_2 != 0x8d62) && (param_2 != 0x8d64)) {
            return;
          }
        }
        goto LAB_003ba0b8;
      }
      if (param_2 != 0x8d82) {
        if (param_2 < 0x8d83) {
          if (param_2 != 0x8d77) {
            if (param_2 < 0x8d78) {
              if (param_2 != 0x8d71) {
                uVar4 = 0x8d76;
LAB_003ba0f0:
                if (param_2 != uVar4) {
                  return;
                }
                goto LAB_003b9f8c;
              }
LAB_003ba22c:
              uVar5 = 2;
              goto LAB_003b9fd0;
            }
            if (param_2 != 0x8d7c) {
              uVar4 = 0x8d7d;
LAB_003ba10c:
              if (param_2 != uVar4) {
                return;
              }
              goto LAB_003ba114;
            }
LAB_003b9f6c:
            uVar5 = 5;
            goto LAB_003b9fd0;
          }
        }
        else if (param_2 != 0x8d89) {
          if (param_2 < 0x8d8a) {
            if (param_2 != 0x8d83) {
              uVar4 = 0x8d88;
              goto LAB_003ba0f0;
            }
            goto LAB_003ba22c;
          }
          if (param_2 != 0x8d8e) {
            uVar4 = 0x8d8f;
            goto LAB_003ba10c;
          }
          goto LAB_003b9f6c;
        }
LAB_003b9ea4:
        uVar5 = 4;
        goto LAB_003b9fd0;
      }
    }
LAB_003b9fcc:
    uVar5 = 1;
    goto LAB_003b9fd0;
  }
  if (0x8232 < param_2) {
    if (param_2 == 0x83f0) {
LAB_003ba24c:
      uVar5 = 0xd;
      goto LAB_003b9fd0;
    }
    if (param_2 < 0x83f1) {
      if (param_2 < 0x8239) {
        if ((0x8236 < param_2) || (param_2 < 0x8235)) goto LAB_003b9f30;
      }
      else if (0x823a < param_2) {
        if (0x823c < param_2) {
          return;
        }
        goto LAB_003b9f8c;
      }
    }
    else {
      if (param_2 == 0x8815) goto LAB_003ba22c;
      if (param_2 < 0x8816) {
        if (param_2 == 0x83f2) {
LAB_003ba078:
          uVar5 = 0xf;
          goto LAB_003b9fd0;
        }
        if (param_2 < 0x83f2) {
LAB_003ba254:
          uVar5 = 0xe;
          goto LAB_003b9fd0;
        }
        if (param_2 == 0x83f3) goto LAB_003ba25c;
        if (param_2 != 0x8814) {
          return;
        }
        goto LAB_003b9fcc;
      }
      if (param_2 == 0x88f0) goto LAB_003ba0b8;
      if (param_2 < 0x88f1) {
        if (param_2 != 0x881a) {
          uVar4 = 0x881b;
LAB_003b9e9c:
          if (param_2 != uVar4) {
            return;
          }
          goto LAB_003b9ea4;
        }
        goto LAB_003b9f8c;
      }
      if (param_2 != 0x8c3a) {
        uVar4 = 0x8c3d;
        goto LAB_003b9eb0;
      }
    }
    goto LAB_003b9f6c;
  }
  if (0x8230 < param_2) {
LAB_003b9ef8:
    uVar5 = 8;
    goto LAB_003b9fd0;
  }
  if (param_2 == 0x805b) {
LAB_003b9f8c:
    uVar5 = 3;
    goto LAB_003b9fd0;
  }
  if (param_2 < 0x805c) {
    if (param_2 != 0x2a10) {
      if (param_2 < 0x2a11) {
        if (param_2 != 0x1902) {
          if (param_2 < 0x1902) {
            if (param_2 == 0) {
              *(undefined4 *)(lVar6 + 0x20) = 0;
              return;
            }
            return;
          }
          bVar1 = 3 < param_2 - 0x1906;
          bVar2 = param_2 - 0x1906 == 4;
          goto LAB_003b9e6c;
        }
      }
      else {
        if (0x8057 < param_2) {
          uVar4 = 0x8058;
          goto LAB_003b9eb0;
        }
        if (param_2 < 0x8056) {
          if (param_2 != 0x8051) {
            uVar4 = 0x8054;
            goto LAB_003b9e9c;
          }
          goto LAB_003ba114;
        }
      }
    }
LAB_003ba0b8:
    uVar5 = 0x11;
  }
  else {
    if (param_2 < 0x822c) {
      if (param_2 < 0x822a) {
        if (param_2 < 0x81a5) {
          return;
        }
        if (0x81a7 < param_2) {
          uVar4 = 0x8229;
          goto LAB_003b9ef0;
        }
        goto LAB_003ba0b8;
      }
    }
    else {
      if (0x822f < param_2) goto LAB_003b9f8c;
      if ((0x822d < param_2) || (param_2 == 0x822c)) goto LAB_003b9f6c;
      if (param_2 != 0x822d) {
        return;
      }
    }
LAB_003b9f30:
    uVar5 = 7;
  }
LAB_003b9fd0:
  *(undefined4 *)(lVar6 + 0x20) = uVar5;
  return;
}

