// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082b6000
// address: 0xffffff80082b6000
// body: available
// range: 0xffffff80082b6000-0xffffff80082b609b inclusive
// range: 0xffffff80082b60a0-0xffffff80082b6153 inclusive
// range: 0xffffff80082b6158-0xffffff80082b618b inclusive
// range: 0xffffff80082b6190-0xffffff80082b61f3 inclusive
// range: 0xffffff80082b61f8-0xffffff80082b652b inclusive
// range: 0xffffff80082b6530-0xffffff80082b657b inclusive
// range: 0xffffff80082b6580-0xffffff80082b665b inclusive
// range: 0xffffff80082b6660-0xffffff80082b66ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff80082b6000(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  FUN_ffffff8008014090();
  if (param_2 == 0x4605) {
    lVar6 = sp_el0;
    bVar3 = 0xffffffffffffffd7 < param_3;
    uVar1 = param_3 + 0x28;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
      return -0xe;
    }
    lVar6 = FUN_ffffff800826f680(&local_a0,param_3,0x28);
    if (lVar6 == 0) {
      iVar4 = FUN_ffffff80082b8a00(&local_a0,param_1);
      return (long)iVar4;
    }
    return -0xe;
  }
  if (param_2 < 0x4606) {
    if (param_2 == 0x4601) {
      lVar6 = sp_el0;
      bVar3 = 0xffffffffffffff5f < param_3;
      uVar1 = param_3 + 0xa0;
      uVar2 = 0;
      if (!bVar3 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3)
      {
        return -0xe;
      }
      lVar5 = FUN_ffffff800826f680(&local_a0,param_3,0xa0);
      if (lVar5 != 0) {
        return -0xe;
      }
      FUN_ffffff80080780b8();
      lVar5 = param_1 + 0x10;
      FUN_ffffff8008681820(lVar5);
      if (*(long *)(param_1 + 0x2b0) == 0) {
        FUN_ffffff8008681908(lVar5);
        FUN_ffffff8008079870();
        return -0x13;
      }
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
      iVar4 = FUN_ffffff80082b5b00(param_1,&local_a0);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
      FUN_ffffff8008681908(lVar5);
      FUN_ffffff8008079870();
      if ((long)iVar4 != 0) {
        return (long)iVar4;
      }
LAB_ffffff80082b6458:
      bVar3 = 0xffffffffffffff5f < param_3;
      uVar1 = param_3 + 0xa0;
      uVar2 = 0;
      if (!bVar3 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3)
      {
        return -0xe;
      }
LAB_ffffff80082b6374:
      lVar6 = FUN_ffffff800826fd00(param_3,&local_a0,0xa0);
joined_r0xffffff80082b6384:
      if (lVar6 == 0) {
        return 0;
      }
      return -0xe;
    }
    if (param_2 < 0x4602) {
      if (param_2 == 0x4600) {
        FUN_ffffff8008681820(param_1 + 0x10);
        if (*(long *)(param_1 + 0x2b0) == 0) goto LAB_ffffff80082b6628;
        FUN_ffffff8008270300(&local_a0,param_1 + 0x60,0xa0);
        FUN_ffffff8008681908(param_1 + 0x10);
        lVar6 = sp_el0;
        bVar3 = 0xffffffffffffff5f < param_3;
        uVar1 = param_3 + 0xa0;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3
           ) {
          return -0xe;
        }
        goto LAB_ffffff80082b6374;
      }
    }
    else {
      if (param_2 == 0x4602) {
        FUN_ffffff8008681820(param_1 + 0x10);
        if (*(long *)(param_1 + 0x2b0) != 0) {
          local_a0 = *(long *)(param_1 + 0x100);
          local_98 = *(undefined8 **)(param_1 + 0x108);
          local_90 = *(undefined8 *)(param_1 + 0x110);
          uStack_88 = *(undefined8 *)(param_1 + 0x118);
          local_80 = *(undefined8 *)(param_1 + 0x120);
          uStack_78 = *(undefined8 *)(param_1 + 0x128);
          local_70 = *(undefined8 *)(param_1 + 0x130);
          uStack_68 = *(undefined8 *)(param_1 + 0x138);
          local_60 = *(undefined8 *)(param_1 + 0x140);
          uStack_58 = *(undefined8 *)(param_1 + 0x148);
          FUN_ffffff8008681908(param_1 + 0x10);
          lVar6 = sp_el0;
          bVar3 = 0xffffffffffffffaf < param_3;
          uVar1 = param_3 + 0x50;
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
          lVar6 = FUN_ffffff800826fd00(param_3,&local_a0,0x50);
          if (lVar6 == 0) {
            return 0;
          }
          return -0xe;
        }
LAB_ffffff80082b6628:
        FUN_ffffff8008681908(param_1 + 0x10);
        return -0x13;
      }
      if (param_2 == 0x4604) {
        lVar6 = sp_el0;
        bVar3 = 0xffffffffffffffd7 < param_3;
        uVar1 = param_3 + 0x28;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3
           ) {
          return -0xe;
        }
        lVar6 = FUN_ffffff800826f680(&local_a0,param_3,0x28);
        if (lVar6 != 0) {
          return -0xe;
        }
        FUN_ffffff8008681820(param_1 + 0x10);
        if (*(long *)(param_1 + 0x2b0) != 0) {
          local_a8 = *(undefined8 *)(param_1 + 0x290);
          local_c8 = *(undefined8 *)(param_1 + 0x270);
          uStack_c0 = *(undefined8 *)(param_1 + 0x278);
          local_b8 = *(undefined8 *)(param_1 + 0x280);
          uStack_b0 = *(undefined8 *)(param_1 + 0x288);
          FUN_ffffff8008681908(param_1 + 0x10);
          iVar4 = FUN_ffffff80082b8840(&local_c8,&local_a0);
          return (long)iVar4;
        }
        goto LAB_ffffff80082b6628;
      }
    }
  }
  else {
    local_a0 = param_1;
    if (param_2 == 0x4610) {
      lVar6 = sp_el0;
      bVar3 = 0xfffffffffffffff7 < param_3;
      uVar1 = param_3 + 8;
      uVar2 = 0;
      if (!bVar3 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3)
      {
        return -0xe;
      }
      lVar6 = FUN_ffffff800826f680(&local_c8,param_3,8);
      if (lVar6 != 0) {
        return -0xe;
      }
      if ((int)local_c8 - 1U < 0x3f) {
        if ((local_c8._4_4_ < 0x20) &&
           (((&DAT_ffffff80089bf4d0)[local_c8._4_4_] != 0 ||
            (FUN_ffffff8008038568(1,&DAT_ffffff80087aa170),
            (&DAT_ffffff80089bf4d0)[local_c8 >> 0x20] != 0)))) {
          local_98 = &local_c8;
          FUN_ffffff80080780b8();
          FUN_ffffff8008681820(param_1 + 0x10);
          if (*(long *)(param_1 + 0x2b0) != 0) {
            iVar4 = FUN_ffffff80082b5400(8);
            FUN_ffffff8008681908(param_1 + 0x10);
            FUN_ffffff8008079870();
            return (long)iVar4;
          }
LAB_ffffff80082b6670:
          FUN_ffffff8008681908(param_1 + 0x10);
          FUN_ffffff8008079870();
          return -0x13;
        }
      }
      return -0x16;
    }
    if (param_2 < 0x4610) {
      if (param_2 == 0x4606) {
        lVar6 = sp_el0;
        bVar3 = 0xffffffffffffff5f < param_3;
        uVar1 = param_3 + 0xa0;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3
           ) {
          return -0xe;
        }
        lVar5 = FUN_ffffff800826f680(&local_a0,param_3,0xa0);
        if (lVar5 != 0) {
          return -0xe;
        }
        FUN_ffffff80080780b8();
        FUN_ffffff8008681820(param_1 + 0x10);
        if (*(long *)(param_1 + 0x2b0) == 0) goto LAB_ffffff80082b6670;
        iVar4 = FUN_ffffff80082b57b0(param_1,&local_a0);
        FUN_ffffff8008681908(param_1 + 0x10);
        FUN_ffffff8008079870();
        if ((long)iVar4 != 0) {
          return (long)iVar4;
        }
        goto LAB_ffffff80082b6458;
      }
      if (param_2 == 0x460f) {
        lVar6 = sp_el0;
        bVar3 = 0xfffffffffffffff7 < param_3;
        uVar1 = param_3 + 8;
        uVar2 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3
           ) {
          return -0xe;
        }
        lVar6 = FUN_ffffff800826f680(&local_c8,param_3,8);
        if (lVar6 != 0) {
          return -0xe;
        }
        if (0x3e < (int)local_c8 - 1U) {
          return -0x16;
        }
        local_c8 = CONCAT44(0xffffffff,(int)local_c8);
        local_98 = &local_c8;
        FUN_ffffff8008681820(param_1 + 0x10);
        if (*(long *)(param_1 + 0x2b0) != 0) {
          FUN_ffffff80082b5400(7);
          FUN_ffffff8008681908(param_1 + 0x10);
          lVar6 = sp_el0;
          bVar3 = 0xfffffffffffffff7 < param_3;
          uVar1 = param_3 + 8;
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
          lVar6 = FUN_ffffff800826fd00(param_3,&local_c8,8);
          goto joined_r0xffffff80082b6384;
        }
        goto LAB_ffffff80082b6660;
      }
    }
    else {
      if (param_2 == 0x4611) {
        FUN_ffffff80080780b8();
        lVar6 = param_1 + 0x10;
        FUN_ffffff8008681820(lVar6);
        if (*(long *)(param_1 + 0x2b0) == 0) {
          FUN_ffffff8008681908(lVar6);
          FUN_ffffff8008079870();
          return -0x13;
        }
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
        iVar4 = FUN_ffffff80082b59d0(param_1,param_3 & 0xffffffff);
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
        FUN_ffffff8008681908(lVar6);
        FUN_ffffff8008079870();
        return (long)iVar4;
      }
      if (param_2 == 0xc0684608) {
        return -0x16;
      }
    }
  }
  FUN_ffffff8008681820(param_1 + 0x10);
  if (*(long *)(param_1 + 0x2b0) != 0) {
    pcVar7 = *(code **)(*(long *)(param_1 + 0x2b0) + 0x80);
    if (pcVar7 == (code *)0x0) {
      lVar6 = -0x19;
    }
    else {
      iVar4 = (*pcVar7)(param_1,param_2,param_3);
      lVar6 = (long)iVar4;
    }
    FUN_ffffff8008681908(param_1 + 0x10);
    return lVar6;
  }
LAB_ffffff80082b6660:
  FUN_ffffff8008681908(param_1 + 0x10);
  return -0x13;
}

