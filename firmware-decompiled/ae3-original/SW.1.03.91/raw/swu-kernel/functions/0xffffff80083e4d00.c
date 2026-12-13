// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x115c 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e4d00
// address: 0xffffff80083e4d00
// body: available
// range: 0xffffff80083e4d00-0xffffff80083e4e13 inclusive
// range: 0xffffff80083e4e18-0xffffff80083e4eab inclusive
// range: 0xffffff80083e4eb0-0xffffff80083e5133 inclusive
// range: 0xffffff80083e5138-0xffffff80083e5237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083e4d00(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined4 *puVar10;
  
  FUN_ffffff8008014090();
  *(undefined2 *)(param_1 + 0x115c) = 0;
  *(undefined2 *)(param_1 + 0x115e) = 0;
  *(undefined8 *)(param_1 + 0x1090) = 0;
  *(undefined8 *)(param_1 + 0x1098) = 0;
  *(undefined8 *)(param_1 + 0x10a0) = 0;
  *(undefined8 *)(param_1 + 0x10b0) = 0;
  FUN_ffffff8008071340(param_1 + 0x1160,s__ubi_>move_mutex_ffffff80087c7740,&DAT_ffffff8008ad1f00);
  FUN_ffffff8008073440(param_1 + 0x1188,s__ubi_>work_sem_ffffff80087c7758,&DAT_ffffff8008ad1f00);
  *(undefined4 *)(param_1 + 0x798) = *(undefined4 *)(param_2 + 0x80);
  *(long *)(param_1 + 0x11d8) = param_1 + 0x11d8;
  *(long *)(param_1 + 0x11e0) = param_1 + 0x11d8;
  FUN_ffffff800827cc18
            (param_1 + 0x11fc,s_ubi_bgt_dd_ffffff80087c7768,*(undefined4 *)(param_1 + 0x318));
  lVar3 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x1218) << 3,0x24080c0);
  *(long *)(param_1 + 0x11b8) = lVar3;
  if (lVar3 == 0) {
    iVar2 = -0xc;
  }
  else {
    lVar3 = param_1 + 0x10b8;
    do {
      *(long *)lVar3 = lVar3;
      *(long *)(lVar3 + 8) = lVar3;
      lVar3 = lVar3 + 0x10;
    } while (param_1 + 0x1158 != lVar3);
    *(undefined4 *)(param_1 + 0x10a8) = 0;
    *(undefined4 *)(param_1 + 0x1158) = 0;
    iVar8 = 0;
    plVar6 = *(long **)(param_2 + 0x28);
    plVar9 = (long *)*plVar6;
    while ((long *)(param_2 + 0x28) != plVar6) {
      iVar8 = iVar8 + 1;
      iVar2 = FUN_ffffff80083e3638(param_1,plVar6 + -4,0);
      if (iVar2 != 0) goto LAB_ffffff80083e4e50;
      plVar6 = plVar9;
      plVar9 = (long *)*plVar9;
    }
    plVar9 = (long *)(param_2 + 0x18);
    plVar6 = (long *)*plVar9;
    if (plVar9 != plVar6) {
      lVar3 = sp_el0;
      do {
        iVar8 = iVar8 + 1;
        lVar4 = FUN_ffffff8008150870(_DAT_ffffff8008ad1ef8,0x24000c0);
        if (lVar4 == 0) {
          iVar2 = -0xc;
          goto LAB_ffffff80083e4e50;
        }
        *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)((long)plVar6 + -0x1c);
        lVar5 = plVar6[-4];
        *(int *)(lVar4 + 0x18) = (int)lVar5;
        if ((int)lVar5 < 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c5620,s_ubi_wl_init_ffffff80086f46d0,0x659,
                     *(undefined4 *)(lVar3 + 0x408));
          FUN_ffffff8008271810();
        }
        FUN_ffffff80083e2e28(lVar4,param_1 + 0x10a0);
        iVar2 = *(int *)(lVar4 + 0x1c);
        *(int *)(param_1 + 0x10a8) = *(int *)(param_1 + 0x10a8) + 1;
        *(long *)(*(long *)(param_1 + 0x11b8) + (long)iVar2 * 8) = lVar4;
        plVar6 = (long *)*plVar6;
      } while (plVar9 != plVar6);
    }
    lVar3 = FUN_ffffff8008277c00(param_2);
    if (lVar3 != 0) {
      do {
        lVar4 = FUN_ffffff8008277c00(lVar3 + 0x18);
        if (lVar4 != 0) {
          puVar10 = (undefined4 *)(lVar4 + -0x20);
          do {
            while( true ) {
              lVar5 = FUN_ffffff8008150870(_DAT_ffffff8008ad1ef8,0x24000c0);
              if (lVar5 == 0) {
                iVar2 = -0xc;
                goto LAB_ffffff80083e4e50;
              }
              iVar2 = puVar10[1];
              lVar7 = *(long *)(param_1 + 0x11b8);
              *(int *)(lVar5 + 0x1c) = iVar2;
              *(undefined4 *)(lVar5 + 0x18) = *puVar10;
              *(long *)(lVar7 + (long)iVar2 * 8) = lVar5;
              if ((*(byte *)(puVar10 + 4) & 1) == 0) break;
              FUN_ffffff80083e2e28(lVar5,param_1 + 0x10b0);
              iVar8 = iVar8 + 1;
              lVar4 = FUN_ffffff8008277dd0(lVar4);
              puVar10 = (undefined4 *)(lVar4 + -0x20);
              if (lVar4 == 0) goto LAB_ffffff80083e5028;
            }
            iVar8 = iVar8 + 1;
            FUN_ffffff80083e2e28(lVar5,param_1 + 0x1090);
            lVar4 = FUN_ffffff8008277dd0(lVar4);
            puVar10 = (undefined4 *)(lVar4 + -0x20);
          } while (lVar4 != 0);
        }
LAB_ffffff80083e5028:
        lVar3 = FUN_ffffff8008277dd0(lVar3);
      } while (lVar3 != 0);
    }
    for (plVar6 = *(long **)(param_2 + 0x48); (long *)(param_2 + 0x48) != plVar6;
        plVar6 = (long *)*plVar6) {
      plVar9 = *(long **)(param_1 + 0x7e8);
      iVar2 = *(int *)((long)plVar6 + -0x1c);
      if ((plVar9 == (long *)0x0) || ((int)plVar9[0x30] < 1)) {
LAB_ffffff80083e50d0:
        if (*(long *)(*(long *)(param_1 + 0x11b8) + (long)iVar2 * 8) == 0) {
          iVar2 = FUN_ffffff80083e3638(param_1,plVar6 + -4,*(int *)(plVar6 + -3) == 0x7ffff000);
          if (iVar2 != 0) goto LAB_ffffff80083e4e50;
          iVar8 = iVar8 + 1;
        }
      }
      else {
        lVar3 = *plVar9;
        if (*(int *)(lVar3 + 0x1c) != iVar2) {
          plVar1 = plVar9 + (ulong)((int)plVar9[0x30] - 1) + 1;
          do {
            plVar9 = plVar9 + 1;
            if (plVar1 == plVar9) goto LAB_ffffff80083e50d0;
            lVar3 = *plVar9;
          } while (iVar2 != *(int *)(lVar3 + 0x1c));
        }
        if (lVar3 == 0) goto LAB_ffffff80083e50d0;
        if (*(long *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar3 + 0x1c) * 8) == 0) {
          *(long *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar3 + 0x1c) * 8) = lVar3;
        }
        else {
          lVar4 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c5620,s_ubi_wl_init_ffffff80086f46d0,0x685,
                     *(undefined4 *)(lVar4 + 0x408));
          FUN_ffffff8008271810();
          *(long *)(*(long *)(param_1 + 0x11b8) + (long)*(int *)(lVar3 + 0x1c) * 8) = lVar3;
        }
        iVar8 = iVar8 + 1;
      }
    }
    if (iVar8 != *(int *)(param_1 + 0x1224)) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_ubi_wl_init_ffffff80086f46d0,0x6a9,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar2 = *(int *)(param_1 + 0x748);
    if (iVar2 < 1) {
      FUN_ffffff80083e7c88(param_1,s_no_enough_physical_eraseblocks___ffffff80087c6a80,iVar2,1);
      if (*(int *)(param_1 + 0x1228) == 0) {
        iVar2 = -0x1c;
      }
      else {
        iVar2 = -0x1c;
        FUN_ffffff80083e7c88(param_1,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
      }
    }
    else {
      *(int *)(param_1 + 0x748) = iVar2 + -1;
      *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + 1;
      iVar2 = FUN_ffffff80083e33e0(param_1,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
LAB_ffffff80083e4e50:
    FUN_ffffff80083e29e0(param_1);
    FUN_ffffff80083e2cb0(param_1,param_1 + 0x1090);
    FUN_ffffff80083e2cb0(param_1,param_1 + 0x10a0);
    FUN_ffffff80083e2cb0(param_1,param_1 + 0x10b0);
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x11b8));
  }
  return iVar2;
}

