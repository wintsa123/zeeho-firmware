// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080085b0
// address: 0xffffff80080085b0
// body: available
// range: 0xffffff80080085b0-0xffffff800800861b inclusive
// range: 0xffffff8008008620-0xffffff80080086c3 inclusive
// range: 0xffffff80080086c8-0xffffff800800877b inclusive
// range: 0xffffff8008008780-0xffffff80080089eb inclusive
// range: 0xffffff80080089f0-0xffffff8008008a2b inclusive
// range: 0xffffff8008008a30-0xffffff8008008a5b inclusive
// range: 0xffffff8008008a60-0xffffff8008008ad3 inclusive
// range: 0xffffff8008008ad8-0xffffff8008008b2b inclusive
// range: 0xffffff8008008b30-0xffffff8008008b4b inclusive
// range: 0xffffff8008008b50-0xffffff8008008b6b inclusive
// range: 0xffffff8008008b70-0xffffff8008008b7b inclusive
// range: 0xffffff8008008b80-0xffffff8008008c67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080085b0(long param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined1 uStack0000000000000000;
  uint local_4;
  
  puVar12 = (uint *)(ulong)param_4;
  FUN_ffffff8008014090();
  switch(param_2) {
  case 3:
    if ((param_3 & 3) == 0) {
      if (param_3 == 0x10000) {
        uVar6 = *(uint *)(*(long *)(param_1 + 0x358) + 0xe8);
LAB_ffffff8008008ae0:
        lVar9 = sp_el0;
        bVar4 = (uint *)0xfffffffffffffffb < puVar12;
        puVar1 = puVar12 + 1;
        uVar10 = 0;
        if (!bVar4 || puVar1 == (uint *)0x0) {
          uVar10 = *(ulong *)(lVar9 + 8);
        }
        if (bVar4) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
            puVar1 != (uint *)(uVar10 + !bVar4)) {
          return -0xe;
        }
        if (((ulong)puVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar12 = (uint *)0x0;
        }
        *puVar12 = uVar6;
        return 0;
      }
      if (param_3 == 0x10004) {
        uVar6 = *(uint *)(*(long *)(param_1 + 0x358) + 0xf8);
        goto LAB_ffffff8008008ae0;
      }
      if (param_3 == 0x10008) {
        uVar6 = *(uint *)(*(long *)(param_1 + 0x358) + 0xf0);
        goto LAB_ffffff8008008ae0;
      }
      if (param_3 < 0x48) {
        lVar9 = sp_el0;
        bVar4 = (uint *)0xfffffffffffffffb < puVar12;
        puVar1 = puVar12 + 1;
        uVar10 = 0;
        if (!bVar4 || puVar1 == (uint *)0x0) {
          uVar10 = *(ulong *)(lVar9 + 8);
        }
        if (bVar4) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
            puVar1 != (uint *)(uVar10 + !bVar4)) {
          return -0xe;
        }
        iVar5 = FUN_ffffff8008006cc0(param_1,&PTR_LAB_ffffff80086912d8,param_3,4,0,puVar12);
        return (long)iVar5;
      }
      if (param_3 < 0x128) {
        uVar6 = 0;
        goto LAB_ffffff8008008ae0;
      }
    }
    goto LAB_ffffff8008008c0c;
  default:
    iVar5 = FUN_ffffff800802d688(param_1,param_2,param_3,puVar12);
    lVar9 = (long)iVar5;
    break;
  case 6:
    lVar9 = sp_el0;
    if ((param_3 & 3) == 0 && param_3 < 0x128) {
      if (param_3 < 0x48) {
        uVar11 = *(ulong *)(lVar9 + 8);
        *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
        local_4 = param_4;
        FUN_ffffff800826f480(4,lVar9);
        DataSynchronizationBarrier(1,3,0);
        InstructionSynchronizationBarrier();
        bVar4 = (uint *)0xfffffffffffffffb < &local_4;
        uVar10 = 0;
        if (!bVar4 || &uStack0000000000000000 == (undefined1 *)0x0) {
          uVar10 = *(ulong *)(lVar9 + 8);
        }
        puVar2 = (undefined1 *)register0x00000008;
        if (bVar4) {
          puVar2 = (undefined1 *)0xffffffffffffffff;
        }
        lVar9 = -0xe;
        if (!CARRY8((ulong)puVar2,~uVar10) && !CARRY8((ulong)(puVar2 + ~uVar10),(ulong)bVar4) ||
            puVar2 == (undefined1 *)(uVar10 + !bVar4)) {
          iVar5 = FUN_ffffff8008008400(param_1,&PTR_LAB_ffffff80086912d8,param_3,4,0,&local_4);
          lVar9 = (long)iVar5;
        }
        goto LAB_ffffff8008008aa8;
      }
      goto LAB_ffffff8008008774;
    }
LAB_ffffff8008008c0c:
    lVar9 = -5;
    break;
  case 0xc:
    lVar9 = sp_el0;
    bVar4 = (uint *)0xffffffffffffffb7 < puVar12;
    puVar1 = puVar12 + 0x12;
    uVar10 = 0;
    if (!bVar4 || puVar1 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
        puVar1 != (uint *)(uVar10 + !bVar4)) {
      return -0xe;
    }
    iVar5 = FUN_ffffff8008006cc0(param_1,&PTR_LAB_ffffff80086912d8,0,0x48,0,puVar12);
    return (long)iVar5;
  case 0xd:
    lVar9 = sp_el0;
    bVar4 = (uint *)0xffffffffffffffb7 < puVar12;
    puVar1 = puVar12 + 0x12;
    uVar10 = 0;
    if (!bVar4 || puVar1 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
        puVar1 != (uint *)(uVar10 + !bVar4)) {
      return -0xe;
    }
    iVar5 = FUN_ffffff8008008400(param_1,&PTR_LAB_ffffff80086912d8,0,0x48,0,puVar12);
    lVar9 = (long)iVar5;
    break;
  case 0x16:
    lVar9 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffffb < puVar12;
    puVar1 = puVar12 + 1;
    uVar10 = 0;
    if (!bVar4 || puVar1 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
        puVar1 != (uint *)(uVar10 + !bVar4)) {
      return -0xe;
    }
    if (((ulong)puVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar12 = (uint *)0x0;
    }
    *puVar12 = (uint)*(undefined8 *)(param_1 + 0x868);
    lVar9 = 0;
    break;
  case 0x17:
    lVar9 = 0;
    *(uint **)(*(long *)(param_1 + 0x20) + 0x3fd8) = puVar12;
    break;
  case 0x1b:
    lVar9 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffefb < puVar12;
    puVar1 = puVar12 + 0x41;
    uVar10 = 0;
    if (!bVar4 || puVar1 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
        puVar1 != (uint *)(uVar10 + !bVar4)) {
      return -0xe;
    }
    iVar5 = FUN_ffffff8008006e00(param_1,&DAT_ffffff8008691310,0,0x104,0,puVar12);
    lVar9 = (long)iVar5;
    break;
  case 0x1c:
    lVar9 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffefb < puVar12;
    puVar1 = puVar12 + 0x41;
    uVar10 = 0;
    if (!bVar4 || puVar1 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar4) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
        puVar1 != (uint *)(uVar10 + !bVar4)) {
      return -0xe;
    }
    iVar5 = FUN_ffffff80080067f0(param_1,&DAT_ffffff8008691310,0,0x104,0,puVar12);
    lVar9 = (long)iVar5;
    break;
  case 0x1d:
    lVar9 = sp_el0;
    uVar13 = *(undefined8 *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
    FUN_ffffff800826f480(4,lVar9);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if ((int)param_3 < 0) {
      local_4 = 0;
      uVar6 = ~((int)param_3 >> 1);
      if ((param_3 & 1) == 0) {
        iVar5 = FUN_ffffff80080064f0(0x403,param_1,(long)(int)uVar6,&local_4);
        uVar6 = local_4;
      }
      else {
        if ((int)uVar6 < 0x10) {
          uVar10 = *(ulong *)(param_1 + ((long)(int)uVar6 + 0x168) * 8);
          if (uVar10 < 0xfffffffffffff001) {
            if (uVar10 == 0) {
              iVar5 = 0;
              uVar6 = 0;
            }
            else {
              iVar5 = 0;
              uVar6 = (uint)*(undefined8 *)(uVar10 + 0x148);
            }
            goto LAB_ffffff8008008978;
          }
        }
        else {
          uVar10 = 0xffffffea;
        }
        iVar5 = (int)uVar10;
        uVar6 = 0;
      }
    }
    else if (param_3 == 0) {
      iVar5 = 0;
      uVar6 = FUN_ffffff8008016b98(0);
      uVar7 = FUN_ffffff8008016b98(1);
      uVar8 = FUN_ffffff8008004570();
      uVar6 = uVar6 & 0xff | (uVar7 & 0xff | (uVar8 & 0xff) << 0x10 | 0x800) << 8;
    }
    else {
      local_4 = 0;
      iVar5 = (int)(param_3 - 1) >> 1;
      if ((param_3 & 1) == 0) {
        iVar5 = FUN_ffffff80080064f0(0x402,param_1,(long)iVar5,&local_4);
        uVar6 = local_4;
      }
      else {
        if (iVar5 < 0x10) {
          uVar10 = *(ulong *)(param_1 + (long)iVar5 * 8 + 0xac0);
          if (uVar10 < 0xfffffffffffff001) {
            if (uVar10 == 0) {
              iVar5 = 0;
              uVar6 = 0;
            }
            else {
              iVar5 = 0;
              uVar6 = *(uint *)(uVar10 + 0x148);
            }
            goto LAB_ffffff8008008978;
          }
        }
        else {
          uVar10 = 0xffffffea;
        }
        iVar5 = (int)uVar10;
        uVar6 = 0;
      }
    }
LAB_ffffff8008008978:
    lVar9 = sp_el0;
    *(undefined8 *)(lVar9 + 8) = uVar13;
    FUN_ffffff800826f480(4,lVar9);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (iVar5 == 0) {
      lVar9 = sp_el0;
      bVar4 = (uint *)0xfffffffffffffffb < puVar12;
      puVar1 = puVar12 + 1;
      uVar10 = 0;
      if (!bVar4 || puVar1 == (uint *)0x0) {
        uVar10 = *(ulong *)(lVar9 + 8);
      }
      if (bVar4) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
          puVar1 != (uint *)(uVar10 + !bVar4)) {
        return -0xe;
      }
      if (((ulong)puVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar12 = (uint *)0x0;
      }
      *puVar12 = uVar6;
      lVar9 = 0;
    }
    else {
      lVar9 = (long)iVar5;
    }
    break;
  case 0x1e:
    lVar9 = sp_el0;
    if (param_3 != 0) {
      uVar11 = *(ulong *)(lVar9 + 8);
      bVar4 = (uint *)0xfffffffffffffffb < puVar12;
      puVar1 = puVar12 + 1;
      uVar10 = 0;
      if (!bVar4 || puVar1 == (uint *)0x0) {
        uVar10 = uVar11;
      }
      if (bVar4) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar10) || CARRY8((long)puVar1 + ~uVar10,(ulong)bVar4)) &&
          puVar1 != (uint *)(uVar10 + !bVar4)) {
        return -0xe;
      }
      if (((ulong)puVar12 & (uVar11 ^ 0xffffffffffffffff)) != 0) {
        puVar12 = (uint *)0x0;
      }
      uVar6 = *puVar12;
      *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
      FUN_ffffff800826f480(4,lVar9);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      if ((int)param_3 < 0) {
        iVar5 = FUN_ffffff8008007ce0(0x403,param_1,param_3,uVar6);
        lVar9 = (long)iVar5;
      }
      else {
        iVar5 = FUN_ffffff8008007ce0(0x402,param_1,param_3,uVar6);
        lVar9 = (long)iVar5;
      }
LAB_ffffff8008008aa8:
      lVar3 = sp_el0;
      *(ulong *)(lVar3 + 8) = uVar11;
      FUN_ffffff800826f480(4,lVar3);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      return lVar9;
    }
LAB_ffffff8008008774:
    lVar9 = 0;
  }
  return lVar9;
}

