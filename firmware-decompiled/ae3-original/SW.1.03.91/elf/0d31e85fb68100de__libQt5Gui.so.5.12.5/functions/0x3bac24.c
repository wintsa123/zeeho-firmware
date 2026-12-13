// 功能：功能未能确认；函数体调用了 FUN_003b9cb0、FUN_003b7c40。
// rea decompile_all
// name: QOpenGLTexture::allocateStorage
// address: 0x3bac24
// body: available
// range: 0x3bac24-0x3bb567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bad94 to 0x3b7c40 FUN_003b7c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::allocateStorage() */

void __thiscall QOpenGLTexture::allocateStorage(QOpenGLTexture *this)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  
  lVar8 = *(long *)this;
  cVar3 = FUN_003b9cb0(lVar8);
  if (cVar3 == '\0') {
    return;
  }
  uVar4 = *(uint *)(lVar8 + 0x1c);
  if (uVar4 == 0x8c41) goto LAB_003baf44;
  if (uVar4 < 0x8c42) {
    if (uVar4 == 0x822f) {
      uVar5 = 0x8227;
LAB_003bb1c8:
      uVar6 = 0x140b;
      goto LAB_003bad88;
    }
    if (0x822f < uVar4) {
      if (uVar4 == 0x823a) {
LAB_003bae78:
        uVar5 = 0x8228;
        goto LAB_003bad44;
      }
      if (uVar4 < 0x823b) {
        if (uVar4 != 0x8234) {
          if (uVar4 < 0x8235) {
            if (uVar4 != 0x8231) {
              if (uVar4 < 0x8231) {
                uVar5 = 0x8227;
                goto LAB_003bb1dc;
              }
              if (uVar4 == 0x8232) goto LAB_003bae10;
              if (uVar4 != 0x8233) goto LAB_003bac9c;
            }
LAB_003bade0:
            uVar5 = 0x8d94;
            goto LAB_003bb1b4;
          }
          if (uVar4 == 0x8237) {
LAB_003bae30:
            uVar5 = 0x8228;
            goto LAB_003bb1b4;
          }
          if (uVar4 < 0x8238) {
            if (uVar4 == 0x8235) goto LAB_003bade0;
            if (uVar4 == 0x8236) goto LAB_003bae10;
          }
          else {
            if (uVar4 == 0x8238) goto LAB_003bae78;
            if (uVar4 == 0x8239) goto LAB_003bae30;
          }
          goto LAB_003bac9c;
        }
LAB_003bae10:
        uVar5 = 0x8d94;
        goto LAB_003bad44;
      }
      if (uVar4 != 0x8815) {
        if (uVar4 < 0x8816) {
          if (uVar4 < 0x83f4) {
            if (0x83ef < uVar4) goto LAB_003baf44;
            if (uVar4 == 0x823b) goto LAB_003bae30;
            if (uVar4 == 0x823c) goto LAB_003bae78;
          }
          else if (uVar4 == 0x8814) {
            uVar5 = 0x1908;
            goto LAB_003bb1dc;
          }
          goto LAB_003bac9c;
        }
        if (uVar4 == 0x88f0) goto LAB_003bb1f4;
        if (uVar4 < 0x88f1) {
          if (uVar4 == 0x881a) {
            uVar5 = 0x1908;
          }
          else {
            if (uVar4 != 0x881b) goto LAB_003bac9c;
            uVar5 = 0x1907;
          }
          goto LAB_003bb1c8;
        }
        if (uVar4 != 0x8c3a) {
          if (uVar4 != 0x8c3d) goto LAB_003bac9c;
          uVar5 = 0x1907;
LAB_003baee0:
          uVar6 = 0x8366;
          goto LAB_003bad88;
        }
        uVar5 = 0x1907;
LAB_003bb50c:
        uVar6 = 0x8c3b;
        goto LAB_003bad88;
      }
      uVar5 = 0x1907;
      goto LAB_003bb1dc;
    }
    if (uVar4 == 0x8056) {
      uVar5 = 0x1908;
      uVar6 = 0x8033;
      goto LAB_003bad88;
    }
    if (0x8056 < uVar4) {
      if (0x822a < uVar4) {
        if (uVar4 != 0x822d) {
          uVar5 = 0x1903;
          if (uVar4 < 0x822e) {
            uVar5 = 0x8227;
          }
          uVar6 = 0x1406;
          if (uVar4 < 0x822e) {
            uVar6 = 0x1401;
          }
          goto LAB_003bad88;
        }
        uVar5 = 0x1903;
        goto LAB_003bb1c8;
      }
      if (0x8228 < uVar4) {
        uVar5 = 0x1903;
        goto LAB_003bad44;
      }
      if (uVar4 == 0x805b) {
LAB_003bad40:
        uVar5 = 0x1908;
        goto LAB_003bad44;
      }
      if (0x805b < uVar4) {
        if (uVar4 - 0x81a5 < 3) goto LAB_003bad5c;
        goto LAB_003bac9c;
      }
      if (uVar4 != 0x8057) {
        if (uVar4 == 0x8058) goto LAB_003bad40;
        goto LAB_003bac9c;
      }
      uVar5 = 0x1908;
LAB_003bb524:
      uVar6 = 0x8034;
      goto LAB_003bad88;
    }
    if (uVar4 == 0x1908) {
LAB_003bace4:
      uVar5 = uVar4;
      goto LAB_003bad44;
    }
    if (uVar4 < 0x1909) {
      if (uVar4 != 0x1902) {
        if ((0x1902 < uVar4) || (uVar4 != 0)) goto LAB_003bac9c;
        uVar5 = 0;
LAB_003bb554:
        uVar6 = 0;
        goto LAB_003bad88;
      }
      uVar5 = 0x1902;
      goto LAB_003bb180;
    }
    if (uVar4 == 0x2a10) {
      uVar5 = 0x1907;
      uVar6 = 0x8032;
      goto LAB_003bad88;
    }
    if (uVar4 < 0x2a11) {
      if ((uVar4 != 0x1909) && (uVar4 != 0x190a)) goto LAB_003bac9c;
      goto LAB_003bace4;
    }
    if (uVar4 != 0x8051) {
      uVar5 = 0x8054;
      goto LAB_003bacac;
    }
LAB_003bacb4:
    uVar5 = 0x1907;
  }
  else {
    if (uVar4 < 0x8e90) {
      if (0x8e8b < uVar4) goto LAB_003baf44;
      if (uVar4 == 0x8d76) {
LAB_003bafe8:
        uVar5 = 0x8d99;
        goto LAB_003bad44;
      }
      if (uVar4 < 0x8d77) {
        if (uVar4 == 0x8cad) {
LAB_003bb1f4:
          uVar5 = 0x84f9;
          goto LAB_003bb120;
        }
        if (uVar4 < 0x8cae) {
          if (uVar4 < 0x8c50) {
            if ((0x8c4b < uVar4) || (uVar4 == 0x8c43)) goto LAB_003baf44;
          }
          else if (uVar4 == 0x8cac) {
LAB_003bad5c:
            uVar5 = 0x1902;
            goto LAB_003bb120;
          }
          goto LAB_003bac9c;
        }
        if (uVar4 == 0x8d64) goto LAB_003baf44;
        if (0x8d64 < uVar4) {
          if (uVar4 == 0x8d70) goto LAB_003bafe8;
          if (uVar4 == 0x8d71) goto LAB_003bafa8;
          goto LAB_003bac9c;
        }
        if (uVar4 == 0x8d48) {
          uVar5 = 0x1901;
          goto LAB_003bad44;
        }
        if (uVar4 != 0x8d62) goto LAB_003bac9c;
        uVar5 = 0x1907;
LAB_003baf88:
        uVar6 = 0x8363;
        goto LAB_003bad88;
      }
      if (uVar4 == 0x8d88) {
LAB_003bb038:
        uVar5 = 0x8d99;
      }
      else {
        if (uVar4 < 0x8d89) {
          if (uVar4 == 0x8d7d) {
LAB_003bafa8:
            uVar5 = 0x8d98;
            goto LAB_003bad44;
          }
          if (uVar4 < 0x8d7e) {
            if (uVar4 == 0x8d77) goto LAB_003bafa8;
            if (uVar4 == 0x8d7c) goto LAB_003bafe8;
          }
          else {
            if (uVar4 == 0x8d82) goto LAB_003bb038;
            if (uVar4 == 0x8d83) goto LAB_003bb008;
          }
          goto LAB_003bac9c;
        }
        if (uVar4 != 0x8d8f) {
          if (0x8d8f < uVar4) {
            bVar1 = 2 < uVar4 - 0x8dbb;
            bVar2 = uVar4 - 0x8dbb == 3;
            goto LAB_003bb04c;
          }
          if (uVar4 != 0x8d89) {
            if (uVar4 != 0x8d8e) goto LAB_003bac9c;
            goto LAB_003bb038;
          }
        }
LAB_003bb008:
        uVar5 = 0x8d98;
      }
      goto LAB_003bb1b4;
    }
    if (uVar4 < 0x9272) {
      if (0x926f < uVar4) {
        uVar5 = 0x1903;
        goto LAB_003bb120;
      }
      if (uVar4 == 0x8f98) {
LAB_003bb098:
        uVar5 = 0x1903;
        goto LAB_003bb1b4;
      }
      if (uVar4 < 0x8f99) {
        if (uVar4 != 0x8f95) {
          if (uVar4 < 0x8f96) {
            if (uVar4 == 0x8f94) goto LAB_003bb098;
          }
          else {
            if (uVar4 == 0x8f96) goto LAB_003bb1bc;
            if (uVar4 == 0x8f97) goto LAB_003bb0b8;
          }
          goto LAB_003bac9c;
        }
LAB_003bb1b0:
        uVar5 = 0x8227;
        goto LAB_003bb1b4;
      }
      if (uVar4 == 0x8f9a) {
LAB_003bb1bc:
        uVar5 = 0x1907;
        goto LAB_003bb1b4;
      }
      if (uVar4 < 0x8f9a) goto LAB_003bb1b0;
      if (uVar4 == 0x8f9b) {
LAB_003bb0b8:
        uVar5 = 0x1908;
        goto LAB_003bb1b4;
      }
      if (uVar4 != 0x906f) goto LAB_003bac9c;
      uVar5 = 0x1908;
LAB_003bb0ec:
      uVar6 = 0x8036;
      goto LAB_003bad88;
    }
    if (uVar4 < 0x927a) {
      if (0x9275 < uVar4) goto LAB_003baf44;
      uVar5 = 0x8227;
      if (0x9273 < uVar4) {
        uVar5 = 0x1907;
      }
    }
    else {
      if (uVar4 < 0x93b0) goto LAB_003bac9c;
      if (0x93bd < uVar4) {
        bVar1 = 0xc < uVar4 - 0x93d0;
        bVar2 = uVar4 - 0x93d0 == 0xd;
LAB_003bb04c:
        if (bVar1 && !bVar2) goto LAB_003bac9c;
      }
LAB_003baf44:
      uVar5 = 0x1908;
    }
LAB_003bb120:
    if (0x881b < uVar4) {
      if (uVar4 < 0x8d84) {
        if (0x8d81 < uVar4) goto LAB_003bb1b4;
        if (uVar4 == 0x8cad) {
          uVar6 = 0x8dad;
          goto LAB_003bad88;
        }
        if (uVar4 < 0x8cae) {
          if (uVar4 != 0x8c41) {
            if (uVar4 < 0x8c42) {
              if (uVar4 == 0x8c3a) goto LAB_003bb50c;
              if (uVar4 == 0x8c3d) goto LAB_003baee0;
              uVar6 = 0x84fa;
              uVar7 = 0x88f0;
            }
            else {
              if (uVar4 < 0x8c50) {
                if (uVar4 < 0x8c4c) {
                  uVar7 = 0x8c43;
                  goto LAB_003bb270;
                }
                goto LAB_003bad44;
              }
              uVar6 = 0x1406;
              uVar7 = 0x8cac;
            }
LAB_003bb214:
            if (uVar4 == uVar7) goto LAB_003bad88;
            goto LAB_003bac9c;
          }
        }
        else if (uVar4 < 0x8d72) {
          if (uVar4 < 0x8d70) {
            if (uVar4 == 0x8d62) goto LAB_003baf88;
            if (uVar4 != 0x8d64) {
              uVar7 = 0x8d48;
LAB_003bb270:
              if (uVar4 != uVar7) goto LAB_003bac9c;
            }
          }
        }
        else {
          if (uVar4 < 0x8d76) goto LAB_003bac9c;
          if (0x8d77 < uVar4) {
            uVar4 = uVar4 - 0x8d7c;
            bVar1 = uVar4 != 0;
            bVar2 = uVar4 == 1;
            goto LAB_003bb43c;
          }
        }
        goto LAB_003bad44;
      }
      if (uVar4 < 0x8f9c) {
        if (0x8f93 < uVar4) {
LAB_003bb1b4:
          uVar6 = 0x1400;
          goto LAB_003bad88;
        }
        if (uVar4 < 0x8d90) {
          if ((0x8d8d < uVar4) || (uVar4 = uVar4 - 0x8d88, uVar4 < 2)) goto LAB_003bb1b4;
        }
        else if (0x8dba < uVar4) {
          if (uVar4 < 0x8dbf) goto LAB_003bad44;
          uVar4 = uVar4 - 0x8e8c;
          bVar1 = 2 < uVar4;
          bVar2 = uVar4 == 3;
          goto LAB_003bb43c;
        }
      }
      else {
        if (uVar4 < 0x93be) {
          if (0x93af < uVar4) goto LAB_003bad44;
          if (uVar4 == 0x906f) goto LAB_003bb0ec;
          if (uVar4 < 0x906f) goto LAB_003bac9c;
          uVar4 = uVar4 - 0x9270;
          bVar1 = 8 < uVar4;
          bVar2 = uVar4 == 9;
        }
        else {
          uVar4 = uVar4 - 0x93d0;
          bVar1 = 0xc < uVar4;
          bVar2 = uVar4 == 0xd;
        }
LAB_003bb43c:
        if (!(bVar1 && !bVar2)) goto LAB_003bad44;
      }
LAB_003bac9c:
      do {
        if (uVar4 == 0x1906) goto LAB_003bace4;
        uVar5 = 0x1907;
LAB_003bacac:
      } while (uVar4 != uVar5);
      goto LAB_003bacb4;
    }
    if (0x8819 < uVar4) goto LAB_003bb1c8;
    if (uVar4 == 0x822e) {
LAB_003bb1dc:
      uVar6 = 0x1406;
      goto LAB_003bad88;
    }
    if (uVar4 < 0x822f) {
      if (uVar4 == 0x8057) goto LAB_003bb524;
      if (uVar4 < 0x8058) {
        if (uVar4 < 0x190b) {
          if (uVar4 < 0x1906) {
            if (uVar4 == 0) goto LAB_003bb554;
            if (uVar4 == 0x1902) goto LAB_003bb180;
            goto LAB_003bac9c;
          }
        }
        else if (uVar4 != 0x8051) {
          if (uVar4 < 0x8052) {
            uVar6 = 0x8032;
            uVar7 = 0x2a10;
          }
          else {
            if (uVar4 == 0x8054) goto LAB_003bad44;
            uVar6 = 0x8033;
            uVar7 = 0x8056;
          }
          goto LAB_003bb214;
        }
      }
      else if (uVar4 < 0x81a8) {
        if (0x81a5 < uVar4) {
LAB_003bb180:
          uVar6 = 0x1405;
          goto LAB_003bad88;
        }
        if (uVar4 != 0x805b) {
          uVar6 = 0x1403;
          if (uVar4 == 0x81a5) goto LAB_003bad88;
          uVar7 = 0x8058;
          goto LAB_003bb270;
        }
      }
      else {
        if (uVar4 < 0x8229) goto LAB_003bac9c;
        if (0x822c < uVar4) goto LAB_003bb1c8;
      }
      goto LAB_003bad44;
    }
    if (uVar4 == 0x8237) goto LAB_003bb1b4;
    if (uVar4 < 0x8238) {
      if (uVar4 != 0x8232) {
        if (uVar4 < 0x8233) {
          if (uVar4 == 0x8230) goto LAB_003bb1dc;
          if (uVar4 < 0x8231) goto LAB_003bb1c8;
        }
        else {
          if (uVar4 == 0x8234) goto LAB_003bad44;
          if ((0x8233 < uVar4) && (uVar4 != 0x8235)) {
            uVar7 = 0x8236;
            goto LAB_003bb270;
          }
        }
        goto LAB_003bb1b4;
      }
    }
    else if (uVar4 != 0x823c) {
      if (0x823c < uVar4) {
        if (0x83ef < uVar4) {
          if (uVar4 < 0x83f4) goto LAB_003bad44;
          uVar4 = uVar4 - 0x8814;
          if (uVar4 < 2) goto LAB_003bb1dc;
        }
        goto LAB_003bac9c;
      }
      if (uVar4 != 0x8239) {
        if ((uVar4 < 0x8239) || (uVar4 == 0x823a)) goto LAB_003bad44;
        if (uVar4 != 0x823b) goto LAB_003bac9c;
      }
      goto LAB_003bb1b4;
    }
  }
LAB_003bad44:
  uVar6 = 0x1401;
LAB_003bad88:
  FUN_003b7c40(lVar8,uVar5,uVar6);
  return;
}

