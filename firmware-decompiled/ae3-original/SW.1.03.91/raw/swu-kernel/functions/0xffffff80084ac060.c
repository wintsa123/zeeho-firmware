// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084ac060
// address: 0xffffff80084ac060
// body: available
// range: 0xffffff80084ac060-0xffffff80084ac1db inclusive
// range: 0xffffff80084ac1e0-0xffffff80084ac22b inclusive
// range: 0xffffff80084ac230-0xffffff80084ac25b inclusive
// range: 0xffffff80084ac260-0xffffff80084ac26b inclusive
// range: 0xffffff80084ac270-0xffffff80084ac3cb inclusive
// range: 0xffffff80084ac3d0-0xffffff80084ac45b inclusive
// range: 0xffffff80084ac460-0xffffff80084ac4bb inclusive
// range: 0xffffff80084ac4c0-0xffffff80084ac50f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084ac060(long param_1,int *param_2,int *param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint local_14;
  int *local_10;
  int *local_8;
  
  FUN_ffffff8008014090();
  if ((*(byte *)((long)param_3 + 0x65) & 1) == 0) {
    if (param_5 != 0) {
      if ((*(byte *)((long)param_2 + 0x65) & 1) == 0) {
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x10),
                   s_connected___callback_only_suppor_ffffff80087dfbd8,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_3 + 2));
        return -0x16;
      }
      goto LAB_ffffff80084ac0a8;
    }
    if ((*(byte *)((long)param_2 + 0x65) & 1) != 0) goto LAB_ffffff80084ac0a8;
    if (param_4 != 0) {
      if (*param_2 != 3) {
        switch(*param_3 + -2) {
        case 0:
        case 2:
        case 3:
        case 0xd:
          goto switchD_ffffff80084ac474_caseD_0;
        default:
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x10),
                     s_Control_not_supported_for_path___ffffff80087dfc70,
                     *(undefined8 *)(param_2 + 2),param_4,*(undefined8 *)(param_3 + 2));
          return -0x16;
        }
      }
      switch(*param_3 + -2) {
      case 0:
      case 2:
      case 3:
      case 0xd:
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x10),
                   s_Direct_connection_between_demux_a_ffffff80087dfca8,*(undefined8 *)(param_2 + 2)
                   ,param_4,*(undefined8 *)(param_3 + 2));
        return -0x16;
      }
    }
  }
  else {
    if ((*(byte *)((long)param_2 + 0x65) & 1) == 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),
                 s_Connecting_non_supply_widget_to_s_ffffff80087dfb88,*(undefined8 *)(param_2 + 2),
                 *(undefined8 *)(param_3 + 2));
      return -0x16;
    }
LAB_ffffff80084ac0a8:
    if (param_4 != 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),s_Conditional_paths_are_not_suppor_ffffff80087dfc20
                 ,*(undefined8 *)(param_2 + 2),param_4,*(undefined8 *)(param_3 + 2));
      return -0x16;
    }
  }
switchD_ffffff80084ac474_caseD_0:
  puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
  if (puVar6 == (undefined8 *)0x0) {
    iVar5 = -0xc;
  }
  else {
    puVar1 = puVar6 + 0xb;
    puVar6[0xb] = puVar1;
    puVar6[1] = param_2;
    puVar6[2] = param_3;
    puVar6[4] = param_5;
    puVar6[0xc] = puVar1;
    bVar3 = *(byte *)((long)param_2 + 0x65);
    puVar6[9] = puVar6 + 9;
    puVar6[10] = puVar6 + 9;
    if (((bVar3 & 1) != 0) || ((*(byte *)((long)param_3 + 0x65) & 1) != 0)) {
      *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) | 8;
    }
    local_10 = param_2;
    local_8 = param_3;
    if (param_4 == 0) {
      *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) | 1;
    }
    else {
      if ((*param_2 == 3) &&
         (iVar5 = FUN_ffffff80084abf10(param_1,puVar6,param_4,*(undefined8 *)(param_2 + 0x24)),
         iVar5 != 0)) {
LAB_ffffff80084ac3ec:
        FUN_ffffff8008151e68(puVar6);
        return iVar5;
      }
      switch(*param_3) {
      case 2:
        iVar5 = FUN_ffffff80084abf10(param_1,puVar6,param_4,*(undefined8 *)(param_3 + 0x24));
        if (iVar5 != 0) goto LAB_ffffff80084ac3ec;
        break;
      case 4:
      case 5:
      case 0xf:
        lVar7 = puVar6[2];
        iVar5 = *(int *)(lVar7 + 0x88);
        if (0 < iVar5) {
          lVar10 = *(long *)(lVar7 + 0x90);
          puVar12 = (undefined8 *)(lVar10 + 0x10);
          do {
            uVar13 = *puVar12;
            iVar4 = FUN_ffffff8008270830(param_4,uVar13);
            if (iVar4 == 0) {
              *puVar6 = uVar13;
              lVar10 = *(long *)((long)puVar12 + (*(long *)(lVar7 + 0x90) - lVar10) + 0x38);
              iVar5 = *(int *)(lVar10 + 4);
              uVar11 = 0;
              if (iVar5 != 0) {
                uVar11 = (1 << (ulong)(0x20U - (int)LZCOUNT(iVar5) & 0x1f)) - 1;
              }
              if (*(int *)(lVar10 + 0xc) == -1) {
                *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) & 0xfe;
              }
              else {
                bVar3 = *(byte *)(lVar10 + 0x20);
                uVar2 = *(uint *)(lVar10 + 0x14);
                lVar7 = *(long *)(*(long *)(lVar7 + 0x28) + 0x18);
                if (lVar7 != 0) {
                  FUN_ffffff80084b5a88(lVar7,*(int *)(lVar10 + 0xc),&local_14);
                }
                uVar11 = local_14 >> (ulong)(uVar2 & 0x1f) & uVar11;
                uVar2 = iVar5 - uVar11;
                if ((bVar3 & 1) == 0) {
                  uVar2 = uVar11;
                }
                *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) & 0xfe | uVar2 != 0;
              }
              goto switchD_ffffff80084ac284_caseD_3;
            }
            puVar12 = puVar12 + 10;
          } while ((undefined8 *)(lVar10 + (ulong)(iVar5 - 1) * 0x50 + 0x60) != puVar12);
        }
        iVar5 = -0x13;
        goto LAB_ffffff80084ac3ec;
      }
    }
switchD_ffffff80084ac284_caseD_3:
    lVar10 = *(long *)(param_1 + 0x20);
    lVar7 = *(long *)(lVar10 + 0x1e8);
    *(undefined8 **)(lVar7 + 8) = puVar1;
    puVar6[0xb] = lVar7;
    puVar6[0xc] = lVar10 + 0x1e8;
    *(undefined8 **)(lVar10 + 0x1e8) = puVar1;
    lVar7 = *(long *)(param_2 + 0x38);
    *(undefined8 **)(lVar7 + 8) = puVar6 + 5;
    *(undefined8 **)(param_2 + 0x38) = puVar6 + 5;
    puVar6[5] = lVar7;
    puVar6[6] = param_2 + 0x38;
    lVar7 = *(long *)(local_8 + 0x3c);
    *(undefined8 **)(lVar7 + 8) = puVar6 + 7;
    puVar6[7] = lVar7;
    puVar6[8] = local_8 + 0x3c;
    *(undefined8 **)(local_8 + 0x3c) = puVar6 + 7;
    FUN_ffffff80084a8980(param_2);
    piVar8 = param_2 + 0x48;
    lVar7 = 0;
    if (piVar8 == *(int **)(param_2 + 0x48)) goto LAB_ffffff80084ac1bc;
    while (lVar10 = lVar7 + 8, lVar10 != 0x10) {
      param_2 = *(int **)((long)&local_8 + lVar7);
      FUN_ffffff80084a8980(param_2);
      piVar8 = param_2 + 0x48;
      lVar7 = lVar10;
      if (piVar8 == *(int **)(param_2 + 0x48)) {
LAB_ffffff80084ac1bc:
        lVar10 = *(long *)(*(long *)(param_2 + 10) + 0x20);
        plVar9 = *(long **)(lVar10 + 0x210);
        *(int **)(lVar10 + 0x210) = piVar8;
        *(long *)(param_2 + 0x48) = lVar10 + 0x208;
        *(long **)(param_2 + 0x4a) = plVar9;
        *plVar9 = (long)piVar8;
      }
    }
    iVar5 = 0;
    if (((*(char *)(*(long *)(param_1 + 0x20) + 0x80) != '\0') && ((*(byte *)(puVar6 + 3) & 1) != 0)
        ) && ((*(byte *)(puVar6 + 3) & 0xc) == 0)) {
      FUN_ffffff80084a9fe0(puVar6);
    }
  }
  return iVar5;
}

