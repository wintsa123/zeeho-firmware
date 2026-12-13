// 功能：功能未能确认；可见对 strcpy、_setjmp 的调用。
// rea decompile_all
// name: pcap_compile
// address: 0x10f8c8
// body: available
// range: 0x10f8c8-0x11007f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fb84 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10fe5c to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
pcap_compile(long param_1,undefined4 *param_2,char *param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  long local_370;
  undefined4 local_35c;
  char *local_358;
  long local_350;
  __jmp_buf_tag _Stack_348;
  long local_210;
  long local_208;
  undefined4 local_200;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  undefined8 local_1e0;
  int local_1d8;
  addrinfo *local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100 [31];
  undefined4 local_8 [2];
  
  local_370 = 0;
  local_350 = 0;
  local_358 = param_3;
  if (*(int *)(param_1 + 0x74) == 0) {
    strcpy((char *)(param_1 + 0xe0),"not-yet-activated pcap_t passed to pcap_compile");
    return 0xffffffff;
  }
  puVar5 = &local_108;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5 = puVar5 + 2;
  } while ((undefined8 *)local_8 != puVar5);
  local_208 = 0;
  local_110 = 0;
  local_200 = 0;
  local_1e4 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_1d0 = (addrinfo *)0x0;
  local_8[0] = 0;
  local_210 = param_1;
  iVar2 = _setjmp(&_Stack_348);
  if (iVar2 == 0) {
    local_1e8 = param_5;
    local_1f8 = pcap_snapshot(param_1);
    if (local_1f8 != 0) {
      iVar2 = FUN_0011f9d0(&local_350);
      if (iVar2 != 0) {
        piVar7 = __errno_location();
        FUN_0011b094(param_1 + 0xe0,0x100,*piVar7,"can\'t initialize scanner");
      }
      if (local_358 == (char *)0x0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = local_358;
      }
      local_370 = FUN_0011f898(pcVar6,local_350);
      FUN_0011f938(&_Stack_348,local_350);
      local_1d8 = *(int *)(param_1 + 0x48);
      local_1f4 = pcap_datalink(param_1);
      local_1e0 = 0;
      local_1c8 = 0;
      local_1c0 = 0xffffffff;
      uStack_1bc = 0;
      local_1b8 = 0;
      uStack_1b4 = 0xffffffff;
      local_1b0 = 0;
      local_1a8 = 0xffffffff;
      local_1a0 = 0xffffffff00000000;
      local_198 = 0;
      uStack_190 = 0xffffffff;
      local_188 = 0;
      local_180 = 0xffffffffffffffff;
      local_178 = 0xffffffff;
      uStack_174 = 0xffffffff;
      local_170 = 0xffffffff;
      uStack_16c = 0xffffffff;
      uStack_168 = 0xffffffff;
      uStack_164 = 0xffffffff;
      local_160 = 0xffffffff;
      uStack_15c = 0xffffffff;
      local_1f0 = local_1f4;
      local_1ec = local_1f4;
      if (local_1f4 == 0x86) {
LAB_0010fcf0:
        uVar4 = 4;
        local_198 = 0x400000000;
LAB_0010fcf8:
        local_1a0 = CONCAT44(0xffffffff,uVar4);
        uVar8 = 0xffffffff00000000;
LAB_0010fca8:
        local_158 = (undefined4)uVar8;
        uStack_154 = (undefined4)((ulong)uVar8 >> 0x20);
      }
      else {
        if (local_1f4 < 0x87) {
          if (local_1f4 == 0x68) {
LAB_0010fb30:
            local_198 = 0x200000000;
LAB_0010fa94:
            uVar4 = 4;
            goto LAB_0010fdc4;
          }
          if (local_1f4 < 0x69) {
            if (local_1f4 != 0xb) {
              if (local_1f4 < 0xc) {
                if (local_1f4 != 7) {
                  if (local_1f4 < 8) {
                    if (local_1f4 == 1) {
                      local_198 = 0xc00000000;
                      uVar4 = 0xe;
                      goto LAB_0010fe7c;
                    }
                    if (local_1f4 != 6) {
                      if (local_1f4 == 0) goto LAB_0010fa94;
                      goto LAB_0010fb68;
                    }
                    uVar3 = 0xe;
                  }
                  else {
                    if (local_1f4 == 9) goto LAB_0010fb30;
                    if (local_1f4 < 10) {
                      uVar3 = 0xffffffff;
LAB_0010fe8c:
                      local_198 = (ulong)uVar3 << 0x20;
                      uVar4 = 0x10;
                      goto LAB_0010fdc4;
                    }
                    uVar3 = local_1d8 + 0xd;
                  }
LAB_0010fadc:
                  local_1a0 = CONCAT44(0xffffffff,uVar3);
                  local_198 = (ulong)uVar3 << 0x20;
                  goto LAB_0010fca0;
                }
                local_198 = 0x200000000;
                uVar4 = 6;
              }
              else {
                if (local_1f4 == 0x13) goto LAB_0010fca0;
                if (local_1f4 < 0x14) {
                  if (local_1f4 == 0xf) {
                    local_198 = -0x100000000;
                  }
                  else {
                    if (local_1f4 != 0x10) {
                      if (local_1f4 == 0xc) goto LAB_0010fb0c;
                      goto LAB_0010fb68;
                    }
                    local_198 = 0x500000000;
                  }
                  uVar4 = 0x18;
                }
                else if (local_1f4 == 0x33) {
                  uVar3 = 6;
LAB_0010fe64:
                  local_198 = (ulong)uVar3 << 0x20;
                  uVar4 = 8;
                }
                else {
                  if (local_1f4 != 99) {
                    if (local_1f4 == 0x32) goto LAB_0010fb30;
                    goto LAB_0010fb68;
                  }
                  local_198 = 0x600000000;
                  uVar4 = 0x2c;
                }
              }
LAB_0010fdc4:
              local_1a0 = CONCAT44(0xffffffff,uVar4);
LAB_0010fdc8:
              local_158 = 0;
              uStack_154 = 0;
              goto LAB_0010fdcc;
            }
LAB_0010fca0:
            uVar8 = 0x300000008;
          }
          else {
            if (local_1f4 == 0x7a) {
              uVar3 = 0x10;
              goto LAB_0010fadc;
            }
            if (0x7a < local_1f4) {
              if (local_1f4 < 0x84) {
                if (0x81 < local_1f4) goto LAB_0010fcf0;
                if (local_1f4 == 0x7f) {
LAB_0010fc88:
                  local_1c8 = 1;
LAB_0010fc90:
                  local_198 = 0x1800000000;
                  local_1a8 = 0x100000000;
                  goto LAB_0010fca0;
                }
                if (local_1f4 == 0x81) {
                  uVar3 = 4;
                  goto LAB_0010fe64;
                }
                if (local_1f4 == 0x7b) {
                  uStack_190 = 0x1ffffffff;
                  local_180 = 0x200000001;
                  local_1a0 = 0xffffffff00000004;
                  local_198 = 0x400000000;
                  local_178 = 0;
                  uStack_15c = 4;
                  local_158 = 8;
                  uStack_154 = 3;
                  goto LAB_0010fdcc;
                }
              }
              else {
                if (local_1f4 == 0x84) {
                  uVar3 = 6;
LAB_0010ff38:
                  local_198 = (ulong)uVar3 << 0x20;
                  goto LAB_0010ff3c;
                }
                if (local_1f4 == 0x85) {
                  local_198 = 0x600000000;
                  uVar4 = 0xc;
                  goto LAB_0010ff28;
                }
              }
              goto LAB_0010fb68;
            }
            if (local_1f4 == 0x6d) {
              uVar4 = 0xc;
              goto LAB_0010fdc4;
            }
            if (local_1f4 < 0x6e) {
              if (local_1f4 == 0x6b) {
LAB_0010fb0c:
                local_198 = -0x100000000;
                goto LAB_0010fdc8;
              }
              if (0x6b < local_1f4) goto LAB_0010fa94;
              if (local_1f4 == 0x69) goto LAB_0010fc90;
            }
            else {
              if (local_1f4 == 0x72) goto LAB_0010fb0c;
              if (local_1f4 == 0x77) goto LAB_0010fc88;
              if (local_1f4 == 0x71) {
                uVar3 = 0xe;
                goto LAB_0010fe8c;
              }
            }
LAB_0010fb68:
            if (0xab < local_1f4 - 0x68U) {
                    /* WARNING: Subroutine does not return */
              FUN_0010f434(&_Stack_348,"unknown data link type %d",local_1f4);
            }
LAB_0010ffac:
            local_198 = -0x100000000;
LAB_0010fd44:
            local_1a0 = 0xffffffffffffffff;
            uVar8 = 0xffffffffffffffff;
          }
          goto LAB_0010fca8;
        }
        if (local_1f4 == 0xb6) {
          uVar8 = 4;
          local_198 = -0x100000000;
          goto LAB_0010fca8;
        }
        if (local_1f4 < 0xb7) {
          if (local_1f4 == 0xa4) {
            uVar4 = 0xc;
            local_198 = 0xc00000000;
          }
          else {
            if (local_1f4 < 0xa5) {
              if (local_1f4 == 0x8a) {
                local_198 = 0x1000000000;
                uVar4 = 0x12;
                goto LAB_0010fdc4;
              }
              if (0x8a < local_1f4) {
                if (local_1f4 == 0x8c) {
                  uStack_174 = 2;
                  local_170 = 4;
                  uStack_16c = 3;
                  uStack_168 = 4;
                  uVar8 = 0x700000004;
                  goto LAB_0010ff7c;
                }
                if (local_1f4 < 0x8c) {
                  uStack_174 = 6;
                  local_170 = 8;
                  uStack_16c = 7;
                  uStack_168 = 8;
                  uStack_164 = 8;
                  local_160 = 0xb;
                  goto LAB_0010ffac;
                }
                if (local_1f4 == 0xa3) goto LAB_0010fc88;
                goto LAB_0010fb68;
              }
              if (local_1f4 == 0x88) {
                uVar3 = 0xc;
                goto LAB_0010ff38;
              }
              if (local_1f4 < 0x89) {
                uVar3 = 8;
              }
              else {
                uVar3 = 4;
              }
              local_1a0 = CONCAT44(0xffffffff,uVar3);
              local_198 = (ulong)uVar3 << 0x20;
              uVar8 = 0xa00000000;
              goto LAB_0010fca8;
            }
            if (local_1f4 != 0xa8) {
              if (0xa8 < local_1f4) {
                if (local_1f4 != 0xb2) {
                  if (0xb1 < local_1f4) goto LAB_0010fcf0;
                  goto LAB_0010fb68;
                }
LAB_0010fcc8:
                local_1a0 = 0xffffffff0000000e;
                local_198 = 0x1000000000;
                uVar8 = 0x1500000012;
                goto LAB_0010fca8;
              }
              if (local_1f4 == 0xa6) goto LAB_0010fb30;
              if (0xa6 < local_1f4) goto LAB_0010fcc8;
              goto LAB_0010ffac;
            }
            local_198 = 0x400000000;
            uVar4 = 6;
          }
LAB_0010ff28:
          local_1a0 = CONCAT44(0xffffffff,uVar4);
          local_158 = 0;
          uStack_154 = 0xffffffff;
        }
        else {
          if (0xe5 < local_1f4) {
            if (local_1f4 != 0xee) {
              if (0xee < local_1f4) {
                if (local_1f4 == 0xf1) {
                  local_1c8 = 0xc00000000;
                  local_198 = 0x1800000000;
                  uVar4 = 0x1a;
                }
                else {
                  if (local_1f4 == 0xf6) {
                    local_198 = -0x100000000;
                    goto LAB_0010fa94;
                  }
                  if (local_1f4 != 0xf0) goto LAB_0010fb68;
                  local_1c8 = 0x400000000;
                  local_198 = 0x1000000000;
                  uVar4 = 0x12;
                }
LAB_0010fe7c:
                local_1a0 = CONCAT44(0xffffffff,uVar4);
                uVar8 = 0x300000000;
                goto LAB_0010fca8;
              }
              if (2 < local_1f4 - 0xe8U) goto LAB_0010fb68;
            }
LAB_0010fd80:
            uVar3 = 8;
LAB_0010fd3c:
            local_198 = (ulong)uVar3 << 0x20;
            goto LAB_0010fd44;
          }
          if (0xe3 < local_1f4) goto LAB_0010fb0c;
          if (local_1f4 != 0xc5) {
            if (local_1f4 < 0xc6) {
              if (local_1f4 == 0xc0) {
                local_198 = 0x1800000000;
                local_1c8 = 1;
                local_1a8 = 0x100000000;
                goto LAB_0010fca0;
              }
              if (local_1f4 == 0xc2) goto LAB_0010fd80;
              bVar1 = local_1f4 == 0xb7;
            }
            else {
              if (local_1f4 == 0xca) goto LAB_0010ffac;
              if (local_1f4 == 0xe2) {
                local_198 = 0x100000000;
                uVar4 = 0x18;
                goto LAB_0010fcf8;
              }
              bVar1 = local_1f4 == 200;
            }
            if (!bVar1) goto LAB_0010fb68;
            uVar3 = 0x12;
            goto LAB_0010fd3c;
          }
          uStack_174 = 0x16;
          local_170 = 0x18;
          uStack_16c = 0x17;
          uStack_168 = 0x18;
          uVar8 = 0x1b00000018;
LAB_0010ff7c:
          uStack_164 = (undefined4)uVar8;
          local_160 = (undefined4)((ulong)uVar8 >> 0x20);
          local_198 = -0x100000000;
LAB_0010ff3c:
          local_1a0 = 0xffffffffffffffff;
          local_158 = 0xffffffff;
          uStack_154 = 0xffffffff;
        }
      }
LAB_0010fdcc:
      local_1b0 = local_1c8;
      uStack_1bc = (undefined4)local_1c8;
      local_1b8 = (undefined4)((ulong)local_1c8 >> 0x20);
      uStack_1b4 = 0xffffffff;
      local_1a8 = CONCAT44(local_1a8._4_4_,0xffffffff);
      FUN_0011fb94(local_350,&_Stack_348);
      iVar2 = local_1f8;
      if (local_208 == 0) {
        local_208 = FUN_0010f5a8(&_Stack_348,6);
        *(int *)(local_208 + 0x28) = iVar2;
      }
      if (((param_4 != 0) && (local_1e4 == 0)) &&
         ((FUN_0011a194(&_Stack_348,&local_208), local_208 == 0 ||
          ((*(int *)(local_208 + 0x10) == 6 && (*(int *)(local_208 + 0x28) == 0)))))) {
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(&_Stack_348,"expression rejects all packets");
      }
      uVar8 = FUN_0011a650(&_Stack_348,&local_208,local_208,&local_35c);
      *(undefined8 *)(param_2 + 2) = uVar8;
      *param_2 = local_35c;
      uVar4 = 0;
      goto LAB_00110030;
    }
    strcpy((char *)(param_1 + 0xe0),"snaplen of 0 rejects all packets");
  }
  else if (local_1d0 != (addrinfo *)0x0) {
    freeaddrinfo(local_1d0);
  }
  uVar4 = 0xffffffff;
LAB_00110030:
  if (local_370 != 0) {
    FUN_0011e400(local_370,local_350);
  }
  if (local_350 != 0) {
    FUN_0011facc();
  }
  lVar9 = 0;
  do {
    if (*(void **)((long)local_100 + lVar9) != (void *)0x0) {
      free(*(void **)((long)local_100 + lVar9));
    }
    lVar9 = lVar9 + 0x10;
  } while (lVar9 != 0x100);
  return uVar4;
}

