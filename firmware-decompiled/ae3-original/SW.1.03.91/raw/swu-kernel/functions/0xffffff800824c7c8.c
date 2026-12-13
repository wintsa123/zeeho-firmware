// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff800824c7c8
// address: 0xffffff800824c7c8
// body: available
// range: 0xffffff800824c7c8-0xffffff800824c953 inclusive
// range: 0xffffff800824c958-0xffffff800824c967 inclusive
// range: 0xffffff800824ca08-0xffffff800824cab3 inclusive
// range: 0xffffff800824cab8-0xffffff800824cb87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800824c7c8(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x68) == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x44) == 1) && (*(undefined4 *)(param_1 + 0xec) = 0, param_2 != 0)) &&
     (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x14 & 1) == 0)) {
    if (param_2 == -0x43) {
      pcVar10 = s_recoverable_transport_ffffff80087a3e60;
    }
    else if (param_2 < -0x42) {
      if (param_2 == -0x79) {
        pcVar10 = s_critical_target_ffffff80087a3e78;
      }
      else if (param_2 == -0x6e) {
        pcVar10 = s_tcp_fin_timeout_ffffff80087e8888 + 8;
      }
      else {
LAB_ffffff800824ca5c:
        pcVar10 = &DAT_ffffff80087a3ec8;
      }
    }
    else if (param_2 == -0x34) {
      pcVar10 = s_critical_nexus_ffffff80087a3e88;
    }
    else if (param_2 == -0x1c) {
      pcVar10 = s_critical_space_allocation_ffffff80087a3e98;
    }
    else {
      if (param_2 != -0x3d) goto LAB_ffffff800824ca5c;
      pcVar10 = s_critical_medium_ffffff80087a3eb8;
    }
    iVar4 = FUN_ffffff8008277110(&DAT_ffffff80089ee850,s_blk_update_request_ffffff80086bdde8);
    if (iVar4 != 0) {
      if (*(long *)(param_1 + 0xc0) == 0) {
        puVar8 = &DAT_ffffff8008782a00;
      }
      else {
        puVar8 = (undefined2 *)(*(long *)(param_1 + 0xc0) + 0xc);
      }
      bVar2 = true;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087a3ed0,s_blk_update_request_ffffff80086bdde8,pcVar10,puVar8,
                 *(undefined8 *)(param_1 + 0x60));
      goto LAB_ffffff800824c814;
    }
  }
  bVar2 = param_2 != 0;
LAB_ffffff800824c814:
  iVar4 = 0;
  FUN_ffffff800824c6b0(param_1,param_3);
  do {
    puVar9 = *(undefined8 **)(param_1 + 0x68);
    if (puVar9 == (undefined8 *)0x0) goto LAB_ffffff800824ca08;
    uVar3 = *(uint *)(puVar9 + 5);
    uVar6 = param_3;
    if (uVar3 < param_3) {
      uVar6 = uVar3;
    }
    if (uVar3 == uVar6) {
      *(undefined8 *)(param_1 + 0x68) = *puVar9;
    }
    if (bVar2) {
      *(int *)((long)puVar9 + 0x14) = param_2;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x14 & 1) != 0) {
      *(ushort *)((long)puVar9 + 0x1c) = *(ushort *)((long)puVar9 + 0x1c) | 0x40;
    }
    FUN_ffffff8008242d00(puVar9,uVar6);
    if ((*(int *)(puVar9 + 5) == 0) && (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x18 & 1) == 0)) {
      FUN_ffffff8008243790(puVar9);
    }
    param_3 = param_3 - uVar6;
    iVar4 = iVar4 + uVar6;
  } while (param_3 != 0);
  lVar7 = *(long *)(param_1 + 0x68);
  if (lVar7 != 0) {
    uVar6 = *(int *)(param_1 + 0x58) - iVar4;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (*(int *)(param_1 + 0x44) == 1) {
      *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (long)(iVar4 >> 9);
    }
    if (((uint)*(ulong *)(param_1 + 0x48) >> 0x1a & 1) != 0) {
      uVar5 = *(ulong *)(param_1 + 0x48) & 0xfffffffffffffff8;
      *(ulong *)(param_1 + 0x48) = uVar5;
      *(ulong *)(param_1 + 0x48) = (ulong)*(uint *)(lVar7 + 0x18) & 7 | uVar5;
    }
    uVar3 = *(uint *)(lVar7 + 0x28);
    if (uVar3 != 0) {
      if (1 < (*(uint *)(lVar7 + 0x18) >> 0x1d) - 2) {
        uVar1 = *(int *)(*(long *)(lVar7 + 0x60) + (ulong)*(uint *)(lVar7 + 0x2c) * 0x10 + 8) -
                *(int *)(lVar7 + 0x30);
        if (uVar1 < uVar3) {
          uVar3 = uVar1;
        }
      }
      if (uVar6 < uVar3) {
        FUN_ffffff8008249500(param_1,s_request_botched_ffffff80087a3ef8);
        lVar7 = *(long *)(param_1 + 0x68);
        if (lVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)(lVar7 + 0x28);
          if ((uVar6 != 0) && (1 < (*(uint *)(lVar7 + 0x18) >> 0x1d) - 2)) {
            uVar3 = *(int *)(*(long *)(lVar7 + 0x60) + (ulong)*(uint *)(lVar7 + 0x2c) * 0x10 + 8) -
                    *(int *)(lVar7 + 0x30);
            if (uVar3 < uVar6) {
              uVar6 = uVar3;
            }
          }
        }
        *(uint *)(param_1 + 0x58) = uVar6;
      }
    }
    FUN_ffffff80082540a8(param_1);
    return 1;
  }
LAB_ffffff800824ca08:
  *(undefined4 *)(param_1 + 0x58) = 0;
  return 0;
}

