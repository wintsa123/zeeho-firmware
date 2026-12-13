// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800833f740
// address: 0xffffff800833f740
// body: available
// range: 0xffffff800833f740-0xffffff800833f91b inclusive
// range: 0xffffff800833f920-0xffffff800833f953 inclusive
// range: 0xffffff800833f958-0xffffff800833f9eb inclusive
// range: 0xffffff800833f9f0-0xffffff800833fa1b inclusive
// range: 0xffffff800833fa20-0xffffff800833fa93 inclusive
// range: 0xffffff800833fa98-0xffffff800833fb73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800833f740(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ushort local_28;
  ushort local_26;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x288);
  iVar5 = FUN_ffffff80083499c0(*(undefined2 *)(lVar8 + 0x168));
  if (iVar5 == 0) {
    return -0x203;
  }
  lVar6 = sp_el0;
  if (param_1 == *(long *)(*(long *)(lVar6 + 0x610) + 0x180)) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_ffffff800802b418(0x1a);
  }
  if (param_2 != 0x4b63) {
    if (param_2 < 0x4b64) {
      if (param_2 != 0x4b3a) {
        if (param_2 < 0x4b3b) {
          if (param_2 < 0x4b2f) goto LAB_ffffff800833f81c;
          if ((0x4b30 < param_2) && (param_2 != 0x4b32)) {
            param_3 = param_3 & 0xffffffff;
          }
        }
        else if (param_2 != 0x4b45) {
          if (param_2 < 0x4b46) {
            if (1 < param_2 - 0x4b3c) {
              param_3 = param_3 & 0xffffffff;
            }
          }
          else if (param_2 != 0x4b4e) {
            param_3 = param_3 & 0xffffffff;
          }
        }
      }
    }
    else if (param_2 < 0x4b6d) {
      if (0x4b6a < param_2) {
        lVar8 = sp_el0;
        bVar3 = 0xfffffffffffffff7 < param_3;
        uVar7 = param_3 + 8;
        uVar1 = 0;
        if (!bVar3 || uVar7 == 0) {
          uVar1 = *(ulong *)(lVar8 + 8);
        }
        if (bVar3) {
          uVar7 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar7,~uVar1) || CARRY8(uVar7 + ~uVar1,(ulong)bVar3)) && uVar7 != uVar1 + !bVar3
           ) {
          return -0xe;
        }
        lVar6 = FUN_ffffff800826f680(&local_28,param_3,8);
        if (lVar6 != 0) {
          return -0xe;
        }
        if (param_2 == 0x4b6c) {
          if (cVar4 == '\0') {
            return -1;
          }
          local_8 = (ulong)local_24;
          local_20 = 0;
          local_1c = 0x80000000;
          local_14 = (uint)local_26;
          local_18 = 8;
          local_10 = (uint)local_28;
          iVar5 = FUN_ffffff800834c6b8
                            (*(undefined8 *)
                              (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                             &local_20);
          return (long)iVar5;
        }
        local_8 = (ulong)local_24;
        local_20 = 1;
        local_14 = (uint)local_26;
        local_10 = (uint)local_28;
        local_1c = 0x80000000;
        local_18 = 8;
        iVar5 = FUN_ffffff800834c6b8
                          (*(undefined8 *)
                            (&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28),
                           &local_20);
        if (iVar5 == 0) {
          local_26 = (ushort)local_14;
          local_28 = (ushort)local_10;
          bVar3 = 0xfffffffffffffff7 < param_3;
          uVar7 = param_3 + 8;
          uVar1 = 0;
          if (!bVar3 || uVar7 == 0) {
            uVar1 = *(ulong *)(lVar8 + 8);
          }
          if (bVar3) {
            uVar7 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar7,~uVar1) || CARRY8(uVar7 + ~uVar1,(ulong)bVar3)) &&
              uVar7 != uVar1 + !bVar3) {
            return -0xe;
          }
          lVar8 = FUN_ffffff800826fd00(param_3,&local_28,8);
joined_r0xffffff800833f914:
          if (lVar8 == 0) {
            return 0;
          }
          return -0xe;
        }
        goto LAB_ffffff800833f830;
      }
      if (param_2 != 0x4b65) {
        if ((0x4b64 < param_2) && (param_2 < 0x4b68)) {
          lVar6 = sp_el0;
          bVar3 = 0xfffffffffffffff7 < param_3;
          uVar7 = param_3 + 8;
          uVar1 = 0;
          if (!bVar3 || uVar7 == 0) {
            uVar1 = *(ulong *)(lVar6 + 8);
          }
          if (bVar3) {
            uVar7 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar7,~uVar1) || CARRY8(uVar7 + ~uVar1,(ulong)bVar3)) &&
              uVar7 != uVar1 + !bVar3) {
            return -0xe;
          }
          lVar6 = FUN_ffffff800826f680(&local_20,param_3,8);
          if (lVar6 != 0) {
            return -0xe;
          }
          uVar7 = (ulong)local_1c;
          if (uVar7 != 0) {
            lVar6 = sp_el0;
            bVar3 = CARRY8(uVar7,(ulong)(ushort)local_20 * 4);
            uVar1 = uVar7 + (ulong)(ushort)local_20 * 4;
            uVar2 = 0;
            if (!bVar3 || uVar1 == 0) {
              uVar2 = *(ulong *)(lVar6 + 8);
            }
            if (bVar3) {
              uVar1 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) &&
                uVar1 != uVar2 + !bVar3) {
              return -0xe;
            }
          }
          if (param_2 == 0x4b67) {
            if (cVar4 == '\0') {
              return -1;
            }
            iVar5 = FUN_ffffff8008345fa0(lVar8,(ushort)local_20,uVar7);
            return (long)iVar5;
          }
          if ((cVar4 == '\0') && (*(ushort *)(lVar8 + 0x168) != _DAT_ffffff8008acd90c)) {
            return -1;
          }
          iVar5 = FUN_ffffff8008345968(lVar8,(ushort)local_20,param_3);
          return (long)iVar5;
        }
LAB_ffffff800833f81c:
        param_3 = param_3 & 0xffffffff;
      }
    }
    else {
      if (param_2 == 0x4b72) {
        lVar6 = sp_el0;
        bVar3 = 0xffffffffffffffe7 < param_3;
        uVar7 = param_3 + 0x18;
        uVar1 = 0;
        if (!bVar3 || uVar7 == 0) {
          uVar1 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar7 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar7,~uVar1) || CARRY8(uVar7 + ~uVar1,(ulong)bVar3)) && uVar7 != uVar1 + !bVar3
           ) {
          return -0xe;
        }
        lVar6 = FUN_ffffff800826f680(&local_20,param_3,0x18);
        if (lVar6 != 0) {
          return -0xe;
        }
        if ((cVar4 == '\0') && (local_20 != 1)) {
          return -1;
        }
        local_8 = (ulong)local_c;
        iVar5 = FUN_ffffff800834c6b8(lVar8,&local_20);
        if (iVar5 == 0) {
          lVar8 = sp_el0;
          local_c = (uint)local_8;
          bVar3 = 0xffffffffffffffe7 < param_3;
          uVar7 = param_3 + 0x18;
          uVar1 = 0;
          if (!bVar3 || uVar7 == 0) {
            uVar1 = *(ulong *)(lVar8 + 8);
          }
          if (bVar3) {
            uVar7 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar7,~uVar1) || CARRY8(uVar7 + ~uVar1,(ulong)bVar3)) &&
              uVar7 != uVar1 + !bVar3) {
            return -0xe;
          }
          lVar8 = FUN_ffffff800826fd00(param_3,&local_20,0x18);
          goto joined_r0xffffff800833f914;
        }
        goto LAB_ffffff800833f830;
      }
      if ((param_2 < 0x4b72) || (5 < param_2 - 0x5605)) goto LAB_ffffff800833f81c;
    }
  }
  iVar5 = FUN_ffffff800833e120(param_1,param_2,param_3);
LAB_ffffff800833f830:
  return (long)iVar5;
}

