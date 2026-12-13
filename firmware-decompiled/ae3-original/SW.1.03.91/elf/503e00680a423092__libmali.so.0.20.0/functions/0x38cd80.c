// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 0x144) 分派处理分支。
// rea decompile_all
// name: FUN_0038cd80
// address: 0x38cd80
// body: available
// range: 0x38cd80-0x38d5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038cd80(long param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  long local_30;
  undefined1 auStack_28 [6];
  byte local_22;
  uint local_20;
  byte local_1a;
  uint local_18;
  byte local_12;
  uint local_10;
  byte local_a;
  uint local_8;
  
  local_30 = *(long *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  switch(*(undefined1 *)(param_1 + 0x144)) {
  case 0:
    *(undefined4 *)(param_1 + 0x74) = 0;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x74) = 1;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x74) = 3;
    break;
  case 0x10:
    *(undefined4 *)(param_1 + 0x74) = 5;
    goto joined_r0x0038ce00;
  }
joined_r0x0038ce00:
  if (local_30 == 0) {
    *(undefined1 *)(param_1 + 0x7a) = 1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined1 *)(param_1 + 0x72) = 4;
    return;
  }
  cVar3 = FUN_003947c0(&local_30);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x72) = 4;
    return;
  }
  FUN_00394ce0(&local_30,auStack_28);
  if (local_22 == 0) {
    if (local_1a != 0) {
      local_20 = local_18;
      goto LAB_0038ce60;
    }
    bVar2 = false;
    local_20 = 0;
    if (local_12 == 0) goto LAB_0038ce68;
    local_20 = local_10;
  }
  else {
LAB_0038ce60:
    bVar2 = true;
    if (local_12 == 0) {
LAB_0038ce68:
      if (local_a != 0) {
        if (bVar2) {
          local_8 = local_20;
        }
        local_20 = local_8;
      }
    }
  }
  *(bool *)(param_1 + 0x7a) = local_a != 0;
  uVar1 = local_22 & 0x3f | (uint)*(byte *)(param_1 + 0x153) << 0x1c | (local_a & 0x3f) << 0x12 |
          (local_12 & 0x3f) << 0xc | (local_1a & 0x3f) << 6 | (local_20 & 0xf) << 0x18;
  if (uVar1 == 0x308a28a) {
LAB_0038d398:
    *(undefined4 *)(param_1 + 0x5c) = 5;
    *(undefined1 *)(param_1 + 0x72) = 4;
    return;
  }
  if (uVar1 < 0x308a28b) {
    if (uVar1 != 0x208a28a) {
      if (uVar1 < 0x208a28b) {
        if (uVar1 == 0x1410410) {
          uVar5 = 0x29;
LAB_0038d278:
          *(undefined4 *)(param_1 + 0x5c) = uVar5;
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined1 *)(param_1 + 0x7c) = 1;
          *(undefined1 *)(param_1 + 0x72) = 4;
          return;
        }
        if (uVar1 < 0x1410411) {
          if (uVar1 == 0x1000208) {
            uVar5 = 0x27;
          }
          else {
            if (uVar1 < 0x1000209) {
              if (uVar1 == 0x1000008) {
                *(undefined1 *)(param_1 + 0x79) = 1;
                *(undefined4 *)(param_1 + 0x5c) = 0x28;
                *(undefined1 *)(param_1 + 0x7c) = 1;
                *(undefined1 *)(param_1 + 0x72) = 1;
                return;
              }
              if (uVar1 == 0x1000010) {
                *(undefined1 *)(param_1 + 0x79) = 1;
                *(undefined4 *)(param_1 + 0x5c) = 0x2b;
                *(undefined1 *)(param_1 + 0x7c) = 1;
                *(undefined1 *)(param_1 + 0x72) = 1;
                return;
              }
              return;
            }
            if (uVar1 != 0x1000410) {
              if (uVar1 != 0x1208208) {
                return;
              }
              uVar5 = 0x26;
              goto LAB_0038d278;
            }
            uVar5 = 0x2a;
          }
          *(undefined4 *)(param_1 + 0x5c) = uVar5;
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined1 *)(param_1 + 0x7c) = 1;
          *(undefined1 *)(param_1 + 0x72) = 2;
          return;
        }
        if (uVar1 == 0x2000020) {
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined4 *)(param_1 + 0x5c) = 0x1d;
          *(undefined1 *)(param_1 + 0x72) = 1;
          return;
        }
        if (uVar1 < 0x2000021) {
          if (uVar1 == 0x2000008) {
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(undefined4 *)(param_1 + 0x5c) = 0x11;
            *(undefined1 *)(param_1 + 0x72) = 1;
            return;
          }
          if (uVar1 == 0x2000010) {
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(undefined4 *)(param_1 + 0x5c) = 0x17;
            *(undefined1 *)(param_1 + 0x72) = 1;
            return;
          }
          return;
        }
        if (uVar1 == 0x2000410) {
          uVar5 = 0x18;
        }
        else if (uVar1 == 0x2000820) {
          uVar5 = 0x1e;
        }
        else {
          if (uVar1 != 0x2000208) {
            return;
          }
          uVar5 = 0x12;
        }
      }
      else {
        if (uVar1 == 0x3000010) {
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined4 *)(param_1 + 0x5c) = 0x25;
          *(undefined1 *)(param_1 + 0x72) = 1;
          return;
        }
        if (uVar1 < 0x3000011) {
          if (uVar1 == 0x2410410) {
            uVar5 = 0x19;
          }
          else if (uVar1 < 0x2410411) {
            if ((uVar1 != 0x2200000) && (uVar1 != 0x2208208)) {
              return;
            }
            uVar5 = 0x13;
          }
          else {
            if (uVar1 != 0x2820820) {
              if (uVar1 == 0x3000008) {
                *(undefined4 *)(param_1 + 0x5c) = 0x20;
                *(undefined1 *)(param_1 + 0x72) = 4;
                return;
              }
              return;
            }
            uVar5 = 0x1f;
          }
          goto LAB_0038cfdc;
        }
        if (uVar1 == 0x3005185) {
          *(undefined4 *)(param_1 + 0x5c) = 2;
          *(undefined1 *)(param_1 + 0x72) = 4;
          return;
        }
        if (0x3005185 < uVar1) {
          if (uVar1 != 0x300a28a) {
            if (uVar1 == 0x3045145) {
              *(undefined4 *)(param_1 + 0x5c) = 3;
              *(undefined1 *)(param_1 + 0x72) = 4;
              return;
            }
            if (uVar1 != 0x3008208) {
              return;
            }
            goto LAB_0038d55c;
          }
          goto LAB_0038d398;
        }
        if (uVar1 == 0x3000208) {
          *(undefined4 *)(param_1 + 0x5c) = 0x21;
          *(undefined1 *)(param_1 + 0x72) = 4;
          return;
        }
        uVar5 = 0x24;
        if (uVar1 != 0x3000410) {
          return;
        }
      }
      goto LAB_0038cf44;
    }
    uVar5 = 0x2c;
  }
  else {
    if (uVar1 != 0x4208208) {
      if (0x4208208 < uVar1) {
        if (uVar1 == 0x6000820) {
          uVar5 = 0xb;
          uVar4 = 2;
        }
        else {
          if (uVar1 < 0x6000821) {
            if (uVar1 == 0x6000010) {
              *(undefined1 *)(param_1 + 0x79) = 1;
              *(undefined4 *)(param_1 + 0x5c) = 6;
              *(undefined1 *)(param_1 + 0x72) = 1;
              *(undefined1 *)(param_1 + 0x7b) = 0;
              return;
            }
            if (0x6000010 < uVar1) {
              if (uVar1 == 0x6000020) {
                *(undefined1 *)(param_1 + 0x7b) = 0;
                *(undefined4 *)(param_1 + 0x5c) = 10;
                *(undefined1 *)(param_1 + 0x72) = 1;
                *(undefined1 *)(param_1 + 0x79) = 1;
                return;
              }
              if (uVar1 == 0x6000410) {
                *(undefined4 *)(param_1 + 0x5c) = 7;
                *(undefined1 *)(param_1 + 0x79) = 1;
                *(undefined1 *)(param_1 + 0x72) = 2;
                *(undefined1 *)(param_1 + 0x7b) = 0;
                return;
              }
              return;
            }
            if (uVar1 == 0x4410410) {
              uVar5 = 0x16;
            }
            else {
              uVar5 = 0x1c;
              if (uVar1 != 0x4820820) {
                return;
              }
            }
            goto LAB_0038cfdc;
          }
          if (uVar1 == 0x6410410) {
            *(undefined4 *)(param_1 + 0x5c) = 9;
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(undefined1 *)(param_1 + 0x7b) = 0;
            *(undefined1 *)(param_1 + 0x72) = 4;
            return;
          }
          if (uVar1 < 0x6410411) {
            if (uVar1 == 0x600a2cb) {
              uVar5 = 0xd;
            }
            else {
              uVar5 = 8;
              if (uVar1 != 0x6010410) {
                return;
              }
            }
            *(undefined4 *)(param_1 + 0x5c) = uVar5;
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(undefined1 *)(param_1 + 0x72) = 3;
            *(undefined1 *)(param_1 + 0x7b) = 0;
            return;
          }
          if ((uVar1 == 0x908a28a) || (uVar1 == 0xa08a28a)) {
            *(undefined4 *)(param_1 + 0x5c) = 0x22;
            *(undefined1 *)(param_1 + 0x72) = 4;
            return;
          }
          if (uVar1 != 0x6820820) {
            return;
          }
          uVar5 = 0xc;
          uVar4 = 4;
        }
        *(undefined4 *)(param_1 + 0x5c) = uVar5;
        *(undefined1 *)(param_1 + 0x7b) = 0;
        *(undefined1 *)(param_1 + 0x72) = uVar4;
        *(undefined1 *)(param_1 + 0x79) = 1;
        return;
      }
      if (uVar1 == 0x4000008) {
        *(undefined1 *)(param_1 + 0x79) = 1;
        *(undefined4 *)(param_1 + 0x5c) = 0xe;
        *(undefined1 *)(param_1 + 0x72) = 1;
        return;
      }
      if (uVar1 < 0x4000009) {
        if (uVar1 == 0x3208200) {
LAB_0038d55c:
          *(undefined4 *)(param_1 + 0x5c) = 1;
          *(undefined1 *)(param_1 + 0x72) = 4;
          return;
        }
        if (uVar1 < 0x3208201) {
          if (uVar1 == 0x3104104) {
            *(undefined4 *)(param_1 + 0x5c) = 4;
            *(undefined1 *)(param_1 + 0x72) = 4;
            return;
          }
          if (uVar1 != 0x3200000) {
            return;
          }
        }
        else {
          if (uVar1 != 0x3208208) {
            uVar5 = 0x23;
            if (uVar1 != 0x3410410) {
              return;
            }
            goto LAB_0038cfdc;
          }
          cVar3 = FUN_00394a60(&local_30);
          if ((cVar3 != '\0') && (*(char *)(param_1 + 0x14b) != '\0')) {
            *(undefined4 *)(param_1 + 0x5c) = 0x2d;
            *(undefined1 *)(param_1 + 0x72) = 4;
            return;
          }
        }
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined1 *)(param_1 + 0x72) = 4;
        return;
      }
      if (uVar1 == 0x4000208) {
        uVar5 = 0xf;
LAB_0038cf44:
        *(undefined4 *)(param_1 + 0x5c) = uVar5;
        *(undefined1 *)(param_1 + 0x79) = 1;
        *(undefined1 *)(param_1 + 0x72) = 2;
        return;
      }
      if (uVar1 < 0x4000209) {
        if (uVar1 == 0x4000010) {
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined4 *)(param_1 + 0x5c) = 0x14;
          *(undefined1 *)(param_1 + 0x72) = 1;
          return;
        }
        if (uVar1 == 0x4000020) {
          *(undefined1 *)(param_1 + 0x79) = 1;
          *(undefined4 *)(param_1 + 0x5c) = 0x1a;
          *(undefined1 *)(param_1 + 0x72) = 1;
          return;
        }
        return;
      }
      if (uVar1 == 0x4000820) {
        uVar5 = 0x1b;
        goto LAB_0038cf44;
      }
      if (uVar1 != 0x4200000) {
        uVar5 = 0x15;
        if (uVar1 != 0x4000410) {
          return;
        }
        goto LAB_0038cf44;
      }
    }
    uVar5 = 0x10;
  }
LAB_0038cfdc:
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  *(undefined1 *)(param_1 + 0x79) = 1;
  *(undefined1 *)(param_1 + 0x72) = 4;
  return;
}

