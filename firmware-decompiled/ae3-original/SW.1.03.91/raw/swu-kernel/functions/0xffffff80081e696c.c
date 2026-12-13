// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081e696c
// address: 0xffffff80081e696c
// body: available
// range: 0xffffff80081e696c-0xffffff80081e696f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e696c(long param_1,int param_2,int *param_3,int *param_4)

{
  long *plVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  int iStack_20;
  long lStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  lVar12 = param_1 + -0x88;
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x28);
  lVar7 = *(long *)(lVar10 + 0x458);
  lVar11 = *(long *)(lVar10 + 0x20);
  uVar2 = *(ushort *)(lVar7 + 2);
  if (*(int *)(param_1 + -0x60) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e6c54);
    (*pcVar3)();
  }
  *param_3 = 0;
  iVar13 = *(int *)(param_1 + -0x60);
  *param_4 = iVar13;
  if ((iVar13 < 2) || (*(ulong *)(lVar7 + 0x30) <= (ulong)(long)iVar13)) {
    uVar5 = FUN_ffffff8008277110
                      (*(long *)(lVar10 + 0x458) + 0x140,s_fat_get_cluster_ffffff80086b4b80);
    FUN_ffffff8008227d60
              (lVar10,uVar5,s__s__invalid_start_cluster__i_pos_ffffff800879c6c8,
               s_fat_get_cluster_ffffff80086b4b80,*(undefined8 *)(param_1 + -0x50),*param_4);
    return -5;
  }
  if (param_2 == 0) {
    return 0;
  }
  FUN_ffffff8008683b40(lVar12);
  plVar9 = *(long **)(param_1 + -0x80);
  plVar1 = (long *)(param_1 + -0x80);
  if (plVar1 == plVar9) {
    FUN_ffffff8008683fb8(lVar12);
  }
  else {
    iVar13 = -1;
    plVar8 = (long *)0xffffff8008abc460;
    plVar6 = plVar9;
    do {
      iVar4 = *(int *)((long)plVar6 + 0x14);
      if ((iVar4 <= param_2) && (*(int *)((long)plVar8 + 0x14) < iVar4)) {
        iVar13 = (int)plVar6[2];
        plVar8 = plVar6;
        if (param_2 <= iVar4 + iVar13) {
          iVar13 = param_2 - iVar4;
          break;
        }
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != plVar1);
    if (plVar8 != (long *)0xffffff8008abc460) {
      if (plVar9 != plVar8) {
        lVar7 = *plVar8;
        plVar9 = (long *)plVar8[1];
        *(long **)(lVar7 + 8) = plVar9;
        *plVar9 = lVar7;
        lVar7 = *(long *)(param_1 + -0x80);
        *(long **)(lVar7 + 8) = plVar8;
        *plVar8 = lVar7;
        plVar8[1] = (long)plVar1;
        *(long **)(param_1 + -0x80) = plVar8;
      }
      iStack_40 = *(int *)((long)plVar8 + 0x14);
      iStack_3c = (int)plVar8[3];
      iStack_44 = (int)plVar8[2];
      uStack_48 = *(undefined4 *)(param_1 + -0x6c);
      *param_3 = iStack_40 + iVar13;
      *param_4 = iStack_3c + iVar13;
    }
    FUN_ffffff8008683fb8(lVar12);
    if (-1 < iVar13) goto LAB_ffffff80081e6b34;
  }
  uStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = -1;
  iStack_3c = -1;
LAB_ffffff80081e6b34:
  iVar13 = *param_3;
  auStack_38[0] = 0;
  uStack_30 = 0;
  iStack_20 = 0;
  lStack_18 = 0;
  lStack_10 = 0;
  uStack_8 = 0;
  do {
    if (param_2 <= iVar13) {
      iVar4 = 0;
      if (iStack_40 != -1) {
LAB_ffffff80081e6bd0:
        FUN_ffffff80081e66d0(param_1,&uStack_48);
      }
LAB_ffffff80081e6bdc:
      uStack_30 = 0;
      if (0 < iStack_20) {
        if (lStack_18 != 0) {
          FUN_ffffff8008196a50();
        }
        if ((1 < iStack_20) && (lStack_10 != 0)) {
          FUN_ffffff8008196a50();
        }
      }
      return iVar4;
    }
    if ((int)(lVar11 >> ((ulong)uVar2 & 0x3f)) < iVar13) {
      iVar4 = -5;
      uVar5 = FUN_ffffff8008277110
                        (*(long *)(lVar10 + 0x458) + 0x140,s_fat_get_cluster_ffffff80086b4b80);
      FUN_ffffff8008227d60
                (lVar10,uVar5,s__s__detected_the_cluster_chain_l_ffffff800879c668,
                 s_fat_get_cluster_ffffff80086b4b80,*(undefined8 *)(param_1 + -0x50));
      goto LAB_ffffff80081e6bdc;
    }
    iVar4 = FUN_ffffff80081eb038(param_1,auStack_38,*param_4);
    if (iVar4 < 0) goto LAB_ffffff80081e6bdc;
    if (iVar4 == 0) {
      iVar4 = -5;
      uVar5 = FUN_ffffff8008277110
                        (*(long *)(lVar10 + 0x458) + 0x140,s_fat_get_cluster_ffffff80086b4b80);
      FUN_ffffff8008227d60
                (lVar10,uVar5,s__s__invalid_cluster_chain__i_pos_ffffff800879c6a0,
                 s_fat_get_cluster_ffffff80086b4b80,*(undefined8 *)(param_1 + -0x50));
      goto LAB_ffffff80081e6bdc;
    }
    if (iVar4 == 0xfffffff) {
      if (iStack_40 != -1) goto LAB_ffffff80081e6bd0;
      goto LAB_ffffff80081e6bdc;
    }
    iStack_44 = iStack_44 + 1;
    *param_3 = *param_3 + 1;
    *param_4 = iVar4;
    iVar13 = *param_3;
    if (iVar4 != iStack_44 + iStack_3c) {
      uStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = iVar13;
      iStack_3c = iVar4;
    }
  } while( true );
}

