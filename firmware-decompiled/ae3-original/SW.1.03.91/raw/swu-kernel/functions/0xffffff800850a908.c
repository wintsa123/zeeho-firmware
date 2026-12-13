// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800850a908
// address: 0xffffff800850a908
// body: available
// range: 0xffffff800850a908-0xffffff800850a9a3 inclusive
// range: 0xffffff800850a9a8-0xffffff800850a9cb inclusive
// range: 0xffffff800850a9d0-0xffffff800850abbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800850a908
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4,uint *param_5)

{
  ulong uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  int local_18;
  uint local_14;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff80084c07f0(param_1,&local_18);
  if (lVar7 == 0) goto LAB_ffffff800850a988;
  local_18 = 0;
  if (param_2 == 1) {
    if (param_3 - 0x14U < 2) {
      lVar4 = sp_el0;
      bVar5 = (uint *)0xfffffffffffffffb < param_5;
      puVar2 = param_5 + 1;
      uVar1 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5)) &&
          puVar2 != (uint *)(uVar1 + !bVar5)) {
LAB_ffffff800850aba4:
        iVar6 = -0xe;
      }
      else {
        puVar2 = param_5;
        if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (uint *)0x0;
        }
        local_14 = *puVar2;
        if (local_14 < 8) {
          iVar6 = -0x16;
        }
        else {
          uVar10 = *(undefined8 *)(lVar4 + 8);
          local_14 = 0x10;
          *(undefined8 *)(lVar4 + 8) = 0xffffffffffffffff;
          FUN_ffffff800826f480(4,lVar4);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          iVar6 = FUN_ffffff80084c7070(lVar7,1,param_3,local_10,&local_14);
          *(undefined8 *)(lVar4 + 8) = uVar10;
          FUN_ffffff800826f480(4,lVar4);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          if (iVar6 == 0) {
            lVar4 = sp_el0;
            bVar5 = (uint *)0xfffffffffffffffb < param_5;
            puVar2 = param_5 + 1;
            uVar1 = 0;
            if (!bVar5 || puVar2 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar2 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
                puVar2 == (uint *)(uVar1 + !bVar5)) {
              if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_5 = (uint *)0x0;
              }
              *param_5 = 8;
              uVar8 = *(ulong *)(lVar4 + 8);
              bVar5 = (undefined4 *)0xfffffffffffffff7 < param_4;
              puVar3 = param_4 + 2;
              uVar1 = 0;
              if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                uVar1 = uVar8;
              }
              if (bVar5) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
                  puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
                bVar5 = (undefined4 *)0xfffffffffffffffb < param_4;
                puVar3 = param_4 + 1;
                uVar1 = 0;
                if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                  uVar1 = uVar8;
                }
                if (bVar5) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
                    puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
                  puVar3 = param_4;
                  if (((ulong)param_4 & (uVar8 ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined4 *)0x0;
                  }
                  *puVar3 = local_10[0];
                  puVar3 = param_4 + 1;
                  bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                  param_4 = param_4 + 2;
                  uVar1 = 0;
                  if (!bVar5 || param_4 == (undefined4 *)0x0) {
                    uVar1 = *(ulong *)(lVar4 + 8);
                  }
                  if (bVar5) {
                    param_4 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)param_4,~uVar1) && !CARRY8((long)param_4 + ~uVar1,(ulong)bVar5)
                      || param_4 == (undefined4 *)(uVar1 + !bVar5)) {
                    if (((ulong)puVar3 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar3 = (undefined4 *)0x0;
                    }
                    *puVar3 = local_8;
                    iVar6 = 0;
                    goto LAB_ffffff800850a97c;
                  }
                }
              }
            }
            goto LAB_ffffff800850aba4;
          }
        }
      }
    }
    else {
      iVar6 = FUN_ffffff80084c7070(lVar7,1,param_3,param_4,param_5);
    }
  }
  else {
    pcVar9 = *(code **)(*(long *)(lVar7 + 0x28) + 0x80);
    if (pcVar9 == (code *)0x0) {
      pcVar9 = *(code **)(*(long *)(lVar7 + 0x28) + 0x70);
    }
    iVar6 = (*pcVar9)(lVar7,param_2,param_3,param_4,param_5);
  }
LAB_ffffff800850a97c:
  local_18 = iVar6;
  FUN_ffffff800815d7d8(*(undefined8 *)(lVar7 + 0x18));
LAB_ffffff800850a988:
  return (long)local_18;
}

