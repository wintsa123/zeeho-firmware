// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x418 处的操作。
// rea decompile_all
// name: FUN_ffffff80082226a8
// address: 0xffffff80082226a8
// body: available
// range: 0xffffff80082226a8-0xffffff80082226f3 inclusive
// range: 0xffffff80082226f8-0xffffff800822293f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082226a8(long param_1,code *param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  lVar1 = param_1 + 1000;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  puVar3 = *(ulong **)(param_1 + 0x418);
  if (*(ulong **)(param_1 + 0x418) == (ulong *)0x0) {
    puVar3 = (ulong *)FUN_ffffff800821d358(param_1,param_1 + 0x410,0,0);
    *(ulong **)(param_1 + 0x418) = puVar3;
    if ((ulong *)0xfffffffffffff000 < puVar3) {
      uVar6 = (ulong)puVar3 & 0xffffffff;
      *(undefined8 *)(param_1 + 0x418) = 0;
      goto LAB_ffffff80082227d0;
    }
  }
  while (0 < (int)puVar3[4]) {
    if ((ulong *)puVar3[9] == (ulong *)0x0) {
      puVar4 = (ulong *)FUN_ffffff800821d358(param_1,puVar3 + 8,puVar3,0);
      if ((ulong *)0xfffffffffffff000 < puVar4) goto LAB_ffffff80082228a0;
      puVar3[9] = (ulong)puVar4;
      puVar3 = puVar4;
    }
    else {
      puVar3 = (ulong *)puVar3[9];
    }
  }
  while ((param_3 == (code *)0x0 || (uVar2 = (*param_3)(param_1,puVar3,param_4), uVar2 == 0))) {
    if (((param_2 != (code *)0x0) && ((int)puVar3[4] == 0)) && (0 < *(int *)((long)puVar3 + 0x24)))
    {
      iVar5 = 0;
      do {
        lVar7 = (long)iVar5;
        iVar5 = iVar5 + 1;
        uVar2 = (*param_2)(param_1,puVar3 + (lVar7 + 2) * 4,param_4);
        if (uVar2 != 0) {
          FUN_ffffff80082239b8
                    (param_1,s_leaf_checking_function_returned_e_ffffff80087a2330,uVar2,
                     (int)puVar3[lVar7 * 4 + 10],*(undefined4 *)((long)puVar3 + lVar7 * 0x20 + 0x54)
                    );
          goto LAB_ffffff800822279c;
        }
      } while (iVar5 < *(int *)((long)puVar3 + 0x24));
    }
    puVar4 = (ulong *)*puVar3;
    if (puVar4 == (ulong *)0x0) {
      FUN_ffffff8008681908(lVar1);
      return 0;
    }
    iVar5 = (int)puVar3[5] + 1;
    if (iVar5 < *(int *)((long)puVar4 + 0x24)) {
      lVar7 = (long)iVar5;
      puVar3 = (ulong *)puVar4[lVar7 * 4 + 9];
      if ((ulong *)puVar4[lVar7 * 4 + 9] == (ulong *)0x0) {
        puVar3 = (ulong *)FUN_ffffff800821d358(param_1,puVar4 + (lVar7 + 2) * 4);
        if ((ulong *)0xfffffffffffff000 < puVar3) {
          uVar6 = (ulong)puVar3 & 0xffffffff;
          goto LAB_ffffff80082227d0;
        }
        puVar4[lVar7 * 4 + 9] = (ulong)puVar3;
      }
      while (0 < (int)puVar3[4]) {
        if ((ulong *)puVar3[9] == (ulong *)0x0) {
          puVar4 = (ulong *)FUN_ffffff800821d358(param_1,puVar3 + 8,puVar3,0);
          if ((ulong *)0xfffffffffffff000 < puVar4) goto LAB_ffffff80082228a0;
          puVar3[9] = (ulong)puVar4;
          puVar3 = puVar4;
        }
        else {
          puVar3 = (ulong *)puVar3[9];
        }
      }
    }
    else {
      puVar3 = puVar4;
    }
  }
  FUN_ffffff80082239b8(param_1,s_znode_checking_function_returned_ffffff80087a2300,uVar2);
  FUN_ffffff8008221628(param_1,puVar3);
LAB_ffffff800822279c:
  uVar6 = (ulong)uVar2;
  if (*puVar3 == 0) {
    lVar7 = param_1 + 0x410;
  }
  else {
    lVar7 = *puVar3 + ((long)(int)puVar3[5] + 2) * 0x20;
  }
  FUN_ffffff8008223948
            (param_1,s_dump_of_znode_at_LEB__d__d_ffffff80087a2370,*(undefined4 *)(lVar7 + 0x10),
             *(undefined4 *)(lVar7 + 0x14));
  FUN_ffffff8008221628(param_1,puVar3);
  goto LAB_ffffff80082227d0;
LAB_ffffff80082228a0:
  uVar6 = (ulong)puVar4 & 0xffffffff;
LAB_ffffff80082227d0:
  FUN_ffffff8008681908(lVar1);
  return uVar6;
}

