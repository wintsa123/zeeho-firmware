// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_ffffff80082022d0
// address: 0xffffff80082022d0
// body: available
// range: 0xffffff80082022d0-0xffffff800820234b inclusive
// range: 0xffffff8008202350-0xffffff8008202453 inclusive
// range: 0xffffff8008202458-0xffffff80082024bb inclusive
// range: 0xffffff80082024c0-0xffffff80082024eb inclusive
// range: 0xffffff80082024f0-0xffffff800820253b inclusive
// range: 0xffffff8008202540-0xffffff800820262b inclusive
// range: 0xffffff8008202630-0xffffff8008202653 inclusive
// range: 0xffffff8008202658-0xffffff800820272b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff80082022d0(long param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  int iVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((int)param_2[1] < 0) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_lookup_znode_ffffff80086b9750,2999,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if (param_3 < 0) {
    return (ulong *)0xffffffffffffffea;
  }
  puVar5 = *(ulong **)(param_1 + 0x418);
  if (((puVar5 == (ulong *)0x0) &&
      (puVar5 = (ulong *)FUN_ffffff800821d358(param_1,param_1 + 0x410,0,0),
      (ulong *)0xfffffffffffff000 < puVar5)) ||
     ((*(int *)(param_1 + 0x420) == param_4 && (*(int *)(param_1 + 0x424) == param_5)))) {
LAB_ffffff80082024d0:
    return puVar5;
  }
  if ((int)puVar5[4] <= param_3) {
    return (ulong *)0x0;
  }
  while( true ) {
    FUN_ffffff800821ce00(param_1,puVar5,param_2,&local_4);
    if (local_4 < 0) {
      puVar5 = (ulong *)FUN_ffffff80082021f0(param_1,puVar5);
      if (puVar5 == (ulong *)0x0) {
        return (ulong *)0x0;
      }
      if ((ulong *)0xfffffffffffff000 < puVar5) goto LAB_ffffff80082024d0;
      FUN_ffffff800821ce00(param_1,puVar5,param_2,&local_4);
      if (local_4 < 0) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_lookup_znode_ffffff80086b9750,0xbde,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
      }
    }
    iVar6 = local_4;
    if ((int)puVar5[4] == param_3 + 1) break;
    puVar3 = (ulong *)(puVar5 + ((long)local_4 + 2) * 4)[1];
    if (puVar3 == (ulong *)0x0) {
      puVar3 = (ulong *)FUN_ffffff800821d358
                                  (param_1,puVar5 + ((long)local_4 + 2) * 4,puVar5,local_4);
    }
    puVar5 = puVar3;
    if ((ulong *)0xfffffffffffff000 < puVar3) {
      return puVar3;
    }
  }
  lVar4 = (long)local_4;
  if ((param_4 == (int)puVar5[lVar4 * 4 + 10]) &&
     (param_5 == *(int *)((long)puVar5 + lVar4 * 0x20 + 0x54))) {
LAB_ffffff8008202684:
    puVar3 = (ulong *)(puVar5 + (lVar4 + 2) * 4)[1];
    if (puVar3 == (ulong *)0x0) {
      puVar3 = (ulong *)FUN_ffffff800821d358(param_1,puVar5 + (lVar4 + 2) * 4,puVar5,local_4);
    }
    return puVar3;
  }
  if (1 < (param_2[1] >> 0x1d) - 2) {
    return (ulong *)0x0;
  }
  puVar3 = puVar5;
  do {
    if (local_4 == 0) {
      puVar3 = (ulong *)FUN_ffffff80082021f0(param_1);
      if (puVar3 == (ulong *)0x0) {
LAB_ffffff80082025bc:
        do {
          local_4 = iVar6 + 1;
          if (*(int *)((long)puVar5 + 0x24) <= local_4) goto LAB_ffffff8008202624;
          while( true ) {
            lVar4 = (long)local_4;
            if ((param_4 == (int)puVar5[lVar4 * 4 + 10]) &&
               (param_5 == *(int *)((long)puVar5 + lVar4 * 0x20 + 0x54))) goto LAB_ffffff8008202684;
            iVar6 = local_4;
            if ((uint)puVar5[lVar4 * 4 + 8] < *param_2) break;
            if (*param_2 < (uint)puVar5[lVar4 * 4 + 8]) {
              return (ulong *)0x0;
            }
            if (param_2[1] < *(uint *)((long)puVar5 + lVar4 * 0x20 + 0x44)) {
              return (ulong *)0x0;
            }
            local_4 = local_4 + 1;
            if (*(int *)((long)puVar5 + 0x24) <= local_4) {
LAB_ffffff8008202624:
              puVar3 = puVar5;
              do {
                puVar1 = puVar3 + 5;
                puVar3 = (ulong *)*puVar3;
                iVar6 = (int)*puVar1 + 1;
                if (puVar3 == (ulong *)0x0) {
                  return (ulong *)0x0;
                }
              } while (*(int *)((long)puVar3 + 0x24) <= iVar6);
              uVar2 = puVar5[4];
              puVar5 = (ulong *)puVar3[((long)iVar6 + 2) * 4 + 1];
              if (puVar5 == (ulong *)0x0) {
                puVar5 = (ulong *)FUN_ffffff800821d358(param_1);
                if ((ulong *)0xfffffffffffff000 < puVar5) {
                  if (puVar5 == (ulong *)0x0) {
                    return (ulong *)0x0;
                  }
                  return puVar5;
                }
              }
              else if ((ulong *)0xfffffffffffff000 < puVar5) goto LAB_ffffff80082024d0;
              while ((int)uVar2 != (int)puVar5[4]) {
                puVar3 = (ulong *)puVar5[9];
                if (puVar3 == (ulong *)0x0) {
                  puVar3 = (ulong *)FUN_ffffff800821d358(param_1,puVar5 + 8,puVar5,0);
                }
                puVar5 = puVar3;
                if ((ulong *)0xfffffffffffff000 < puVar3) {
                  if (puVar3 == (ulong *)0x0) {
                    return (ulong *)0x0;
                  }
                  return puVar3;
                }
              }
              if (puVar5 == (ulong *)0x0) {
                return (ulong *)0x0;
              }
              if ((ulong *)0xfffffffffffff000 < puVar5) goto LAB_ffffff80082024d0;
              local_4 = 0;
            }
          }
        } while( true );
      }
      if ((ulong *)0xfffffffffffff000 < puVar3) {
        return puVar3;
      }
      local_4 = *(int *)((long)puVar3 + 0x24);
    }
    local_4 = local_4 + -1;
    lVar4 = (long)local_4;
    if ((param_4 == (int)puVar3[lVar4 * 4 + 10]) &&
       (param_5 == *(int *)((long)puVar3 + lVar4 * 0x20 + 0x54))) {
      puVar5 = (ulong *)(puVar3 + (lVar4 + 2) * 4)[1];
      if (puVar5 == (ulong *)0x0) {
        puVar5 = (ulong *)FUN_ffffff800821d358(param_1,puVar3 + (lVar4 + 2) * 4,puVar3);
        return puVar5;
      }
      return puVar5;
    }
    if (((uint)puVar3[lVar4 * 4 + 8] < *param_2) ||
       (((uint)puVar3[lVar4 * 4 + 8] <= *param_2 &&
        (*(uint *)((long)puVar3 + lVar4 * 0x20 + 0x44) < param_2[1])))) goto LAB_ffffff80082025bc;
  } while( true );
}

