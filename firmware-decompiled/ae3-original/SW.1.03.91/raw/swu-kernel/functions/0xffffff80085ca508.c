// 功能：功能未能确认；可见将 0 写入 puVar17 偏移 5 处的操作。
// rea decompile_all
// name: FUN_ffffff80085ca508
// address: 0xffffff80085ca508
// body: available
// range: 0xffffff80085ca508-0xffffff80085ca813 inclusive
// range: 0xffffff80085ca818-0xffffff80085ca92f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085ca508(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  long *plVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *local_40;
  int local_14;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_2 + 0x10);
  local_8 = 0;
  if ((*(uint *)(param_2 + 0x78) >> 3 & 1) != 0) {
    return param_1;
  }
  uVar2 = *(uint *)(*plVar7 + 0x240);
  if (uVar2 < 0x500) {
    return param_1;
  }
  uVar3 = param_3 - 1;
  bVar5 = (param_3 - 2U & 0xfffffffd) == 0;
  if (param_5 == 0) {
    local_40 = (undefined8 *)(param_2 + 0x20);
    lVar8 = *(long *)(param_2 + 0x20);
  }
  else {
    local_40 = (undefined8 *)(param_2 + 0x28);
    lVar8 = *(long *)(param_2 + 0x28);
  }
  if (lVar8 == 0) {
LAB_ffffff80085ca880:
    uVar12 = 0;
  }
  else {
    if (((param_1 != 0) &&
        (lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2), bVar5 && lVar8 != 0
        )) && (*(short *)(lVar8 + 6) != 0)) {
      plVar13 = *(long **)(param_2 + 0x20);
      if (*(int *)(param_1 + 0x7c) == 0) {
        iVar10 = (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) - *(int *)(param_1 + 0xa4);
        if (plVar13 != (long *)0x0) goto LAB_ffffff80085ca5e0;
        iVar14 = 0x14;
LAB_ffffff80085ca614:
        if (iVar14 <= iVar10) goto LAB_ffffff80085ca634;
      }
      else {
        iVar10 = 0;
        if (plVar13 != (long *)0x0) {
LAB_ffffff80085ca5e0:
          iVar14 = 0;
          do {
            cVar6 = FUN_ffffff80085c7918(param_2,plVar13,param_3,param_4,param_5);
            plVar13 = (long *)*plVar13;
            if (cVar6 != '\0') {
              iVar14 = iVar14 + 1;
            }
          } while (plVar13 != (long *)0x0);
          iVar14 = iVar14 * 0x10 + 0x14;
          goto LAB_ffffff80085ca614;
        }
      }
      FUN_ffffff80085c7e88(param_1);
      param_1 = FUN_ffffff80085ca218(plVar7,uVar2);
    }
LAB_ffffff80085ca634:
    if ((undefined8 *)*local_40 == (undefined8 *)0x0) goto LAB_ffffff80085ca880;
    uVar15 = 1;
    uVar4 = param_3 - 5;
    uVar12 = 0;
    local_14 = 0;
    puVar16 = (undefined8 *)0x0;
    puVar17 = (undefined8 *)*local_40;
    do {
      cVar6 = FUN_ffffff80085c7918(param_2,puVar17,param_3,param_4,param_5);
      puVar11 = (undefined8 *)*puVar17;
      if (cVar6 != '\0') {
        if (param_4 == 0) {
          if ((*(char *)(param_2 + 0x34) != '\0') && (uVar4 < 2)) goto LAB_ffffff80085ca834;
LAB_ffffff80085ca69c:
          if (uVar3 < 2) {
            *(undefined1 *)(puVar17 + 5) = 0;
            if (param_1 != 0) goto LAB_ffffff80085ca6ac;
LAB_ffffff80085ca7a8:
            if (((uint)bVar5 & (uVar15 ^ 1)) != 0) break;
            if (local_8 != 0) {
              *(ushort *)(local_8 + 2) =
                   (ushort)(uVar12 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8);
            }
            if (param_1 != 0) {
              FUN_ffffff80085c7e88(param_1);
            }
            uVar12 = 0;
            param_1 = FUN_ffffff80085ca218(plVar7,uVar2);
LAB_ffffff80085ca7e8:
            param_1 = FUN_ffffff80085ca440(param_1,param_2,param_2 + 0x10,param_3,&local_8,uVar2);
            if (param_1 == 0) {
              return 0;
            }
          }
          else {
            if (param_1 == 0) goto LAB_ffffff80085ca7a8;
LAB_ffffff80085ca6ac:
            if ((*(int *)(param_1 + 0x7c) != 0) ||
               ((ulong)(long)((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) -
                             *(int *)(param_1 + 0xa4)) < (long)(int)uVar15 * 0x14 + 0x10U))
            goto LAB_ffffff80085ca7a8;
            if (uVar15 != 0) goto LAB_ffffff80085ca7e8;
          }
          uVar12 = uVar12 + 1;
          local_14 = local_14 + 1;
          puVar9 = (undefined8 *)FUN_ffffff80084cdec8(param_1,0x10);
          uVar1 = puVar17[2];
          *puVar9 = puVar17[1];
          puVar9[1] = uVar1;
          if ((1 < uVar4) || (cVar6 = *(char *)((long)puVar17 + 0x2a), cVar6 == '\0')) {
            uVar15 = 0;
            goto LAB_ffffff80085ca718;
          }
          uVar15 = 0;
        }
        else {
          if ((*(int *)(param_2 + 0x30) != 0) || (1 < uVar4)) goto LAB_ffffff80085ca69c;
LAB_ffffff80085ca834:
          cVar6 = *(char *)((long)puVar17 + 0x2a);
          if (cVar6 == '\0') goto LAB_ffffff80085ca69c;
        }
        *(char *)((long)puVar17 + 0x2a) = cVar6 + -1;
        if (!(param_5 == 0 && param_4 == 0 || (char)(cVar6 + -1) != '\0')) {
          if (puVar16 == (undefined8 *)0x0) {
            *local_40 = *puVar17;
          }
          else {
            *puVar16 = *puVar17;
          }
          FUN_ffffff8008151e68(puVar17);
          puVar17 = puVar16;
        }
      }
LAB_ffffff80085ca718:
      puVar16 = puVar17;
      puVar17 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (local_14 != 0) goto LAB_ffffff80085ca728;
  }
  if (param_3 - 5U < 2) {
    return param_1;
  }
  if ((*(char *)(param_2 + 0x34) != '\0') || (uVar3 < 2 || param_6 != 0)) {
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 0x7c) != 0 ||
        ((uint)((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) - *(int *)(param_1 + 0xa4)) <
         0x14)))) {
      FUN_ffffff80085c7e88(param_1);
      param_1 = 0;
    }
    param_1 = FUN_ffffff80085ca440(param_1,param_2,param_2 + 0x10,param_3,&local_8,uVar2);
  }
LAB_ffffff80085ca728:
  if (local_8 != 0) {
    *(ushort *)(local_8 + 2) = (ushort)(uVar12 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8);
  }
  if (uVar3 < 2) {
    *(uint *)(param_2 + 0x78) = *(uint *)(param_2 + 0x78) & 0xffffffef;
  }
  return param_1;
}

