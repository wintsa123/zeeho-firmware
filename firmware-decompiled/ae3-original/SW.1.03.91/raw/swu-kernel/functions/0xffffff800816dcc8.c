// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800816dcc8
// address: 0xffffff800816dcc8
// body: available
// range: 0xffffff800816dcc8-0xffffff800816de73 inclusive
// range: 0xffffff800816de78-0xffffff800816de83 inclusive
// range: 0xffffff800816de88-0xffffff800816decb inclusive
// range: 0xffffff800816ded0-0xffffff800816e03b inclusive
// range: 0xffffff800816e040-0xffffff800816e153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800816dcc8
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               uint param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint local_60;
  int local_50;
  int local_4c;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  undefined1 auStack_20 [4];
  uint local_1c;
  long local_18;
  undefined1 auStack_10 [4];
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_48 = 0;
  if ((param_5 & 0xfffffff8) == 0) {
    if ((param_5 & 5) == 0) {
      if (((param_5 >> 2 & 1) != 0) && (cVar1 = FUN_ffffff800802b418(0x1b), cVar1 == '\0')) {
        return -1;
      }
      uVar12 = param_5 & 2;
      local_60 = (uint)((param_5 & 2) == 0) << 0xb;
    }
    else {
      if ((param_5 >> 1 & 1) != 0) goto LAB_ffffff800816e0fc;
      uVar12 = param_5 & 4;
      if ((param_5 >> 2 & 1) == 0) {
        local_60 = 0x800;
      }
      else {
        uVar12 = 0;
        local_60 = 0x800;
        cVar1 = FUN_ffffff800802b418(0x1b);
        if (cVar1 == '\0') {
          return -1;
        }
      }
    }
    uVar10 = 0;
    iVar2 = -0x11;
    if ((param_5 & 1) == 0) {
      iVar2 = -0x10;
    }
    while( true ) {
      uVar4 = FUN_ffffff800816c340(param_2,0,0);
      uVar5 = FUN_ffffff800816c508(param_1,uVar4,uVar10,&local_40,auStack_20,&local_50);
      if (0xfffffffffffff000 < uVar5) {
        return (long)(int)uVar5;
      }
      uVar4 = FUN_ffffff800816c340(param_4,0,0);
      uVar6 = FUN_ffffff800816c508(param_3,uVar4,uVar10,&local_30,auStack_10,&local_4c);
      if (0xfffffffffffff000 < uVar6) break;
      if (local_40 != local_30) {
        lVar11 = -0x12;
LAB_ffffff800816ddd0:
        FUN_ffffff8008173cd8(local_28);
        FUN_ffffff8008180028(local_30);
        FUN_ffffff800816c2b8(uVar6);
        goto LAB_ffffff800816ddec;
      }
      if (local_50 != 0) {
        lVar11 = -0x10;
        goto LAB_ffffff800816ddd0;
      }
      if (local_4c != 0) {
        lVar11 = (long)iVar2;
        goto LAB_ffffff800816ddd0;
      }
      iVar3 = FUN_ffffff8008180418();
      lVar11 = (long)iVar3;
      if (iVar3 == 0) {
LAB_ffffff800816dee8:
        do {
          puVar7 = (uint *)FUN_ffffff800816ae40(local_28,local_38);
          puVar8 = (uint *)FUN_ffffff800816abf0(auStack_20,local_38,uVar10);
          lVar11 = (long)(int)puVar8;
          if (puVar8 < (uint *)0xfffffffffffff001) {
            lVar11 = -2;
            if ((*puVar8 & 0x700000) != 0) {
              puVar9 = (uint *)FUN_ffffff800816abf0(auStack_10,local_28,uVar10 | local_60);
              if (puVar9 < (uint *)0xfffffffffffff001) {
                if ((param_5 & 1) == 0) {
                  if ((uVar12 == 0) ||
                     (((*puVar9 & 0x700000) != 0 &&
                      (((*puVar9 & 0x600000) == 0x200000 ||
                       (lVar11 = -0x14, *(char *)(local_8 + (ulong)local_c) == '\0'))))))
                  goto LAB_ffffff800816e070;
                }
                else {
                  lVar11 = -0x11;
                  if (((*puVar9 & 0x700000) == 0) && (lVar11 = -2, uVar12 == 0)) {
LAB_ffffff800816e070:
                    if ((*puVar8 & 0x600000) == 0x200000) {
                      if (puVar7 != puVar8) {
                        lVar11 = -0x16;
                        if (uVar12 == 0) {
                          lVar11 = -0x27;
                        }
                        goto LAB_ffffff800816e0b8;
                      }
                      goto LAB_ffffff800816e14c;
                    }
                    lVar11 = -0x14;
                    if (*(char *)(local_18 + (ulong)local_1c) == '\0') {
                      if (uVar12 == 0) {
                        if (*(char *)(local_8 + (ulong)local_c) == '\0') {
                          if (puVar7 != puVar8) {
                            lVar11 = -0x27;
                            goto LAB_ffffff800816e0b8;
                          }
                          goto LAB_ffffff800816e14c;
                        }
                      }
                      else if (puVar7 == puVar8) {
LAB_ffffff800816e14c:
                        lVar11 = -0x16;
                      }
                      else {
                        lVar11 = -0x16;
LAB_ffffff800816e0b8:
                        if (puVar7 != puVar9) {
                          iVar3 = FUN_ffffff8008168a50
                                            (local_40,*(undefined8 *)(local_38 + 0x30),puVar8,
                                             *(undefined8 *)(local_28 + 0x30),puVar9,&local_48,
                                             param_5);
                          lVar11 = (long)iVar3;
                        }
                      }
                    }
                  }
                }
                FUN_ffffff8008173cd8(puVar9);
              }
              else {
                lVar11 = (long)(int)puVar9;
              }
            }
            FUN_ffffff8008173cd8(puVar8);
          }
          FUN_ffffff80081672e0(local_28,local_38);
          if (local_48 == 0) break;
          DataMemoryBarrier(2,3);
          lVar11 = *(long *)(local_48 + 0x158);
          if ((lVar11 == 0) ||
             ((lVar11 + 0x28 == *(long *)(lVar11 + 0x28) &&
              (lVar11 + 0x28 == *(long *)(lVar11 + 0x30))))) {
            FUN_ffffff8008179be0(local_48);
            local_48 = 0;
            goto LAB_ffffff800816dee8;
          }
          iVar3 = FUN_ffffff80081b33a0(local_48,1,4);
          lVar11 = (long)iVar3;
          FUN_ffffff8008179be0(local_48);
          local_48 = 0;
        } while (iVar3 == 0);
        FUN_ffffff80081805c8(local_40);
      }
      if (uVar10 != 0 || (int)lVar11 != -0x74) goto LAB_ffffff800816ddd0;
      uVar10 = 0x20;
      FUN_ffffff8008173cd8(local_28);
      FUN_ffffff8008180028(local_30);
      FUN_ffffff800816c2b8(uVar6);
      FUN_ffffff8008173cd8(local_38);
      FUN_ffffff8008180028(local_40);
      FUN_ffffff800816c2b8(uVar5);
    }
    lVar11 = (long)(int)uVar6;
LAB_ffffff800816ddec:
    FUN_ffffff8008173cd8(local_38);
    FUN_ffffff8008180028(local_40);
    FUN_ffffff800816c2b8(uVar5);
  }
  else {
LAB_ffffff800816e0fc:
    lVar11 = -0x16;
  }
  return lVar11;
}

