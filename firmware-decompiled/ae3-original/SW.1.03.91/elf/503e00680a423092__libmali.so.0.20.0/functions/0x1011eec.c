// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01011eec
// address: 0x1011eec
// body: available
// range: 0x1011eec-0x1012d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01011eec(uint param_1)

{
  uint uVar1;
  
  if ((int)param_1 < 0x41) {
    return param_1;
  }
  if ((int)param_1 < 0x5b) {
LAB_01011f78:
    return param_1 + 0x20;
  }
  if (param_1 == 0xb5) {
    return 0x3bc;
  }
  if ((int)param_1 < 0xc0) {
    return param_1;
  }
  if ((int)param_1 < 0xd7) goto LAB_01011f78;
  if (param_1 == 0xd7) {
    return 0xd7;
  }
  if ((int)param_1 < 0xdf) goto LAB_01011f78;
  if ((int)param_1 < 0x100) {
    return param_1;
  }
  if ((int)param_1 < 0x12f) goto LAB_01011fe4;
  if ((int)param_1 < 0x132) {
    return param_1;
  }
  if ((int)param_1 < 0x137) goto LAB_01011fe4;
  if ((int)param_1 < 0x139) {
    return param_1;
  }
  if (0x147 < (int)param_1) {
    if ((int)param_1 < 0x14a) {
      return param_1;
    }
    if ((int)param_1 < 0x177) goto LAB_01011fe4;
    if (param_1 == 0x178) {
      return 0xff;
    }
    if ((int)param_1 < 0x179) {
      return param_1;
    }
    if ((int)param_1 < 0x17e) {
      if ((param_1 & 1) != 0) goto LAB_01011fdc;
    }
    else {
      if (param_1 == 0x17f) {
        return 0x73;
      }
      if (param_1 == 0x181) {
        return 0x253;
      }
    }
    if ((int)param_1 < 0x182) {
      return param_1;
    }
    if ((int)param_1 < 0x185) {
LAB_01011fe4:
      return param_1 | 1;
    }
    if (param_1 == 0x186) {
      return 0x254;
    }
    if (param_1 == 0x187) {
      return 0x188;
    }
    if ((int)param_1 < 0x189) {
      return param_1;
    }
    if ((int)param_1 < 0x18b) {
      return param_1 + 0xcd;
    }
    if (param_1 == 0x18b) {
      return 0x18c;
    }
    if (param_1 == 0x18e) {
      return 0x1dd;
    }
    if (param_1 == 399) {
      return 0x259;
    }
    if (param_1 == 400) {
      return 0x25b;
    }
    if (param_1 == 0x191) {
      return 0x192;
    }
    if (param_1 == 0x193) {
      return 0x260;
    }
    if (param_1 == 0x194) {
      return 0x263;
    }
    if (param_1 == 0x196) {
      return 0x269;
    }
    if (param_1 == 0x197) {
      return 0x268;
    }
    if (param_1 == 0x198) {
      return 0x199;
    }
    if (param_1 == 0x19c) {
      return 0x26f;
    }
    if (param_1 == 0x19d) {
      return 0x272;
    }
    if (param_1 == 0x19f) {
      return 0x275;
    }
    if ((int)param_1 < 0x1a0) {
      return param_1;
    }
    if ((int)param_1 < 0x1a5) goto LAB_01011fe4;
    if (param_1 == 0x1a6) {
      return 0x280;
    }
    if (param_1 == 0x1a7) {
      return 0x1a8;
    }
    if (param_1 == 0x1a9) {
      return 0x283;
    }
    if (param_1 == 0x1ac) {
      return 0x1ad;
    }
    if (param_1 == 0x1ae) {
      return 0x288;
    }
    if (param_1 == 0x1af) {
      return 0x1b0;
    }
    if ((int)param_1 < 0x1b1) {
      return param_1;
    }
    if ((int)param_1 < 0x1b3) {
      return param_1 + 0xd9;
    }
    if ((int)param_1 < 0x1b6) {
      if ((param_1 & 1) == 0) {
        return param_1;
      }
      goto LAB_01011fdc;
    }
    if (param_1 == 0x1b7) {
      return 0x292;
    }
    if ((int)param_1 < 0x1b8) {
      return param_1;
    }
    if ((int)param_1 < 0x1bd) {
      if ((param_1 & 3) == 0) goto LAB_01011fdc;
    }
    else {
      if (param_1 == 0x1c4) {
        return 0x1c6;
      }
      if (param_1 == 0x1c5) {
        return 0x1c6;
      }
    }
    if (param_1 - 0x1c7 < 2) {
      return 0x1c9;
    }
    if (param_1 == 0x1ca) {
      return 0x1cc;
    }
    if ((int)param_1 < 0x1cb) {
      return param_1;
    }
    if (0x1db < (int)param_1) {
      if ((int)param_1 < 0x1de) {
        return param_1;
      }
      if ((int)param_1 < 0x1ef) goto LAB_01011fe4;
      if (param_1 == 0x1f1) {
        return 499;
      }
      if ((int)param_1 < 0x1f2) {
        return param_1;
      }
      if ((int)param_1 < 0x1f5) goto LAB_01011fe4;
      if (param_1 == 0x1f6) {
        return 0x195;
      }
      if (param_1 == 0x1f7) {
        return 0x1bf;
      }
      if ((int)param_1 < 0x1f8) {
        return param_1;
      }
      if ((int)param_1 < 0x21f) goto LAB_01011fe4;
      if (param_1 == 0x220) {
        return 0x19e;
      }
      if ((int)param_1 < 0x222) {
        return param_1;
      }
      if ((int)param_1 < 0x233) goto LAB_01011fe4;
      if (param_1 == 0x23a) {
        return 0x2c65;
      }
      if (param_1 == 0x23b) {
        return 0x23c;
      }
      if (param_1 == 0x23d) {
        return 0x19a;
      }
      if (param_1 == 0x23e) {
        return 0x2c66;
      }
      if (param_1 == 0x241) {
        return 0x242;
      }
      if (param_1 == 0x243) {
        return 0x180;
      }
      if (param_1 == 0x244) {
        return 0x289;
      }
      if (param_1 == 0x245) {
        return 0x28c;
      }
      if ((int)param_1 < 0x246) {
        return param_1;
      }
      if ((int)param_1 < 0x24f) goto LAB_01011fe4;
      if (param_1 == 0x345) {
        return 0x3b9;
      }
      if ((int)param_1 < 0x370) {
        return param_1;
      }
      if ((int)param_1 < 0x373) goto LAB_01011fe4;
      if (param_1 == 0x376) {
        return 0x377;
      }
      if (param_1 == 0x37f) {
        return 0x3f3;
      }
      if (param_1 == 0x386) {
        return 0x3ac;
      }
      if ((int)param_1 < 0x388) {
        return param_1;
      }
      if ((int)param_1 < 0x38b) {
        return param_1 + 0x25;
      }
      if (param_1 == 0x38c) {
        return 0x3cc;
      }
      if ((int)param_1 < 0x38e) {
        return param_1;
      }
      if ((int)param_1 < 0x390) {
        return param_1 + 0x3f;
      }
      if (param_1 == 0x390) {
        return 0x390;
      }
      if ((int)param_1 < 0x3a2) {
LAB_01012a4c:
        return param_1 + 0x20;
      }
      if (param_1 == 0x3a2) {
        return 0x3a2;
      }
      if ((int)param_1 < 0x3ac) goto LAB_01012a4c;
      if (param_1 == 0x3c2) {
        return 0x3c3;
      }
      if (param_1 == 0x3cf) {
        return 0x3d7;
      }
      if (param_1 == 0x3d0) {
        return 0x3b2;
      }
      if (param_1 == 0x3d1) {
        return 0x3b8;
      }
      if (param_1 == 0x3d5) {
        return 0x3c6;
      }
      if (param_1 == 0x3d6) {
        return 0x3c0;
      }
      if ((int)param_1 < 0x3d8) {
        return param_1;
      }
      if ((int)param_1 < 0x3ef) goto LAB_01011fe4;
      if (param_1 == 0x3f0) {
        return 0x3ba;
      }
      if (param_1 == 0x3f1) {
        return 0x3c1;
      }
      if (param_1 == 0x3f4) {
        return 0x3b8;
      }
      if (param_1 == 0x3f5) {
        return 0x3b5;
      }
      if (param_1 == 0x3f7) {
        return 0x3f8;
      }
      if (param_1 == 0x3f9) {
        return 0x3f2;
      }
      if (param_1 == 0x3fa) {
        return 0x3fb;
      }
      if ((int)param_1 < 0x3fd) {
        return param_1;
      }
      if ((int)param_1 < 0x400) {
        return param_1 - 0x82;
      }
      if ((int)param_1 < 0x410) {
        return param_1 + 0x50;
      }
      if ((int)param_1 < 0x430) goto LAB_01012a4c;
      if ((int)param_1 < 0x460) {
        return param_1;
      }
      if ((int)param_1 < 0x481) goto LAB_01011fe4;
      if ((int)param_1 < 0x48a) {
        return param_1;
      }
      if ((int)param_1 < 0x4bf) goto LAB_01011fe4;
      if (param_1 == 0x4c0) {
        return 0x4cf;
      }
      if ((int)param_1 < 0x4c1) {
        return param_1;
      }
      if ((int)param_1 < 0x4ce) {
        return param_1 + (param_1 & 1);
      }
      if ((int)param_1 < 0x4d0) {
        return param_1;
      }
      if ((int)param_1 < 0x52f) goto LAB_01011fe4;
      if ((int)param_1 < 0x531) {
        return param_1;
      }
      if ((int)param_1 < 0x557) {
        return param_1 + 0x30;
      }
      if ((int)param_1 < 0x10a0) {
        return param_1;
      }
      if ((int)param_1 < 0x10c6) {
LAB_010124dc:
        return param_1 + 0x1c60;
      }
      if (param_1 == 0x10c6) {
        return 0x10c6;
      }
      if ((int)param_1 < 0x10ce) {
        if ((int)param_1 % 6 != 5) {
          return param_1;
        }
        goto LAB_010124dc;
      }
      if ((int)param_1 < 0x13f8) {
        return param_1;
      }
      if ((int)param_1 < 0x13fe) goto LAB_01012694;
      if (param_1 == 0x1c80) {
        return 0x432;
      }
      if (param_1 == 0x1c81) {
        return 0x434;
      }
      if (param_1 == 0x1c82) {
        return 0x43e;
      }
      if ((int)param_1 < 0x1c83) {
        return param_1;
      }
      if ((int)param_1 < 0x1c85) {
        return param_1 - 0x1842;
      }
      if (param_1 == 0x1c85) {
        return 0x442;
      }
      if (param_1 == 0x1c86) {
        return 0x44a;
      }
      if (param_1 == 0x1c87) {
        return 0x463;
      }
      if (param_1 == 0x1c88) {
        return 0xa64b;
      }
      if ((int)param_1 < 0x1e00) {
        return param_1;
      }
      if ((int)param_1 < 0x1e95) goto LAB_01011fe4;
      if (param_1 == 0x1e9b) {
        return 0x1e61;
      }
      if (param_1 == 0x1e9e) {
        return 0xdf;
      }
      if ((int)param_1 < 0x1ea0) {
        return param_1;
      }
      if ((int)param_1 < 0x1eff) goto LAB_01011fe4;
      if ((int)param_1 < 0x1f08) {
        return param_1;
      }
      if ((int)param_1 < 0x1f10) {
LAB_01012694:
        return param_1 - 8;
      }
      if ((int)param_1 < 0x1f18) {
        return param_1;
      }
      if ((int)param_1 < 0x1f1e) goto LAB_01012694;
      if ((int)param_1 < 0x1f28) {
        return param_1;
      }
      if ((int)param_1 < 0x1f30) goto LAB_01012694;
      if ((int)param_1 < 0x1f38) {
        return param_1;
      }
      if ((int)param_1 < 8000) goto LAB_01012694;
      if ((int)param_1 < 0x1f48) {
        return param_1;
      }
      if ((int)param_1 < 0x1f4e) goto LAB_01012694;
      if ((int)param_1 < 0x1f59) {
        return param_1;
      }
      if ((int)param_1 < 0x1f60) {
        if ((param_1 & 1) == 0) {
          return param_1;
        }
        goto LAB_01012694;
      }
      if ((int)param_1 < 0x1f68) {
        return param_1;
      }
      if ((int)param_1 < 0x1f70) goto LAB_01012694;
      if ((int)param_1 < 0x1f88) {
        return param_1;
      }
      if ((int)param_1 < 0x1f90) goto LAB_01012694;
      if ((int)param_1 < 0x1f98) {
        return param_1;
      }
      if ((int)param_1 < 0x1fa0) goto LAB_01012694;
      if ((int)param_1 < 0x1fa8) {
        return param_1;
      }
      if ((int)param_1 < 0x1fb0) goto LAB_01012694;
      if ((int)param_1 < 0x1fb8) {
        return param_1;
      }
      if ((int)param_1 < 0x1fba) goto LAB_01012694;
      if ((int)param_1 < 0x1fbc) {
        return param_1 - 0x4a;
      }
      if (param_1 == 0x1fbc) {
        return 0x1fb3;
      }
      if (param_1 == 0x1fbe) {
        return 0x3b9;
      }
      if ((int)param_1 < 0x1fc8) {
        return param_1;
      }
      if ((int)param_1 < 0x1fcc) {
        return param_1 - 0x56;
      }
      if (param_1 == 0x1fcc) {
        return 0x1fc3;
      }
      if ((int)param_1 < 0x1fd8) {
        return param_1;
      }
      if ((int)param_1 < 0x1fda) goto LAB_01012694;
      if ((int)param_1 < 0x1fdc) {
        return param_1 - 100;
      }
      if ((int)param_1 < 0x1fe8) {
        return param_1;
      }
      if ((int)param_1 < 0x1fea) goto LAB_01012694;
      if ((int)param_1 < 0x1fec) {
        return param_1 - 0x70;
      }
      if (param_1 == 0x1fec) {
        return 0x1fe5;
      }
      if ((int)param_1 < 0x1ff8) {
        return param_1;
      }
      if ((int)param_1 < 0x1ffa) {
        return param_1 - 0x80;
      }
      if ((int)param_1 < 0x1ffc) {
        return param_1 - 0x7e;
      }
      if (param_1 == 0x1ffc) {
        return 0x1ff3;
      }
      if (param_1 == 0x2126) {
        return 0x3c9;
      }
      if (param_1 == 0x212a) {
        return 0x6b;
      }
      if (param_1 == 0x212b) {
        return 0xe5;
      }
      if (param_1 == 0x2132) {
        return 0x214e;
      }
      if ((int)param_1 < 0x2160) {
        return param_1;
      }
      if ((int)param_1 < 0x2170) {
        return param_1 + 0x10;
      }
      if (param_1 == 0x2183) {
        return 0x2184;
      }
      if ((int)param_1 < 0x24b6) {
        return param_1;
      }
      if ((int)param_1 < 0x24d0) {
        return param_1 + 0x1a;
      }
      if ((int)param_1 < 0x2c00) {
        return param_1;
      }
      if ((int)param_1 < 0x2c2f) {
        return param_1 + 0x30;
      }
      if (param_1 == 0x2c60) {
        return 0x2c61;
      }
      if (param_1 == 0x2c62) {
        return 0x26b;
      }
      if (param_1 == 0x2c63) {
        return 0x1d7d;
      }
      if (param_1 == 0x2c64) {
        return 0x27d;
      }
      if ((int)param_1 < 0x2c67) {
        return param_1;
      }
      if ((int)param_1 < 0x2c6c) {
        if ((param_1 & 1) != 0) goto LAB_01012968;
      }
      else {
        if (param_1 == 0x2c6d) {
          return 0x251;
        }
        if (param_1 == 0x2c6e) {
          return 0x271;
        }
      }
      if (param_1 == 0x2c6f) {
        return 0x250;
      }
      if (param_1 == 0x2c70) {
        return 0x252;
      }
      if ((int)param_1 < 0x2c72) {
        return param_1;
      }
      if ((int)param_1 < 0x2c76) {
        if ((int)param_1 % 3 != 2) {
          return param_1;
        }
      }
      else {
        if ((int)param_1 < 0x2c7e) {
          return param_1;
        }
        if ((int)param_1 < 0x2c80) {
          return param_1 - 0x2a3f;
        }
        if ((int)param_1 < 0x2ce3) goto LAB_01012a90;
        if ((int)param_1 < 0x2ceb) {
          return param_1;
        }
        if ((int)param_1 < 0x2cee) {
          if ((param_1 & 1) == 0) {
            return param_1;
          }
        }
        else {
          if ((int)param_1 < 0x2cf2) {
            return param_1;
          }
          if (0xa640 < (int)param_1) {
            if (param_1 == 0xa641) {
              return 0xa641;
            }
            if (0xa66c < (int)param_1) {
              if ((int)param_1 < 0xa680) {
                return param_1;
              }
              if (0xa69a < (int)param_1) {
                if ((int)param_1 < 0xa722) {
                  return param_1;
                }
                if (0xa72e < (int)param_1) {
                  if ((int)param_1 < 0xa732) {
                    return param_1;
                  }
                  if (0xa76e < (int)param_1) {
                    if ((int)param_1 < 0xa779) {
                      return param_1;
                    }
                    if ((int)param_1 < 0xa77c) {
                      if ((param_1 & 1) == 0) {
                        return param_1;
                      }
                      goto LAB_01012968;
                    }
                    if (param_1 == 0xa77d) {
                      return 0x1d79;
                    }
                    if ((int)param_1 < 0xa77e) {
                      return param_1;
                    }
                    if (0xa786 < (int)param_1) {
                      if (param_1 == 0xa78b) {
                        return 0xa78c;
                      }
                      if (param_1 == 0xa78d) {
                        return 0x265;
                      }
                      if ((int)param_1 < 0xa790) {
                        return param_1;
                      }
                      if (0xa792 < (int)param_1) {
                        if ((int)param_1 < 0xa796) {
                          return param_1;
                        }
                        if (0xa7a8 < (int)param_1) {
                          if (param_1 == 0xa7aa) {
                            return 0x266;
                          }
                          if (param_1 == 0xa7ab) {
                            return 0x25c;
                          }
                          if (param_1 == 0xa7ac) {
                            return 0x261;
                          }
                          if (param_1 == 0xa7ad) {
                            return 0x26c;
                          }
                          if (param_1 == 0xa7ae) {
                            return 0x26a;
                          }
                          if (param_1 == 0xa7b0) {
                            return 0x29e;
                          }
                          if (param_1 == 0xa7b1) {
                            return 0x287;
                          }
                          if (param_1 == 0xa7b2) {
                            return 0x29d;
                          }
                          if (param_1 == 0xa7b3) {
                            return 0xab53;
                          }
                          if ((int)param_1 < 0xa7b4) {
                            return param_1;
                          }
                          if (0xa7b6 < (int)param_1) {
                            if ((int)param_1 < 0xab70) {
                              return param_1;
                            }
                            if ((int)param_1 < 0xabc0) {
                              return param_1 - 0x97d0;
                            }
                            if ((int)param_1 < 0xff21) {
                              return param_1;
                            }
                            if ((int)param_1 < 0xff3b) {
LAB_01012d58:
                              return param_1 + 0x20;
                            }
                            if ((int)param_1 < 0x10400) {
                              return param_1;
                            }
                            if (0x10427 < (int)param_1) {
                              if ((int)param_1 < 0x104b0) {
                                return param_1;
                              }
                              if (0x104d3 < (int)param_1) {
                                if ((int)param_1 < 0x10c80) {
                                  return param_1;
                                }
                                if ((int)param_1 < 0x10cb3) {
                                  return param_1 + 0x40;
                                }
                                if ((int)param_1 < 0x118a0) {
                                  return param_1;
                                }
                                if (0x118bf < (int)param_1) {
                                  uVar1 = param_1 + 0x22;
                                  if (0x21 < param_1 - 0x1e900) {
                                    uVar1 = param_1;
                                  }
                                  return uVar1;
                                }
                                goto LAB_01012d58;
                              }
                            }
                            return param_1 + 0x28;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_01012a90:
            return param_1 | 1;
          }
          if ((int)param_1 % 0x794e != 0x2cf2) {
            return param_1;
          }
        }
      }
LAB_01012968:
      return param_1 + 1;
    }
  }
  if ((param_1 & 1) == 0) {
    return param_1;
  }
LAB_01011fdc:
  return param_1 + 1;
}

