// 功能：功能未能确认；可见对 GetLE32、GetLE16 的调用。
// rea decompile_all
// name: PsrDataVideoStream
// address: 0x11c578
// body: available
// range: 0x11c578-0x11cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 PsrDataVideoStream(cdx_uint8 *data,cdx_int32 dataLen,AsfMediaStreamT *avStream)

{
  uint uVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  cdx_uint8 *pcVar5;
  AsfMediaStreamT *avStream_local;
  cdx_int32 dataLen_local;
  cdx_uint8 *data_local;
  int dataPos;
  int formatDataSize;
  
  cVar2 = GetLE32(data + 0xb);
  cVar3 = GetLE32(data + 0xf);
  (avStream->codec).width = cVar3;
  cVar3 = GetLE32(data + 0x13);
  (avStream->codec).height = cVar3;
  cVar3 = GetLE16(data + 0x19);
  (avStream->codec).bits_per_sample = cVar3;
  cVar3 = GetLE32(data + 0x1b);
  (avStream->codec).codec_tag = cVar3;
  if (0x28 < (int)cVar2) {
    (avStream->codec).extradata_size = cVar2 - 0x28;
    pcVar5 = malloc((long)(avStream->codec).extradata_size);
    (avStream->codec).extradata = pcVar5;
    memcpy((avStream->codec).extradata,data + 0x33,(long)(avStream->codec).extradata_size);
  }
  uVar1 = (avStream->codec).codec_tag;
  if (uVar1 == 0x33564d57) {
LAB_0011cbe4:
    (avStream->codec).codec_id = 0x110;
    (avStream->codec).extradata_size = 4;
    goto LAB_0011ccf8;
  }
  if (0x33564d57 < uVar1) {
    if (uVar1 != 0x46315657) {
      if (0x46315657 < uVar1) {
        if (uVar1 != 0x4c47504a) {
          if (uVar1 < 0x4c47504b) {
            if (uVar1 != 0x47504a49) {
              if (uVar1 < 0x47504a4a) {
                if (uVar1 == 0x47444553) goto LAB_0011cc2c;
                if (uVar1 == 0x4745504d) goto LAB_0011cc8c;
              }
              else if (0x47504a4b < uVar1) {
                if (uVar1 < 0x47504a4e) goto LAB_0011ccac;
                if (uVar1 == 0x48535356) goto LAB_0011cc7c;
              }
              goto LAB_0011ccec;
            }
          }
          else {
            if (uVar1 == 0x58564944) goto LAB_0011cc2c;
            if (uVar1 < 0x58564945) {
              if (uVar1 == 0x53454d4d) goto LAB_0011cc8c;
              if (uVar1 != 0x534c4a4d) {
                if (uVar1 == 0x5334504d) {
                  (avStream->codec).codec_id = 0x10a;
                  goto LAB_0011ccf8;
                }
                goto LAB_0011ccec;
              }
            }
            else if (uVar1 != 0x6e525641) {
              if (uVar1 == 0x7634706d) goto LAB_0011cc2c;
              if (uVar1 != 0x6765706a) goto LAB_0011ccec;
            }
          }
        }
LAB_0011ccac:
        (avStream->codec).codec_id = 0x101;
        goto LAB_0011ccf8;
      }
      if (uVar1 != 0x34504d46) {
        if (uVar1 < 0x34504d47) {
          if (uVar1 != 0x34363258) {
            if (uVar1 < 0x34363259) {
              if (uVar1 == 0x33766d77) goto LAB_0011cbe4;
              if (uVar1 != 0x34363248) goto LAB_0011ccec;
            }
            else if (uVar1 != 0x34363278) {
              if (uVar1 == 0x3447504d) {
                (avStream->codec).codec_id = 0x105;
                goto LAB_0011ccf8;
              }
              if (uVar1 != 0x34363268) goto LAB_0011ccec;
            }
          }
LAB_0011cc7c:
          (avStream->codec).codec_id = 0x115;
          goto LAB_0011ccf8;
        }
        if (uVar1 != 0x35564944) {
          if (uVar1 < 0x35564945) {
            if (uVar1 != 0x34504d55) {
              if (uVar1 == 0x34564944) goto LAB_0011cc5c;
              if (uVar1 != 0x34504d52) goto LAB_0011ccec;
            }
            goto LAB_0011cc2c;
          }
          if (uVar1 == 0x41564d57) {
            (avStream->codec).codec_id = 0x10e;
            goto LAB_0011ccf8;
          }
          if (uVar1 == 0x44495658) goto LAB_0011cc2c;
          if (uVar1 != 0x36564944) goto LAB_0011ccec;
        }
        goto LAB_0011cc5c;
      }
    }
    goto LAB_0011cc2c;
  }
  if (uVar1 == 0x3167706d) {
LAB_0011cc9c:
    (avStream->codec).codec_id = 0x102;
    goto LAB_0011ccf8;
  }
  if (uVar1 < 0x3167706e) {
    if (uVar1 == 0x305a4c42) goto LAB_0011cc2c;
    if (0x305a4c42 < uVar1) {
      if (uVar1 != 0x314d4950) {
        if (uVar1 < 0x314d4951) {
          if (uVar1 == 0x31435657) {
            (avStream->codec).codec_id = 0x110;
            goto LAB_0011ccf8;
          }
          if ((uVar1 == 0x314c4f43) || (uVar1 == 0x31345041)) goto LAB_0011cc5c;
        }
        else {
          if (uVar1 == 0x31564d57) {
            (avStream->codec).codec_id = 0x10e;
            goto LAB_0011ccf8;
          }
          if (uVar1 == 0x31637661) goto LAB_0011cc7c;
          if (uVar1 == 0x31564944) goto LAB_0011cc2c;
        }
        goto LAB_0011ccec;
      }
      goto LAB_0011cc9c;
    }
    if (uVar1 == 0x10000002) {
LAB_0011cc8c:
      (avStream->codec).codec_id = 0x103;
    }
    else {
      if (uVar1 < 0x10000003) {
        if (uVar1 != 4) {
          if (uVar1 == 0x10000001) goto LAB_0011cc9c;
          goto LAB_0011ccec;
        }
      }
      else if (uVar1 != 0x30355844) {
        if (uVar1 == 0x304c4f43) goto LAB_0011cc5c;
        if (uVar1 != 0x20525644) goto LAB_0011ccec;
        goto LAB_0011cc8c;
      }
LAB_0011cc2c:
      (avStream->codec).codec_id = 0x10a;
    }
    goto LAB_0011ccf8;
  }
  if (uVar1 == 0x3267706d) goto LAB_0011cc8c;
  if (uVar1 < 0x3267706e) {
    if (uVar1 == 0x32524356) goto LAB_0011cc9c;
    if (uVar1 < 0x32524357) {
      if (uVar1 == 0x31766976) goto LAB_0011cc6c;
      if (uVar1 == 0x3234504d) goto LAB_0011cc4c;
    }
    else {
      if (uVar1 == 0x32564944) {
LAB_0011cc4c:
        (avStream->codec).codec_id = 0x106;
        goto LAB_0011ccf8;
      }
      if (uVar1 == 0x32564d57) {
        (avStream->codec).codec_id = 0x10f;
        (avStream->codec).extradata_size = 4;
        goto LAB_0011ccf8;
      }
      if (uVar1 == 0x3253344d) goto LAB_0011cc2c;
    }
LAB_0011ccec:
    (avStream->codec).codec_id = 0;
    goto LAB_0011ccf8;
  }
  if (uVar1 < 0x3336324a) {
    if (0x33363247 < uVar1) {
LAB_0011cc6c:
      (avStream->codec).codec_id = 0x10b;
      goto LAB_0011ccf8;
    }
    if (uVar1 == 0x32766964) goto LAB_0011cc4c;
    if (uVar1 != 0x3334504d) goto LAB_0011ccec;
  }
  else if ((uVar1 != 0x3347504d) && (uVar1 != 0x33564944)) {
    if (uVar1 != 0x33363255) goto LAB_0011ccec;
    goto LAB_0011cc6c;
  }
LAB_0011cc5c:
  (avStream->codec).codec_id = 0x107;
LAB_0011ccf8:
  if ((avStream->codec).codec_id == 0) {
    cVar4 = -1;
  }
  else {
    cVar4 = 0;
  }
  return cVar4;
}

