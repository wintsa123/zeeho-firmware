// 功能：功能未能确认；可见对 H265UpdateSmartFuntion、h265IspUpdateRoi 的调用。
// rea decompile_all
// name: h265InitRc
// address: 0x14f920
// body: available
// range: 0x14f920-0x15089b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014fabc) */
/* WARNING: Removing unreachable block (ram,0x0014fb24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265InitRc(long param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_8;
  int local_4;
  
  if (*(char *)(param_1 + 0x7638) != '\0') {
    if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118) == 1) {
      *(undefined1 *)(param_1 + 0x7639) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x7639) = 0;
    }
    if (*(char *)(param_1 + 0x6ec9) == '\0') {
      if ((1 < *(int *)(param_1 + 0x5fb0)) && (*(int *)(param_1 + 0x7880) != 2)) {
        if ((*(int *)(param_1 + 0x7d34) == 5) || (*(int *)(param_1 + 0x7d34) == 6)) {
          iVar5 = *(int *)(param_1 + 0x77ac);
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = *(int *)(param_1 + 0x5fb0) / iVar5;
          }
          if (*(int *)(param_1 + 0x5fb0) - iVar2 * iVar5 == 1) {
            for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
              if ((*(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) != '\0') ||
                 (*(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) != '\0')) {
                uVar3 = *(int *)(param_1 + 0x6010) - 1;
                uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) + 1;
                if (uVar6 < uVar3) {
                  uVar3 = uVar6;
                }
                *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) = (char)uVar3;
                uVar3 = *(int *)(param_1 + 0x6014) - 1;
                uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) + 1;
                if (uVar6 < uVar3) {
                  uVar3 = uVar6;
                }
                *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) = (char)uVar3;
                bVar1 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1);
                uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4) - 1;
                if ((int)uVar6 < 0) {
                  uVar6 = 0;
                }
                uVar3 = (uint)bVar1;
                if ((int)uVar6 < (int)(uint)bVar1) {
                  uVar3 = uVar6;
                }
                *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4) = (char)uVar3;
                bVar1 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3);
                uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2) - 1;
                if ((int)uVar6 < 0) {
                  uVar6 = 0;
                }
                uVar3 = (uint)bVar1;
                if ((int)uVar6 < (int)(uint)bVar1) {
                  uVar3 = uVar6;
                }
                *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2) = (char)uVar3;
              }
            }
            goto LAB_0014fc68;
          }
        }
        H265UpdateSmartFuntion(param_1);
      }
LAB_0014fc68:
      *(char *)(param_1 + 0x7628) = (char)*(undefined4 *)(param_1 + 0x763c);
      *(byte *)(param_1 + 0x7629) =
           *(byte *)(param_1 + 0x7629) & 0xfe | *(byte *)(param_1 + 0x7638) & 1;
      *(byte *)(param_1 + 0x7629) =
           *(byte *)(param_1 + 0x7629) & 0xf8 |
           *(byte *)(param_1 + 0x7629) & 1 | ((byte)*(undefined4 *)(param_1 + 0x7640) & 3) << 1;
      *(byte *)(param_1 + 0x7629) =
           *(byte *)(param_1 + 0x7629) & 0xf0 |
           *(byte *)(param_1 + 0x7629) & 7 | (*(byte *)(param_1 + 0x762c) & 1) << 3;
      *(uint *)(param_1 + 0x7628) =
           *(uint *)(param_1 + 0x7628) & 0xfff00000 |
           *(uint *)(param_1 + 0x7628) & 0xfff | (*(uint *)(param_1 + 0x7630) & 0xff) << 0xc;
      *(byte *)(param_1 + 0x762a) =
           *(byte *)(param_1 + 0x762a) & 0xf | (char)*(undefined4 *)(param_1 + 0x7634) << 4;
      *(byte *)(param_1 + 0x762b) =
           *(byte *)(param_1 + 0x762b) & 0xfe | *(byte *)(param_1 + 0x75fe) & 1;
      *(byte *)(param_1 + 0x762b) =
           *(byte *)(param_1 + 0x762b) & 0xfc |
           *(byte *)(param_1 + 0x762b) & 1 | (*(byte *)(param_1 + 0x7618) & 1) << 1;
      *(byte *)(param_1 + 0x762b) =
           *(byte *)(param_1 + 0x762b) & 0xe0 |
           *(byte *)(param_1 + 0x762b) & 3 | ((byte)*(undefined4 *)(param_1 + 0x7418) & 7) << 2;
      *(byte *)(param_1 + 0x762b) =
           *(byte *)(param_1 + 0x762b) & 0x1f | (char)*(undefined4 *)(param_1 + 0x7414) << 5;
      *(byte *)(param_1 + 0x7386) = *(byte *)(param_1 + 0x7386) & 0x80 | 0x30;
      *(ushort *)(param_1 + 0x7386) =
           *(ushort *)(param_1 + 0x7386) & 0xc000 | *(ushort *)(param_1 + 0x7386) & 0x7f | 0x1800;
    }
  }
  h265IspUpdateRoi(param_1);
  if (*(int *)(param_1 + 0x6e38) == 2) {
    *(float *)(param_1 + 0x7d10) =
         (float)*(uint *)(param_1 + 0x7d0c) / (float)*(int *)(param_1 + 0x6078);
    *(undefined4 *)(param_1 + 0x7d04) = *(undefined4 *)(param_1 + 32000);
    h265InitMvState(param_1);
    uVar3 = *(int *)(param_1 + 0x40) / 1000;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = ((uint)(*(int *)(param_1 + 0x6e70) * *(int *)(param_1 + 0x6eec)) / 100) / uVar3;
    }
    *(uint *)(param_1 + 0x6e20) = uVar6;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40) / 1000;
    iVar5 = 0;
    if (iVar2 != 0) {
      iVar5 = *(int *)(param_1 + 0x30) / iVar2;
    }
    *(int *)(param_1 + 0x6e20) = iVar5;
  }
  if (*(int *)(param_1 + 0x7724) == 0) {
    if (*(char *)(param_1 + 0x6ec9) == '\0') {
      if (*(int *)(param_1 + 0x6c68) == 0) {
        if ((*(int *)(param_1 + 0x10c) == 0) || (*(int *)(param_1 + 0x5fb0) == 0)) {
          H265InitRcGop(param_1);
        }
        H265InitRcFrame(param_1);
      }
      else if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118) == 1) {
        *(undefined4 *)(param_1 + 0x6ca8) = *(undefined4 *)(param_1 + 0x6c70);
      }
      else {
        *(undefined4 *)(param_1 + 0x6ca8) = *(undefined4 *)(param_1 + 0x6c6c);
      }
      if ((*(char *)(param_1 + 0x2095) != '\0') &&
         ((*(char *)(param_1 + 0x2097) == '\x01' || (*(char *)(param_1 + 0x2097) == '\x03')))) {
        if (*(int *)(param_1 + 0x6c68) == 0) {
          *(undefined4 *)(param_1 + 0x6ca8) = *(undefined4 *)(param_1 + 0x6cac);
          iVar5 = *(int *)(param_1 + 0x6cb0) + 5;
          iVar4 = *(int *)(param_1 + 0x6cb0) + -5;
          iVar2 = *(int *)(param_1 + 0x6ca8);
          if (*(int *)(param_1 + 0x6ca8) < iVar4) {
            iVar2 = iVar4;
          }
          if (iVar2 < iVar5) {
            iVar5 = iVar2;
          }
          *(int *)(param_1 + 0x6ca8) = iVar5;
          *(undefined4 *)(param_1 + ((long)*(int *)(param_1 + 0x10c) + 0x1a90) * 4 + 4) =
               *(undefined4 *)(param_1 + 0x6ca8);
        }
        else {
          *(undefined4 *)(param_1 + 0x6ca8) = *(undefined4 *)(param_1 + 0x6c6c);
        }
        *(char *)(param_1 + 0x2097) = *(char *)(param_1 + 0x2097) + '\x01';
      }
    }
    else {
      uVar6 = *(int *)(param_1 + 0x6ca8) + *(int *)(param_1 + 0x6ecc);
      if (0x33 < uVar6) {
        uVar6 = 0x33;
      }
      *(uint *)(param_1 + 0x6ca8) = uVar6;
      if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118) == 0x12) {
        *(undefined4 *)(param_1 + 0x6ed0) = *(undefined4 *)(param_1 + 0x6ca8);
      }
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x6ca8) + 1;
    if (0x33 < iVar5) {
      iVar5 = 0x33;
    }
    *(int *)(param_1 + 0x6ca8) = iVar5;
    *(undefined4 *)(param_1 + 0x7724) = 0;
  }
  if (*(int *)(param_1 + 0x6e38) != 2) goto LAB_0015076c;
  *(undefined1 *)(param_1 + 0x6cd0) = 0;
  *(undefined1 *)(param_1 + 0x66f4) = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: frm:%d, state:%d, qp:%d, last_qp:%d, idr_qp:%d, rencode:%d, rencode_level:%d\n\n"
           ,_BitStreamReset,"cedarc","h265InitRc",0xd2e,*(int *)(param_1 + 0x7880),
           *(int *)(param_1 + 32000),*(int *)(param_1 + 0x6ca8),*(int *)(param_1 + 0x6ec4),
           *(int *)(param_1 + 0x6ed0),(uint)*(byte *)(param_1 + 0x6ec9),*(int *)(param_1 + 0x6ecc));
  }
  if (((*(int *)(param_1 + 32000) != 1) && (1 < *(int *)(param_1 + 0x5fb0))) &&
     (*(int *)(param_1 + 0x7880) != 2)) {
    if ((*(int *)(param_1 + 0x7d34) == 5) || (*(int *)(param_1 + 0x7d34) == 6)) {
      iVar5 = *(int *)(param_1 + 0x77ac);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(param_1 + 0x5fb0) / iVar5;
      }
      if (*(int *)(param_1 + 0x5fb0) == iVar2 * iVar5) goto LAB_001503c4;
    }
    local_8 = *(int *)(param_1 + 0x6ec0);
    *(undefined1 *)(param_1 + 0x7618) = 1;
    if (*(char *)(param_1 + 0x6ec9) != '\0') {
      local_8 = *(int *)(param_1 + 0x6ecc) + local_8;
    }
    if (local_8 < *(int *)(param_1 + 0x6ca8)) {
      local_8 = *(int *)(param_1 + 0x6ca8);
    }
    iVar5 = *(int *)(param_1 + 0x6cbc);
    if (*(int *)(param_1 + 0x6cbc) < local_8) {
      iVar5 = local_8;
    }
    iVar2 = *(int *)(param_1 + 0x6cb8);
    if (iVar5 < *(int *)(param_1 + 0x6cb8)) {
      iVar2 = iVar5;
    }
    *(int *)(param_1 + 0x6ec4) = iVar2;
    memset(*(void **)(param_1 + 0x7610),(uint)(byte)((byte)iVar2 | 0xc0),
           (ulong)*(uint *)(param_1 + 0x7600));
    h265RoiQpMap(param_1,iVar2);
    goto LAB_0015076c;
  }
LAB_001503c4:
  *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xfd;
  *(byte *)(param_1 + 0x7629) = *(byte *)(param_1 + 0x7629) & 0xfe;
  *(undefined1 *)(param_1 + 0x7618) = 0;
  *(byte *)(param_1 + 0x762b) = *(byte *)(param_1 + 0x762b) & 0xfd;
  if (*(int *)(param_1 + 32000) == 1) {
    if (3 < *(int *)(param_1 + 0x6ec4) - *(int *)(param_1 + 0x6ca8)) {
      *(int *)(param_1 + 0x6ca8) = *(int *)(param_1 + 0x6ec4) + -3;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x7d34) == 5) || (*(int *)(param_1 + 0x7d34) == 6)) &&
       (*(int *)(param_1 + 0x5fb0) != 0)) {
      iVar5 = *(int *)(param_1 + 0x77ac);
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(param_1 + 0x5fb0) / iVar5;
      }
      if (*(int *)(param_1 + 0x5fb0) == iVar2 * iVar5) {
        *(uint *)(param_1 + 0x66f8) =
             *(uint *)(param_1 + 0x66f8) & 0xffc00000 | *(uint *)(param_1 + 0x6e20) & 0x3fffff;
        if (*(int *)(param_1 + 0x6ed0) < 0x1a) {
          *(int *)(param_1 + 0x6ca8) = *(int *)(param_1 + 0x6ed0) + -1;
        }
        else if (*(int *)(param_1 + 0x6ed0) < 0x1e) {
          *(int *)(param_1 + 0x6ca8) = *(int *)(param_1 + 0x6ed0) + -2;
        }
        else if (*(int *)(param_1 + 0x6ed0) < 0x23) {
          *(int *)(param_1 + 0x6ca8) = *(int *)(param_1 + 0x6ed0) + -3;
        }
        else {
          *(int *)(param_1 + 0x6ca8) = *(int *)(param_1 + 0x6ed0) + -4;
        }
        goto LAB_001505cc;
      }
    }
    *(undefined4 *)(param_1 + 0x6ca8) = *(undefined4 *)(param_1 + 0x6ed0);
  }
LAB_001505cc:
  iVar5 = *(int *)(param_1 + 0x6ca8);
  if (*(int *)(param_1 + 0x6ca8) < *(int *)(param_1 + 0x6cbc)) {
    iVar5 = *(int *)(param_1 + 0x6cbc);
  }
  iVar2 = *(int *)(param_1 + 0x6cb8);
  if (iVar5 < *(int *)(param_1 + 0x6cb8)) {
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x6ca8) = iVar2;
  *(undefined4 *)(param_1 + 0x6ec4) = *(undefined4 *)(param_1 + 0x6ca8);
LAB_0015076c:
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: frame:%d, state:%d, smart_mb16_num:%d, smart_mb16_ratio:%f, static_frame_num:%d,mv_frame_num:%d, static_avr_bit:%d, mv_avr_bit:%d, tar_bit:%d, qp:%d\n\n"
           ,_BitStreamReset,"cedarc","h265InitRc",0xd8a,*(int *)(param_1 + 0x7880),
           *(int *)(param_1 + 32000),*(int *)(param_1 + 0x7d0c),(double)*(float *)(param_1 + 0x7d10)
           ,*(int *)(param_1 + 0x7cfc),*(int *)(param_1 + 0x7cf8),*(int *)(param_1 + 0x6e24),
           *(int *)(param_1 + 0x6e20),*(uint *)(param_1 + 0x66f8) & 0x3fffff,
           *(int *)(param_1 + 0x6ca8));
  }
  *(undefined4 *)(param_1 + 0x7d08) = 0;
  *(undefined4 *)(param_1 + 0x7d0c) = 0;
  *(undefined4 *)(param_1 + 0x7d10) = 0;
  return;
}

