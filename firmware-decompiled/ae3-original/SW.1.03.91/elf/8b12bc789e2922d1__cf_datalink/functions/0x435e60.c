// 功能：功能未能确认；可见对 length、std::locale::locale 的调用。
// rea decompile_all
// name: FUN_00435e60
// address: 0x435e60
// body: available
// range: 0x435e60-0x4366b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00435e60(long *param_1,long *param_2,long param_3,long *param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  byte *pbVar9;
  byte *pbVar8;
  locale alStack_1d8 [8];
  byte *local_1d0;
  long lStack_1c8;
  byte local_1c0 [16];
  void *local_1b0;
  long local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [208];
  undefined1 *local_c0;
  undefined1 auStack_b0 [32];
  undefined8 local_90;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_88;
  undefined1 *local_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [96];
  
  lVar6 = tpidr_el0;
  local_1b0 = (void *)0x0;
  local_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  if ((*(ulong *)(lVar6 + 0x1418) & 1) == 0) {
    lVar4 = std::char_traits<char>::length("\\.([a-zA-Z0-9]+)$");
    std::locale::locale(alStack_1d8);
    *(undefined4 *)(lVar6 + 0x1420) = 0x10;
    std::locale::locale((locale *)(lVar6 + 0x1428),alStack_1d8);
    pcVar1 = "\\.([a-zA-Z0-9]+)$";
    if (lVar4 == 0) {
      pcVar1 = (char *)0x0;
    }
                    /* try { // try from 00435f04 to 00435f07 has its CatchHandler @ 004366dc */
    FUN_004357e0(auStack_190,pcVar1,pcVar1 + lVar4,(locale *)(lVar6 + 0x1428),
                 *(undefined4 *)(lVar6 + 0x1420));
    *(undefined8 *)(lVar6 + 0x1430) = local_90;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar6 + 0x1438) = local_88;
    local_90 = 0;
    local_88 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    FUN_0041ff98(auStack_60);
    if (local_80 != auStack_70) {
      operator_delete(local_80);
    }
    if (local_88 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_88);
    }
    if (local_c0 != auStack_b0) {
      operator_delete(local_c0);
    }
    std::locale::~locale(alStack_1d8);
    *(undefined8 *)(lVar6 + 0x1418) = 1;
    __cxa_thread_atexit(&LAB_0040c958,lVar6 + 0x1420,&DAT_0046e648);
  }
                    /* try { // try from 00435f9c to 00435f9f has its CatchHandler @ 00436700 */
  cVar2 = FUN_0042b7d8(*param_2,*param_2 + param_2[1],&local_1b0,lVar6 + 0x1420,0);
  if (cVar2 == '\0') {
LAB_00435fe0:
    local_1c0[0] = 0;
    local_1d0 = local_1c0;
    lStack_1c8 = 0;
  }
  else {
    uVar5 = (local_1a8 - (long)local_1b0 >> 3) * -0x5555555555555555 - 3;
    if ((local_1a8 - (long)local_1b0 == 0) || (uVar5 < 2)) {
      puVar7 = (undefined8 *)((long)local_1b0 + uVar5 * 0x18);
      if (*(char *)(puVar7 + 2) != '\0') goto LAB_0043607c;
      goto LAB_00435fe0;
    }
    puVar7 = (undefined8 *)((long)local_1b0 + 0x18);
    if (*(char *)((long)local_1b0 + 0x28) == '\0') goto LAB_00435fe0;
LAB_0043607c:
    local_1d0 = local_1c0;
                    /* try { // try from 00436090 to 00436093 has its CatchHandler @ 00436700 */
    FUN_0040bd28(&local_1d0,*puVar7,puVar7[1]);
  }
  if (local_1b0 != (void *)0x0) {
    operator_delete(local_1b0);
  }
  lVar6 = FUN_00414800(param_3,&local_1d0);
  if (lVar6 != param_3 + 8) {
    *param_1 = (long)(param_1 + 2);
                    /* try { // try from 00436030 to 00436033 has its CatchHandler @ 004366b8 */
    FUN_0040bb60(param_1,*(long *)(lVar6 + 0x40),*(long *)(lVar6 + 0x40) + *(long *)(lVar6 + 0x48));
    goto LAB_00436034;
  }
  if (local_1d0 + lStack_1c8 != local_1d0) {
    uVar3 = 0;
    pbVar9 = local_1d0;
    do {
      pbVar8 = pbVar9 + 1;
      uVar3 = (uint)*pbVar9 ^ uVar3 * 0x21 & 0x3ffffff;
      pbVar9 = pbVar8;
    } while (local_1d0 + lStack_1c8 != pbVar8);
    if (uVar3 == 0x1e692) {
      FUN_0040cdd8(param_1,"application/rss+xml");
      goto LAB_00436034;
    }
    if (uVar3 < 0x1e693) {
      if (uVar3 == 0x1d0f2) {
        FUN_0040cdd8(param_1,"application/pdf");
        goto LAB_00436034;
      }
      if (uVar3 < 0x1d0f3) {
        if (uVar3 == 0x1a2c6) {
          FUN_0040cdd8(param_1,"text/csv");
          goto LAB_00436034;
        }
        if (uVar3 < 0x1a2c7) {
          if (uVar3 == 0xd3d) {
            FUN_0040cdd8(param_1,"application/gzip");
            goto LAB_00436034;
          }
          if (uVar3 < 0xd3e) {
            if (uVar3 == 0x76d) {
              FUN_0040cdd8(param_1,"application/x-7z-compressed");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0xdd9) goto LAB_004365bc;
            if (uVar3 == 0x1a2c3) {
              FUN_0040cdd8(param_1,"text/css");
              goto LAB_00436034;
            }
          }
        }
        else {
          if (uVar3 == 0x1b288) {
            FUN_0040cdd8(param_1,"image/gif");
            goto LAB_00436034;
          }
          if (uVar3 < 0x1b289) {
            if (uVar3 == 0x1a6df) {
              FUN_0040cdd8(param_1,"image/bmp");
              goto LAB_00436034;
            }
            if (uVar3 == 0x1b0f1) goto LAB_00436664;
          }
          else {
            if (uVar3 == 0x1c97d) goto LAB_00436594;
            if (uVar3 == 0x1cb45) {
              FUN_0040cdd8(param_1,"image/x-icon");
              goto LAB_00436034;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x1de2e) {
          FUN_0040cdd8(param_1,"audio/mp3");
          goto LAB_00436034;
        }
        if (uVar3 < 0x1de2f) {
          if (uVar3 == 0x1d5fd) {
            FUN_0040cdd8(param_1,"font/otf");
            goto LAB_00436034;
          }
          if (uVar3 < 0x1d5fe) {
            if (uVar3 == 0x1d1b9) {
              FUN_0040cdd8(param_1,"image/png");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0x1db34) {
LAB_004365bc:
              FUN_0040cdd8(param_1,"text/javascript");
              goto LAB_00436034;
            }
            if (uVar3 == 0x1de29) {
              FUN_0040cdd8(param_1,"video/mp4");
              goto LAB_00436034;
            }
          }
        }
        else {
          if (uVar3 == 0x1e147) {
            FUN_0040cdd8(param_1,"application/x-tar");
            goto LAB_00436034;
          }
          if (uVar3 < 0x1e148) {
            if (uVar3 == 0x1dee6) {
              FUN_0040cdd8(param_1,"font/ttf");
              goto LAB_00436034;
            }
            if (uVar3 == 0x1e078) {
              FUN_0040cdd8(param_1,"text/plain");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0x1e25b) goto LAB_0043635c;
            if (uVar3 == 0x1e322) {
              FUN_0040cdd8(param_1,"image/svg+xml");
              goto LAB_00436034;
            }
          }
        }
      }
    }
    else {
      if (uVar3 == 0x3af938) {
LAB_00436594:
        FUN_0040cdd8(param_1,"image/jpeg");
        goto LAB_00436034;
      }
      if (uVar3 < 0x3af939) {
        if (uVar3 == 0x20a43) {
          FUN_0040cdd8(param_1,"application/zip");
          goto LAB_00436034;
        }
        if (uVar3 < 0x20a44) {
          if (uVar3 == 0x1f1d9) {
            FUN_0040cdd8(param_1,"application/xml");
            goto LAB_00436034;
          }
          if (uVar3 < 0x1f1da) {
            if (uVar3 == 0x1f164) goto LAB_00436544;
          }
          else {
            if (uVar3 == 0x1f580) {
              FUN_0040cdd8(param_1,"audio/wave");
              goto LAB_00436034;
            }
            if (uVar3 == 0x1f7f6) {
              FUN_0040cdd8(param_1,"text/vtt");
              goto LAB_00436034;
            }
          }
        }
        else {
          if (uVar3 == 0x372b57) {
            FUN_0040cdd8(param_1,"application/atom+xml");
            goto LAB_00436034;
          }
          if (uVar3 < 0x372b58) {
            if (uVar3 == 0x371b38) {
              FUN_0040cdd8(param_1,"image/apng");
              goto LAB_00436034;
            }
            if (uVar3 == 0x372318) {
              FUN_0040cdd8(param_1,"image/avif");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0x37cf7d) {
LAB_00436664:
              FUN_0040cdd8(param_1,"text/html");
              goto LAB_00436034;
            }
            if (uVar3 == 0x3adb38) {
              FUN_0040cdd8(param_1,"application/json");
              goto LAB_00436034;
            }
          }
        }
      }
      else {
        if (uVar3 == 0x409771) {
          FUN_0040cdd8(param_1,"audio/webm");
          goto LAB_00436034;
        }
        if (uVar3 < 0x409772) {
          if (uVar3 == 0x3e2ddd) {
LAB_0043635c:
            FUN_0040cdd8(param_1,"image/tiff");
            goto LAB_00436034;
          }
          if (uVar3 < 0x3e2dde) {
            if (uVar3 == 0x3dad1f) {
              FUN_0040cdd8(param_1,"video/mpeg");
              goto LAB_00436034;
            }
            if (uVar3 == 0x3daddb) {
                    /* try { // try from 00436140 to 004366b3 has its CatchHandler @ 004366b8 */
              FUN_0040cdd8(param_1,"audio/mpeg");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0x3ff093) {
              FUN_0040cdd8(param_1,"application/xslt+xml");
              goto LAB_00436034;
            }
            if (uVar3 == 0x409760) {
              FUN_0040cdd8(param_1,"image/webp");
              goto LAB_00436034;
            }
          }
        }
        else {
          if (uVar3 == 0x40c278) {
            FUN_0040cdd8(param_1,"font/woff");
            goto LAB_00436034;
          }
          if (uVar3 < 0x40c279) {
            if (uVar3 == 0x40977d) {
              FUN_0040cdd8(param_1,"video/webm");
              goto LAB_00436034;
            }
            if (uVar3 == 0x40a648) {
              FUN_0040cdd8(param_1,"application/wasm");
              goto LAB_00436034;
            }
          }
          else {
            if (uVar3 == 0x43cec5) {
LAB_00436544:
              FUN_0040cdd8(param_1,"application/xhtml+xml");
              goto LAB_00436034;
            }
            if (uVar3 == 0x59114a) {
              FUN_0040cdd8(param_1,"font/woff2");
              goto LAB_00436034;
            }
          }
        }
      }
    }
  }
  *param_1 = (long)(param_1 + 2);
  FUN_0040bb60(param_1,*param_4,*param_4 + param_4[1]);
LAB_00436034:
  if (local_1d0 != local_1c0) {
    operator_delete(local_1d0);
  }
  return param_1;
}

