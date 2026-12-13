// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0045b9cc
// address: 0x45b9cc
// body: available
// range: 0x45b9cc-0x45c7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045b9cc(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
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
  iVar6 = FUN_00459d4c(local_30);
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else if (param_2 == 1) {
    uVar8 = 1;
  }
  else {
    while( true ) {
      uVar9 = FUN_00459d1c(local_30);
      local_460._4_4_ = (uint)(uVar9 >> 0x20);
      local_460 = uVar9;
      if (local_460._4_4_ == 0x49454e44) break;
      local_460._0_4_ = (uint)uVar9;
      if (local_460._4_4_ < 0x49454e45) {
        if (local_460._4_4_ == 0x43674249) {
          local_28 = 1;
          FUN_0044fec4(local_30,uVar9 & 0xffffffff);
        }
        else if (local_460._4_4_ == 0x49444154) {
          if (local_18 != 0) {
            uVar8 = FUN_0044e47c("first not IHDR");
            return uVar8;
          }
          if ((local_1 != 0) && (local_14 == 0)) {
            uVar8 = FUN_0044e47c("no PLTE");
            return uVar8;
          }
          if (param_2 == 2) {
            if (local_1 != 0) {
              local_30[2] = (uint)local_1;
            }
            return 1;
          }
          if (0x40000000 < (uint)local_460) {
            uVar8 = FUN_0044e47c("IDAT size limit");
            return uVar8;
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
              uVar8 = FUN_0044e47c("outofmem");
              return uVar8;
            }
            param_1[1] = local_48;
            uVar9 = local_460;
          }
          local_460 = uVar9;
          iVar6 = FUN_0044ffa0(local_30,param_1[1] + (ulong)local_8,local_460 & 0xffffffff);
          if (iVar6 == 0) {
            uVar8 = FUN_0044e47c("outofdata");
            return uVar8;
          }
          local_8 = local_8 + (uint)local_460;
        }
        else {
LAB_0045c6d8:
          if (local_18 != 0) {
            uVar8 = FUN_0044e47c("first not IHDR");
            return uVar8;
          }
          if ((uVar9 & 0x2000000000000000) == 0) {
            s_XXXX_PNG_chunk_not_known_004b54c0[0] = (char)(uVar9 >> 0x38);
            s_XXXX_PNG_chunk_not_known_004b54c0[1] = (char)(uVar9 >> 0x30);
            s_XXXX_PNG_chunk_not_known_004b54c0[2] = (char)(uVar9 >> 0x28);
            s_XXXX_PNG_chunk_not_known_004b54c0[3] = (char)(uVar9 >> 0x20);
            uVar8 = FUN_0044e47c(s_XXXX_PNG_chunk_not_known_004b54c0);
            return uVar8;
          }
          FUN_0044fec4(local_30,uVar9 & 0xffffffff);
        }
      }
      else if (local_460._4_4_ == 0x504c5445) {
        if (local_18 != 0) {
          uVar8 = FUN_0044e47c("first not IHDR");
          return uVar8;
        }
        if (0x300 < (uint)local_460) {
          uVar8 = FUN_0044e47c("invalid PLTE");
          return uVar8;
        }
        local_14 = (uint)local_460 / 3;
        if (local_14 * 3 != (uint)local_460) {
          uVar8 = FUN_0044e47c("invalid PLTE");
          return uVar8;
        }
        for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
          uVar7 = local_10 << 2;
          uVar3 = FUN_0044fdbc(local_30);
          auStack_448[uVar7] = uVar3;
          iVar6 = local_10 * 4;
          uVar3 = FUN_0044fdbc(local_30);
          auStack_448[iVar6 + 1] = uVar3;
          iVar6 = local_10 * 4;
          uVar3 = FUN_0044fdbc(local_30);
          auStack_448[iVar6 + 2] = uVar3;
          auStack_448[local_10 * 4 + 3] = 0xff;
        }
      }
      else if (local_460._4_4_ == 0x74524e53) {
        if (local_18 != 0) {
          uVar8 = FUN_0044e47c("first not IHDR");
          return uVar8;
        }
        if (param_1[1] != 0) {
          uVar8 = FUN_0044e47c("tRNS after IDAT");
          return uVar8;
        }
        if (local_1 == 0) {
          if ((local_30[2] & 1) == 0) {
            uVar8 = FUN_0044e47c("tRNS with alpha");
            return uVar8;
          }
          if ((uint)local_460 != local_30[2] * 2) {
            uVar8 = FUN_0044e47c("bad tRNS len");
            return uVar8;
          }
          local_2 = '\x01';
          if (param_2 == 2) {
            local_30[2] = local_30[2] + 1;
            return 1;
          }
          if (*(int *)(param_1 + 4) == 0x10) {
            for (local_1c = 0; (local_1c < (int)local_30[2] && (local_1c < 3));
                local_1c = local_1c + 1) {
              uVar5 = FUN_004500e8(local_30);
              auStack_458[local_1c] = uVar5;
            }
          }
          else {
            for (local_1c = 0; (local_1c < (int)local_30[2] && (local_1c < 3));
                local_1c = local_1c + 1) {
              cVar4 = FUN_004500e8(local_30);
              local_450[local_1c] = cVar4 * (&DAT_00488538)[*(int *)(param_1 + 4)];
            }
          }
        }
        else {
          if (param_2 == 2) {
            local_30[2] = 4;
            return 1;
          }
          if (local_14 == 0) {
            uVar8 = FUN_0044e47c("tRNS before PLTE");
            return uVar8;
          }
          if (local_14 < (uint)local_460) {
            uVar8 = FUN_0044e47c("bad tRNS len");
            return uVar8;
          }
          local_1 = 4;
          for (local_10 = 0; local_10 < (uint)local_460; local_10 = local_10 + 1) {
            iVar6 = local_10 * 4;
            uVar3 = FUN_0044fdbc(local_30);
            auStack_448[iVar6 + 3] = uVar3;
          }
        }
      }
      else {
        if (local_460._4_4_ != 0x49484452) goto LAB_0045c6d8;
        if (local_18 == 0) {
          uVar8 = FUN_0044e47c("multiple IHDR");
          return uVar8;
        }
        local_18 = 0;
        if ((uint)local_460 != 0xd) {
          uVar8 = FUN_0044e47c("bad IHDR len");
          return uVar8;
        }
        uVar7 = FUN_0045012c(local_30);
        *local_30 = uVar7;
        uVar7 = FUN_0045012c(local_30);
        local_30[1] = uVar7;
        if (0x1000000 < local_30[1]) {
          uVar8 = FUN_0044e47c("too large");
          return uVar8;
        }
        if (0x1000000 < *local_30) {
          uVar8 = FUN_0044e47c("too large");
          return uVar8;
        }
        uVar7 = FUN_0044fdbc(local_30);
        *(uint *)(param_1 + 4) = uVar7 & 0xff;
        if ((((*(int *)(param_1 + 4) != 1) && (*(int *)(param_1 + 4) != 2)) &&
            (*(int *)(param_1 + 4) != 4)) &&
           ((*(int *)(param_1 + 4) != 8 && (*(int *)(param_1 + 4) != 0x10)))) {
          uVar8 = FUN_0044e47c("1/2/4/8/16-bit only");
          return uVar8;
        }
        uVar7 = FUN_0044fdbc(local_30);
        local_24 = uVar7 & 0xff;
        if (6 < local_24) {
          uVar8 = FUN_0044e47c("bad ctype");
          return uVar8;
        }
        if ((local_24 == 3) && (*(int *)(param_1 + 4) == 0x10)) {
          uVar8 = FUN_0044e47c("bad ctype");
          return uVar8;
        }
        if (local_24 == 3) {
          local_1 = 3;
        }
        else if ((uVar7 & 1) != 0) {
          uVar8 = FUN_0044e47c("bad ctype");
          return uVar8;
        }
        local_34 = FUN_0044fdbc(local_30);
        local_34 = local_34 & 0xff;
        if (local_34 != 0) {
          uVar8 = FUN_0044e47c("bad comp method");
          return uVar8;
        }
        local_38 = FUN_0044fdbc(local_30);
        local_38 = local_38 & 0xff;
        if (local_38 != 0) {
          uVar8 = FUN_0044e47c("bad filter method");
          return uVar8;
        }
        local_20 = FUN_0044fdbc(local_30);
        local_20 = local_20 & 0xff;
        if (1 < local_20) {
          uVar8 = FUN_0044e47c("bad interlace method");
          return uVar8;
        }
        if ((*local_30 == 0) || (local_30[1] == 0)) {
          uVar8 = FUN_0044e47c("0-pixel image");
          return uVar8;
        }
        if (local_1 == 0) {
          if ((local_24 & 2) == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = 3;
          }
          local_30[2] = iVar6 + ((int)local_24 >> 2 & 1U);
          uVar7 = 0;
          if (*local_30 != 0) {
            uVar7 = 0x40000000 / *local_30;
          }
          uVar1 = 0;
          if (local_30[2] != 0) {
            uVar1 = uVar7 / local_30[2];
          }
          if (uVar1 < local_30[1]) {
            uVar8 = FUN_0044e47c("too large");
            return uVar8;
          }
        }
        else {
          local_30[2] = 1;
          uVar7 = 0;
          if (*local_30 != 0) {
            uVar7 = 0x10000000 / *local_30;
          }
          if (uVar7 < local_30[1]) {
            uVar8 = FUN_0044e47c("too large");
            return uVar8;
          }
        }
      }
      FUN_0045012c(local_30);
    }
    if (local_18 == 0) {
      if (param_2 == 0) {
        if (param_1[1] == 0) {
          uVar8 = FUN_0044e47c("no IDAT");
        }
        else {
          local_3c = *local_30 * *(int *)(param_1 + 4) + 7 >> 3;
          local_464 = local_30[1] * local_3c * local_30[2] + local_30[1];
          uVar8 = FUN_00459a64(param_1[1],local_8,local_464,&local_464,local_28 == 0);
          param_1[2] = uVar8;
          if (param_1[2] == 0) {
            uVar8 = 0;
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
            iVar6 = FUN_0045ace4(param_1,param_1[2],local_464,local_30[3],
                                 *(undefined4 *)(param_1 + 4),local_24,local_20);
            if (iVar6 == 0) {
              uVar8 = 0;
            }
            else {
              if (local_2 != '\0') {
                if (*(int *)(param_1 + 4) == 0x10) {
                  iVar6 = FUN_0045b2b0(param_1,auStack_458,local_30[3]);
                  if (iVar6 == 0) {
                    return 0;
                  }
                }
                else {
                  iVar6 = FUN_0045b124(param_1,local_450,local_30[3]);
                  if (iVar6 == 0) {
                    return 0;
                  }
                }
              }
              if (local_28 != 0) {
                lVar2 = tpidr_el0;
                if (*(int *)(lVar2 + 0x2c) == 0) {
                  iVar6 = DAT_004c1c70;
                }
                else {
                  lVar2 = tpidr_el0;
                  iVar6 = *(int *)(lVar2 + 0x28);
                }
                if ((iVar6 != 0) && (2 < (int)local_30[3])) {
                  FUN_0045b708(param_1);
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
                iVar6 = FUN_0045b43c(param_1,auStack_448,local_14,local_30[3]);
                if (iVar6 == 0) {
                  return 0;
                }
              }
              free((void *)param_1[2]);
              param_1[2] = 0;
              FUN_0045012c(local_30);
              uVar8 = 1;
            }
          }
        }
      }
      else {
        uVar8 = 1;
      }
    }
    else {
      uVar8 = FUN_0044e47c("first not IHDR");
    }
  }
  return uVar8;
}

