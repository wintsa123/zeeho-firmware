// 功能：功能未能确认；可见将 0 写入 puVar17 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800856eeb0
// address: 0xffffff800856eeb0
// body: available
// range: 0xffffff800856eeb0-0xffffff800856f123 inclusive
// range: 0xffffff800856f128-0xffffff800856f2ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800856eeb0(long param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *local_38;
  int local_14;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)*param_2;
  local_8 = 0;
  if (*(uint *)(param_2 + 1) == 0x10000e0) {
    return param_1;
  }
  if (((*(uint *)(param_2 + 1) & 0xffffff) == 0xe0) &&
     (*(int *)(*(long *)(lVar10 + 0x498) + 0x644) == 0)) {
    return param_1;
  }
  uVar1 = *(uint *)(lVar10 + 0x240);
  if (uVar1 < 0x44) {
    return param_1;
  }
  uVar3 = param_3 - 1;
  bVar5 = (param_3 - 2U & 0xfffffffd) == 0;
  if (param_5 == 0) {
    local_38 = param_2 + 2;
    lVar8 = param_2[2];
  }
  else {
    local_38 = param_2 + 3;
    lVar8 = param_2[3];
  }
  if (lVar8 == 0) {
LAB_ffffff800856f1f0:
    uVar12 = 0;
  }
  else {
    if (((param_1 != 0) &&
        (lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2), bVar5 && lVar8 != 0
        )) && (*(short *)(lVar8 + 6) != 0)) {
      plVar13 = (long *)param_2[2];
      if (*(int *)(param_1 + 0x7c) == 0) {
        iVar6 = (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) - *(int *)(param_1 + 0xa4);
        if (plVar13 != (long *)0x0) goto LAB_ffffff800856f264;
        iVar15 = 8;
LAB_ffffff800856f298:
        if (iVar15 <= iVar6) goto LAB_ffffff800856ef8c;
      }
      else {
        iVar6 = 0;
        if (plVar13 != (long *)0x0) {
LAB_ffffff800856f264:
          iVar15 = 0;
          do {
            iVar7 = FUN_ffffff800856cc98(param_2,plVar13,param_3,param_4,param_5);
            plVar13 = (long *)*plVar13;
            if (iVar7 != 0) {
              iVar15 = iVar15 + 1;
            }
          } while (plVar13 != (long *)0x0);
          iVar15 = iVar15 * 4 + 8;
          goto LAB_ffffff800856f298;
        }
      }
      FUN_ffffff800856d7d8(param_1);
      param_1 = FUN_ffffff800856d838(lVar10,uVar1);
    }
LAB_ffffff800856ef8c:
    if ((undefined8 *)*local_38 == (undefined8 *)0x0) goto LAB_ffffff800856f1f0;
    uVar14 = 1;
    uVar4 = param_3 - 5;
    uVar12 = 0;
    local_14 = 0;
    puVar16 = (undefined8 *)0x0;
    puVar17 = (undefined8 *)*local_38;
    do {
      puVar11 = (undefined8 *)*puVar17;
      iVar6 = FUN_ffffff800856cc98(param_2,puVar17,param_3,param_4,param_5);
      if (iVar6 != 0) {
        if (param_4 == 0) {
          if ((*(char *)((long)param_2 + 0x81) != '\0') && (uVar4 < 2)) goto LAB_ffffff800856f144;
LAB_ffffff800856eff0:
          if (uVar3 < 2) {
            *(undefined1 *)(puVar17 + 4) = 0;
            if (param_1 != 0) goto LAB_ffffff800856f000;
LAB_ffffff800856f0b8:
            if (((uint)bVar5 & (uVar14 ^ 1)) != 0) break;
            if (local_8 != 0) {
              *(ushort *)(local_8 + 2) =
                   (ushort)(uVar12 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8);
            }
            if (param_1 != 0) {
              FUN_ffffff800856d7d8(param_1);
            }
            uVar12 = 0;
            param_1 = FUN_ffffff800856d838(lVar10,uVar1);
LAB_ffffff800856f0f8:
            param_1 = FUN_ffffff800856ede8(param_1,*param_2,param_2 + 1,param_3,&local_8,uVar1);
            if (param_1 == 0) {
              return 0;
            }
          }
          else {
            if (param_1 == 0) goto LAB_ffffff800856f0b8;
LAB_ffffff800856f000:
            if ((*(int *)(param_1 + 0x7c) != 0) ||
               ((ulong)(long)((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) -
                             *(int *)(param_1 + 0xa4)) < (long)(int)uVar14 * 8 + 4U))
            goto LAB_ffffff800856f0b8;
            if (uVar14 != 0) goto LAB_ffffff800856f0f8;
          }
          uVar12 = uVar12 + 1;
          local_14 = local_14 + 1;
          puVar9 = (undefined4 *)FUN_ffffff80084cdec8(param_1,4);
          *puVar9 = *(undefined4 *)(puVar17 + 1);
          if ((1 < uVar4) || (cVar2 = *(char *)((long)puVar17 + 0x22), cVar2 == '\0')) {
            uVar14 = 0;
            goto LAB_ffffff800856f064;
          }
          uVar14 = 0;
        }
        else {
          if ((*(int *)((long)param_2 + 0xc) != 0) || (1 < uVar4)) goto LAB_ffffff800856eff0;
LAB_ffffff800856f144:
          cVar2 = *(char *)((long)puVar17 + 0x22);
          if (cVar2 == '\0') goto LAB_ffffff800856eff0;
        }
        *(char *)((long)puVar17 + 0x22) = cVar2 + -1;
        if (!(param_5 == 0 && param_4 == 0 || (char)(cVar2 + -1) != '\0')) {
          if (puVar16 == (undefined8 *)0x0) {
            *local_38 = *puVar17;
          }
          else {
            *puVar16 = *puVar17;
          }
          FUN_ffffff8008151e68(puVar17);
          puVar17 = puVar16;
        }
      }
LAB_ffffff800856f064:
      puVar16 = puVar17;
      puVar17 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (local_14 != 0) goto LAB_ffffff800856f074;
  }
  if (param_3 - 5U < 2) {
    return param_1;
  }
  if (*(char *)((long)param_2 + 0x81) != '\0' || (param_3 == 1 || uVar3 == 1)) {
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 0x7c) != 0 ||
        ((uint)((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)) - *(int *)(param_1 + 0xa4)) <
         8)))) {
      FUN_ffffff800856d7d8(param_1);
      param_1 = 0;
    }
    param_1 = FUN_ffffff800856ede8(param_1,*param_2,param_2 + 1,param_3,&local_8,uVar1);
  }
LAB_ffffff800856f074:
  if (local_8 != 0) {
    *(ushort *)(local_8 + 2) = (ushort)(uVar12 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8);
  }
  if (uVar3 < 2) {
    *(undefined1 *)(param_2 + 0x10) = 0;
    return param_1;
  }
  return param_1;
}

