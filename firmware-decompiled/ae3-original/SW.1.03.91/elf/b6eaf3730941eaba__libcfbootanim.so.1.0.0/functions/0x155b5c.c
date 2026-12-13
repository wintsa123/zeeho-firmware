// 功能：功能未能确认；可见对 realloc、stbi_zlib_decode_malloc_guesssize_headerflag 的调用。
// rea decompile_all
// name: FUN_00155b5c
// address: 0x155b5c
// body: available
// range: 0x155b5c-0x15695b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1989d8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x1989c8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155b5c(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined1 uVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  int local_464;
  undefined8 local_460;
  undefined2 auStack_458 [4];
  char local_450 [8];
  undefined1 auStack_448 [1024];
  void *local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  char local_2;
  byte local_1;
  
  local_1 = 0;
  local_2 = '\0';
  local_450[0] = '\0';
  local_450[1] = '\0';
  local_450[2] = 0;
  local_8 = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 1;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_30 = (uint *)*param_1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  iVar7 = FUN_00153e8c(local_30);
  if (iVar7 == 0) {
    uVar9 = 0;
  }
  else if (param_2 == 1) {
    uVar9 = 1;
  }
  else {
    while( true ) {
      uVar10 = FUN_00153e5c(local_30);
      local_460._4_4_ = (uint)(uVar10 >> 0x20);
      local_460 = uVar10;
      if (local_460._4_4_ == 0x49454e44) break;
      local_460._0_4_ = (uint)uVar10;
      if (local_460._4_4_ < 0x49454e45) {
        if (local_460._4_4_ == 0x43674249) {
          local_28 = 1;
          FUN_0014a004(local_30,uVar10 & 0xffffffff);
        }
        else if (local_460._4_4_ == 0x49444154) {
          if (local_18 != 0) {
            uVar9 = FUN_00148530("first not IHDR");
            return uVar9;
          }
          if ((local_1 != 0) && (local_14 == 0)) {
            uVar9 = FUN_00148530("no PLTE");
            return uVar9;
          }
          if (param_2 == 2) {
            if (local_1 != 0) {
              local_30[2] = (uint)local_1;
            }
            return 1;
          }
          if (0x40000000 < (uint)local_460) {
            uVar9 = FUN_00148530("IDAT size limit");
            return uVar9;
          }
          if ((int)((uint)local_460 + local_8) < (int)local_8) {
            return 0;
          }
          if (local_c < (uint)local_460 + local_8) {
            local_40 = local_c;
            if ((local_c == 0) && (local_c = (uint)local_460, (uint)local_460 < 0x1000)) {
              local_c = 0x1000;
            }
            for (; local_c < (uint)local_460 + local_8; local_c = local_c << 1) {
            }
            local_48 = realloc((void *)param_1[1],(ulong)local_c);
            if (local_48 == (void *)0x0) {
              uVar9 = FUN_00148530("outofmem");
              return uVar9;
            }
            param_1[1] = local_48;
            uVar10 = local_460;
          }
          local_460 = uVar10;
          iVar7 = FUN_0014a0e0(local_30,param_1[1] + (ulong)local_8,local_460 & 0xffffffff);
          if (iVar7 == 0) {
            uVar9 = FUN_00148530("outofdata");
            return uVar9;
          }
          local_8 = local_8 + (uint)local_460;
        }
        else {
LAB_00156880:
          if (local_18 != 0) {
            uVar9 = FUN_00148530("first not IHDR");
            return uVar9;
          }
          if ((uVar10 & 0x2000000000000000) == 0) {
            s_XXXX_PNG_chunk_not_known_00198a08[0] = (char)(uVar10 >> 0x38);
            s_XXXX_PNG_chunk_not_known_00198a08[1] = (char)(uVar10 >> 0x30);
            s_XXXX_PNG_chunk_not_known_00198a08[2] = (char)(uVar10 >> 0x28);
            s_XXXX_PNG_chunk_not_known_00198a08[3] = (char)(uVar10 >> 0x20);
            uVar9 = FUN_00148530(s_XXXX_PNG_chunk_not_known_00198a08);
            return uVar9;
          }
          FUN_0014a004(local_30,uVar10 & 0xffffffff);
        }
      }
      else if (local_460._4_4_ == 0x504c5445) {
        if (local_18 != 0) {
          uVar9 = FUN_00148530("first not IHDR");
          return uVar9;
        }
        if (0x300 < (uint)local_460) {
          uVar9 = FUN_00148530("invalid PLTE");
          return uVar9;
        }
        local_14 = (uint)local_460 / 3;
        if (local_14 * 3 != (uint)local_460) {
          uVar9 = FUN_00148530("invalid PLTE");
          return uVar9;
        }
        for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
          uVar8 = local_10 << 2;
          uVar4 = FUN_00149efc(local_30);
          auStack_448[uVar8] = uVar4;
          iVar7 = local_10 * 4;
          uVar4 = FUN_00149efc(local_30);
          auStack_448[iVar7 + 1] = uVar4;
          iVar7 = local_10 * 4;
          uVar4 = FUN_00149efc(local_30);
          auStack_448[iVar7 + 2] = uVar4;
          auStack_448[local_10 * 4 + 3] = 0xff;
        }
      }
      else if (local_460._4_4_ == 0x74524e53) {
        if (local_18 != 0) {
          uVar9 = FUN_00148530("first not IHDR");
          return uVar9;
        }
        if (param_1[1] != 0) {
          uVar9 = FUN_00148530("tRNS after IDAT");
          return uVar9;
        }
        if (local_1 == 0) {
          if ((local_30[2] & 1) == 0) {
            uVar9 = FUN_00148530("tRNS with alpha");
            return uVar9;
          }
          if ((uint)local_460 != local_30[2] * 2) {
            uVar9 = FUN_00148530("bad tRNS len");
            return uVar9;
          }
          local_2 = '\x01';
          if (param_2 == 2) {
            local_30[2] = local_30[2] + 1;
            return 1;
          }
          if (*(int *)(param_1 + 4) == 0x10) {
            for (local_1c = 0; (local_1c < (int)local_30[2] && (local_1c < 3));
                local_1c = local_1c + 1) {
              uVar6 = FUN_0014a228(local_30);
              auStack_458[local_1c] = uVar6;
            }
          }
          else {
            for (local_1c = 0; (local_1c < (int)local_30[2] && (local_1c < 3));
                local_1c = local_1c + 1) {
              cVar5 = FUN_0014a228(local_30);
              local_450[local_1c] = cVar5 * (&DAT_00172a90)[*(int *)(param_1 + 4)];
            }
          }
        }
        else {
          if (param_2 == 2) {
            local_30[2] = 4;
            return 1;
          }
          if (local_14 == 0) {
            uVar9 = FUN_00148530("tRNS before PLTE");
            return uVar9;
          }
          if (local_14 < (uint)local_460) {
            uVar9 = FUN_00148530("bad tRNS len");
            return uVar9;
          }
          local_1 = 4;
          for (local_10 = 0; local_10 < (uint)local_460; local_10 = local_10 + 1) {
            iVar7 = local_10 * 4;
            uVar4 = FUN_00149efc(local_30);
            auStack_448[iVar7 + 3] = uVar4;
          }
        }
      }
      else {
        if (local_460._4_4_ != 0x49484452) goto LAB_00156880;
        if (local_18 == 0) {
          uVar9 = FUN_00148530("multiple IHDR");
          return uVar9;
        }
        local_18 = 0;
        if ((uint)local_460 != 0xd) {
          uVar9 = FUN_00148530("bad IHDR len");
          return uVar9;
        }
        uVar8 = FUN_0014a26c(local_30);
        *local_30 = uVar8;
        uVar8 = FUN_0014a26c(local_30);
        local_30[1] = uVar8;
        if (0x1000000 < local_30[1]) {
          uVar9 = FUN_00148530("too large");
          return uVar9;
        }
        if (0x1000000 < *local_30) {
          uVar9 = FUN_00148530("too large");
          return uVar9;
        }
        uVar8 = FUN_00149efc(local_30);
        *(uint *)(param_1 + 4) = uVar8 & 0xff;
        if ((((*(int *)(param_1 + 4) != 1) && (*(int *)(param_1 + 4) != 2)) &&
            (*(int *)(param_1 + 4) != 4)) &&
           ((*(int *)(param_1 + 4) != 8 && (*(int *)(param_1 + 4) != 0x10)))) {
          uVar9 = FUN_00148530("1/2/4/8/16-bit only");
          return uVar9;
        }
        uVar8 = FUN_00149efc(local_30);
        local_24 = uVar8 & 0xff;
        if (6 < local_24) {
          uVar9 = FUN_00148530("bad ctype");
          return uVar9;
        }
        if ((local_24 == 3) && (*(int *)(param_1 + 4) == 0x10)) {
          uVar9 = FUN_00148530("bad ctype");
          return uVar9;
        }
        if (local_24 == 3) {
          local_1 = 3;
        }
        else if ((uVar8 & 1) != 0) {
          uVar9 = FUN_00148530("bad ctype");
          return uVar9;
        }
        local_34 = FUN_00149efc(local_30);
        local_34 = local_34 & 0xff;
        if (local_34 != 0) {
          uVar9 = FUN_00148530("bad comp method");
          return uVar9;
        }
        local_38 = FUN_00149efc(local_30);
        local_38 = local_38 & 0xff;
        if (local_38 != 0) {
          uVar9 = FUN_00148530("bad filter method");
          return uVar9;
        }
        local_20 = FUN_00149efc(local_30);
        local_20 = local_20 & 0xff;
        if (1 < local_20) {
          uVar9 = FUN_00148530("bad interlace method");
          return uVar9;
        }
        if ((*local_30 == 0) || (local_30[1] == 0)) {
          uVar9 = FUN_00148530("0-pixel image");
          return uVar9;
        }
        if (local_1 == 0) {
          if ((local_24 & 2) == 0) {
            iVar7 = 1;
          }
          else {
            iVar7 = 3;
          }
          local_30[2] = iVar7 + ((int)local_24 >> 2 & 1U);
          uVar8 = 0;
          if (*local_30 != 0) {
            uVar8 = 0x40000000 / *local_30;
          }
          uVar1 = 0;
          if (local_30[2] != 0) {
            uVar1 = uVar8 / local_30[2];
          }
          if (uVar1 < local_30[1]) {
            uVar9 = FUN_00148530("too large");
            return uVar9;
          }
        }
        else {
          local_30[2] = 1;
          uVar8 = 0;
          if (*local_30 != 0) {
            uVar8 = 0x10000000 / *local_30;
          }
          if (uVar8 < local_30[1]) {
            uVar9 = FUN_00148530("too large");
            return uVar9;
          }
        }
      }
      FUN_0014a26c(local_30);
    }
    if (local_18 == 0) {
      if (param_2 == 0) {
        if (param_1[1] == 0) {
          uVar9 = FUN_00148530("no IDAT");
        }
        else {
          local_3c = *local_30 * *(int *)(param_1 + 4) + 7 >> 3;
          local_464 = local_30[1] * local_3c * local_30[2] + local_30[1];
          uVar9 = stbi_zlib_decode_malloc_guesssize_headerflag
                            (param_1[1],local_8,local_464,&local_464,local_28 == 0);
          param_1[2] = uVar9;
          if (param_1[2] == 0) {
            uVar9 = 0;
          }
          else {
            free((void *)param_1[1]);
            param_1[1] = 0;
            if ((((param_3 == local_30[2] + 1) && (param_3 != 3)) && (local_1 == 0)) ||
               (local_2 != '\0')) {
              local_30[3] = local_30[2] + 1;
            }
            else {
              local_30[3] = local_30[2];
            }
            iVar7 = FUN_00154e24(param_1,param_1[2],local_464,local_30[3],
                                 *(undefined4 *)(param_1 + 4),local_24,local_20);
            if (iVar7 == 0) {
              uVar9 = 0;
            }
            else {
              if (local_2 != '\0') {
                if (*(int *)(param_1 + 4) == 0x10) {
                  iVar7 = FUN_001553f0(param_1,auStack_458,local_30[3]);
                  if (iVar7 == 0) {
                    return 0;
                  }
                }
                else {
                  iVar7 = FUN_00155264(param_1,local_450,local_30[3]);
                  if (iVar7 == 0) {
                    return 0;
                  }
                }
              }
              if (local_28 != 0) {
                pcVar3 = (code *)PTR_001989d8;
                lVar11 = (*pcVar3)(&PTR_001989d8);
                lVar2 = tpidr_el0;
                if (*(int *)(lVar2 + lVar11) == 0) {
                  iVar7 = DAT_00198ab4;
                }
                else {
                  pcVar3 = (code *)PTR_001989c8;
                  lVar11 = (*pcVar3)(&PTR_001989c8);
                  lVar2 = tpidr_el0;
                  iVar7 = *(int *)(lVar2 + lVar11);
                }
                if ((iVar7 != 0) && (2 < (int)local_30[3])) {
                  FUN_00155880(param_1);
                }
              }
              if (local_1 == 0) {
                if (local_2 != '\0') {
                  local_30[2] = local_30[2] + 1;
                }
              }
              else {
                local_30[2] = (uint)local_1;
                local_30[3] = (uint)local_1;
                if (2 < (int)param_3) {
                  local_30[3] = param_3;
                }
                iVar7 = FUN_0015557c(param_1,auStack_448,local_14,local_30[3]);
                if (iVar7 == 0) {
                  return 0;
                }
              }
              free((void *)param_1[2]);
              param_1[2] = 0;
              FUN_0014a26c(local_30);
              uVar9 = 1;
            }
          }
        }
      }
      else {
        uVar9 = 1;
      }
    }
    else {
      uVar9 = FUN_00148530("first not IHDR");
    }
  }
  return uVar9;
}

