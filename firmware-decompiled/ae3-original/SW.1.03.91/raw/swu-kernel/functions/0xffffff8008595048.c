// 功能：功能未能确认；检查 bVar6 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008595048
// address: 0xffffff8008595048
// body: available
// range: 0xffffff8008595048-0xffffff800859525b inclusive
// range: 0xffffff8008595260-0xffffff80085952db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008595048(long param_1,long *param_2,code *param_3,undefined8 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long *plVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  if ((*(int *)((long)param_2 + 0x14) == 0) || (param_2 != (long *)*param_2)) {
    FUN_ffffff8008683ea0();
    if (param_2 == (long *)*param_2) {
      plVar11 = *(long **)(param_1 + 0x1200);
    }
    else {
      plVar11 = (long *)*param_2;
    }
    iVar13 = *(int *)((long)param_2 + 0x14);
    for (; (long *)(param_1 + 0x1200) != plVar11; plVar11 = (long *)*plVar11) {
      while ((char)plVar11[2] != '\x05') {
        cVar5 = *(char *)((long)param_2 + 0x12);
        cVar7 = *(char *)((long)plVar11 + -0x54);
        if ((cVar5 != '\0' && cVar7 != cVar5) &&
           ((cVar5 != -1 || (1 < (byte)(cVar7 - 0x32U) && cVar7 != 'l')))) break;
        lVar12 = param_2[3];
        if (lVar12 != 0) {
          if (((*(ushort *)(lVar12 + 0x20) & 0xfff7) == 2) &&
             (*(ushort *)((long)plVar11 + 0x2a) != *(ushort *)(lVar12 + 0x20))) break;
          bVar6 = *(byte *)(lVar12 + 0x22);
          uVar3 = (int)(uint)bVar6 >> 5;
          if (((uVar3 != 0) &&
              (iVar9 = FUN_ffffff8008270110((long)plVar11 + 0x2c,lVar12,(ulong)uVar3 << 2),
              iVar9 != 0)) ||
             (((bVar6 & 0x1f) != 0 &&
              (uVar8 = -1 << (ulong)(0x20 - (bVar6 & 0x1f) & 0x1f),
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8,
              ((*(uint *)((long)plVar11 + 0x2c + (long)(int)uVar3 * 4) ^
               *(uint *)(lVar12 + (long)(int)uVar3 * 4)) & (uVar8 >> 0x10 | uVar8 << 0x10)) != 0))))
          break;
          bVar6 = *(byte *)(lVar12 + 0x23);
          puVar1 = (uint *)(plVar11 + -0xd);
          puVar2 = (uint *)(lVar12 + 0x10);
          uVar3 = bVar6 & 0x1f;
          uVar8 = (int)(uint)bVar6 >> 5;
          if (uVar8 == 0) {
            if ((bVar6 & 0x1f) != 0) {
              uVar3 = -1 << (ulong)(0x20 - uVar3 & 0x1f);
              uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
              uVar3 = (*puVar1 ^ *puVar2) & (uVar3 >> 0x10 | uVar3 << 0x10);
              goto joined_r0xffffff8008595288;
            }
          }
          else {
            iVar9 = FUN_ffffff8008270110(puVar1,puVar2,(ulong)uVar8 << 2);
            if (iVar9 != 0) break;
            if ((bVar6 & 0x1f) != 0) {
              uVar3 = -1 << (ulong)(0x20 - uVar3 & 0x1f);
              uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
              uVar3 = (puVar1[(int)uVar8] ^ puVar2[(int)uVar8]) & (uVar3 >> 0x10 | uVar3 << 0x10);
joined_r0xffffff8008595288:
              if (uVar3 != 0) break;
            }
          }
        }
        iVar9 = (*param_3)(plVar11 + -0x15,iVar13,param_4);
        if (iVar9 != 0) {
          lVar12 = *param_2;
          plVar4 = (long *)param_2[1];
          *(long **)(lVar12 + 8) = plVar4;
          *plVar4 = lVar12;
          puVar10 = (undefined8 *)plVar11[1];
          plVar11[1] = (long)param_2;
          *param_2 = (long)plVar11;
          param_2[1] = (long)puVar10;
          *puVar10 = param_2;
          goto LAB_ffffff8008595218;
        }
        iVar13 = *(int *)((long)param_2 + 0x14) + 1;
        *(int *)((long)param_2 + 0x14) = iVar13;
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)(param_1 + 0x1200)) goto LAB_ffffff8008595210;
      }
    }
LAB_ffffff8008595210:
    iVar9 = -2;
    if (iVar13 != 0) {
      lVar12 = *param_2;
      plVar11 = (long *)param_2[1];
      iVar9 = 0;
      *(long **)(lVar12 + 8) = plVar11;
      *plVar11 = lVar12;
      *param_2 = (long)param_2;
      param_2[1] = (long)param_2;
    }
LAB_ffffff8008595218:
    FUN_ffffff80086842b0(param_1 + 0x1580);
  }
  else {
    iVar9 = 0;
  }
  return iVar9;
}

