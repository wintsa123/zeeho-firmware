// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18a 处的操作。
// rea decompile_all
// name: FUN_002b88a0
// address: 0x2b88a0
// body: available
// range: 0x2b88a0-0x2b8d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b88a0(long param_1,uint param_2,byte param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar9;
  byte bVar10;
  undefined8 uVar7;
  long lVar8;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  
  uVar11 = (uint)param_3;
  if (param_2 == 0xc11) {
    uVar12 = *(uint *)(param_1 + 0xc30);
    if (uVar11 == 0) {
      uVar11 = uVar12 & 0xfffffeff;
      *(uint *)(param_1 + 0xc30) = uVar11;
    }
    else {
      uVar11 = uVar12 | 0x100;
      *(uint *)(param_1 + 0xc30) = uVar11;
    }
    if (uVar11 != uVar12) {
      FUN_002f9120(param_1,param_3);
      return 1;
    }
  }
  else if (param_2 < 0xc12) {
    if (param_2 == 0xb90) {
      uVar12 = *(uint *)(param_1 + 0xc30);
      if (uVar11 == 0) {
        uVar4 = uVar12 & 0xfffffdff;
        *(uint *)(param_1 + 0xc30) = uVar4;
      }
      else {
        uVar4 = uVar12 | 0x200;
        *(uint *)(param_1 + 0xc30) = uVar4;
      }
      if ((uVar12 != uVar4) && ((uVar4 >> 0x19 & 1) != 0)) {
        FUN_002f6e40(param_1,param_3);
        if (uVar11 == 0) {
          uVar9 = 0;
          bVar10 = 0;
        }
        else {
          bVar10 = (byte)*(undefined4 *)(param_1 + 0xc4c) | (byte)*(undefined4 *)(param_1 + 0xc48);
          cVar3 = FUN_002f8200(param_1);
          uVar9 = 0;
          if (cVar3 != '\0') {
            uVar9 = 0xff;
          }
        }
        uVar14 = *(ulong *)(param_1 + 0xc34) & 0xff00ffffff00ffff;
        *(ulong *)(param_1 + 0xc34) =
             CONCAT17((char)(uVar14 >> 0x38),
                      CONCAT16(uVar9,CONCAT15((char)(uVar14 >> 0x28),
                                              CONCAT14((char)(uVar14 >> 0x20),
                                                       CONCAT13((char)(uVar14 >> 0x18),
                                                                CONCAT12(bVar10,(short)uVar14))))));
        return 1;
      }
    }
    else if (param_2 < 0xb91) {
      if (param_2 == 0xb44) {
        uVar12 = *(uint *)(param_1 + 0xc30);
        if (uVar11 == 0) {
          uVar11 = uVar12 & 0xfffffffe;
          *(uint *)(param_1 + 0xc30) = uVar11;
        }
        else {
          uVar11 = uVar12 | 1;
          *(uint *)(param_1 + 0xc30) = uVar11;
        }
        if (uVar12 != uVar11) {
          FUN_002f7de0(param_1,param_3);
          return 1;
        }
      }
      else {
        if (param_2 != 0xb71) {
          return 0;
        }
        uVar12 = *(uint *)(param_1 + 0xc30);
        if (uVar11 == 0) {
          uVar4 = uVar12 & 0xfffffff7;
          *(uint *)(param_1 + 0xc30) = uVar4;
        }
        else {
          uVar4 = uVar12 | 8;
          *(uint *)(param_1 + 0xc30) = uVar4;
        }
        if ((uVar12 != uVar4) && ((uVar4 >> 0x18 & 1) != 0)) {
          FUN_002f6ba0(param_1,param_3);
          if (uVar11 == 0) {
            bVar2 = false;
            FUN_002f6c00(param_1,0);
            bVar10 = 0;
          }
          else {
            uVar11 = *(uint *)(param_1 + 0xc30) >> 0x1a & 1;
            cVar3 = FUN_002f6b80(param_1);
            bVar2 = cVar3 != '\0';
            FUN_002f6c00(param_1,uVar11);
            bVar10 = (byte)uVar11;
          }
          uVar14 = *(ulong *)(param_1 + 0xc34) & 0xfefffffffeffffff;
          *(ulong *)(param_1 + 0xc34) =
               CONCAT17((byte)(uVar14 >> 0x38) | bVar2,
                        CONCAT16((char)(uVar14 >> 0x30),
                                 CONCAT15((char)(uVar14 >> 0x28),
                                          CONCAT14((char)(uVar14 >> 0x20),
                                                   CONCAT13((byte)(uVar14 >> 0x18) | bVar10,
                                                            (int3)uVar14)))));
          return 1;
        }
      }
    }
    else if (param_2 == 0xbd0) {
      uVar12 = *(uint *)(param_1 + 0xc30);
      if (uVar11 == 0) {
        uVar11 = uVar12 & 0xffffffef;
        *(uint *)(param_1 + 0xc30) = uVar11;
      }
      else {
        uVar11 = uVar12 | 0x10;
        *(uint *)(param_1 + 0xc30) = uVar11;
      }
      if (uVar11 != uVar12) {
        FUN_002f6b00(param_1,param_3);
        return 1;
      }
    }
    else {
      if (param_2 != 0xbe2) {
        return 0;
      }
      uVar12 = (uint)param_3 << 6;
      if ((uint)*(byte *)(param_1 + 0x18a) != (uint)param_3) {
        *(byte *)(param_1 + 0x18a) = param_3;
        *(undefined1 *)(param_1 + 0x188) = 1;
        *(uint *)(param_1 + 0x74) = uVar12 | *(uint *)(param_1 + 0x74) & 0xffffffbf;
      }
      if (*(byte *)(param_1 + 0x2e2) != param_3) {
        *(byte *)(param_1 + 0x2e2) = param_3;
        *(undefined1 *)(param_1 + 0x2e0) = 1;
        *(uint *)(param_1 + 0x1cc) = uVar12 | *(uint *)(param_1 + 0x1cc) & 0xffffffbf;
      }
      if (*(byte *)(param_1 + 0x43a) != param_3) {
        *(byte *)(param_1 + 0x43a) = param_3;
        *(undefined1 *)(param_1 + 0x438) = 1;
        *(uint *)(param_1 + 0x324) = uVar12 | *(uint *)(param_1 + 0x324) & 0xffffffbf;
      }
      if (*(byte *)(param_1 + 0x592) != uVar11) {
        *(byte *)(param_1 + 0x592) = param_3;
        *(undefined1 *)(param_1 + 0x590) = 1;
        *(uint *)(param_1 + 0x47c) = uVar12 | *(uint *)(param_1 + 0x47c) & 0xffffffbf;
      }
    }
  }
  else if (param_2 == 0x80a0) {
    uVar12 = *(uint *)(param_1 + 0xc30);
    if (uVar11 == 0) {
      uVar11 = uVar12 & 0xffffff7f;
      *(uint *)(param_1 + 0xc30) = uVar11;
    }
    else {
      uVar11 = uVar12 | 0x80;
      *(uint *)(param_1 + 0xc30) = uVar11;
    }
    if ((uVar11 != uVar12) && ((uVar11 >> 0x17 & 1) != 0)) {
      uVar7 = FUN_00360940(param_1 + 0x13b40);
      uVar5 = FUN_002f80c0(param_1,uVar7,0);
      FUN_00360960(param_1 + 0x13b40,uVar5);
    }
  }
  else if (param_2 < 0x80a1) {
    uVar12 = (uint)param_3;
    if (param_2 == 0x8037) {
      uVar11 = *(uint *)(param_1 + 0xc30);
      if (uVar12 == 0) {
        uVar4 = uVar11 & 0xffffffdf;
        *(uint *)(param_1 + 0xc30) = uVar4;
      }
      else {
        uVar4 = uVar11 | 0x20;
        *(uint *)(param_1 + 0xc30) = uVar4;
      }
      if (uVar4 != uVar11) {
        FUN_002f7f00(param_1,uVar12);
        return 1;
      }
    }
    else {
      if (param_2 != 0x809e) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0xc30);
      if (uVar12 == 0) {
        uVar6 = uVar4 & 0xffffffbf;
        *(uint *)(param_1 + 0xc30) = uVar6;
      }
      else {
        uVar6 = uVar4 | 0x40;
        *(uint *)(param_1 + 0xc30) = uVar6;
      }
      if ((uVar6 != uVar4) && ((uVar6 >> 0x17 & 1) != 0)) {
        lVar8 = FUN_00360940(param_1 + 0x13b40);
        bVar2 = false;
        if ((*(byte *)(lVar8 + 0x22) & 1) != 0) {
          bVar10 = *(byte *)(lVar8 + 0x26);
          uVar11 = uVar11 + uVar12 | bVar10 & 0xfffffffd;
          *(char *)(lVar8 + 0x26) = (char)uVar11;
          bVar2 = bVar10 != uVar11;
        }
        FUN_00360960(param_1 + 0x13b40,bVar2);
        return 1;
      }
    }
  }
  else {
    if (param_2 != 0x8db9) {
      if (param_2 == 0x92e0) {
        if (uVar11 == 0) {
          *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xfffffffd;
          return 1;
        }
        *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) | 2;
        return 1;
      }
      if (param_2 != 0x8242) {
        return 0;
      }
      if (uVar11 == 0) {
        *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xfffffffb;
        return 1;
      }
      *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) | 4;
      return 1;
    }
    iVar13 = 0;
    do {
      iVar1 = iVar13 + 1;
      FUN_002f5da0(param_1,iVar13,param_3);
      iVar13 = iVar1;
    } while (iVar1 != 4);
  }
  return 1;
}

