// 功能：功能未能确认；函数体调用了 FUN_ffffff80081e6f68、FUN_ffffff80081518f0。
// rea decompile_all
// name: FUN_ffffff80081e8adc
// address: 0xffffff80081e8adc
// body: available
// range: 0xffffff80081e8adc-0xffffff80081e8adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e8adc(long param_1,long param_2,uint param_3,ulong *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  byte bStack_71;
  ulong uStack_70;
  char *pcStack_68;
  long lStack_60;
  long lStack_58;
  byte abStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x28);
  uStack_70 = 0;
  lStack_60 = 0;
  lStack_58 = 0;
  lVar12 = *(long *)(lVar11 + 0x458);
LAB_ffffff80081e8bac:
  iVar7 = FUN_ffffff80081e6f68(param_1,&lStack_58,&uStack_70,&pcStack_68);
  if (iVar7 == -1) {
LAB_ffffff80081e8bd0:
    iVar7 = -2;
LAB_ffffff80081e8bd4:
    if (lStack_60 != 0) {
      FUN_ffffff80081518f0(DAT_ffffff80089be968);
    }
    return iVar7;
  }
LAB_ffffff80081e8b68:
  do {
    bStack_71 = 0;
    if (*pcStack_68 == -0x1b) goto LAB_ffffff80081e8ba8;
    if (pcStack_68[0xb] != 0xf) {
      if ((((byte)pcStack_68[0xb] >> 3 & 1) != 0) || (*pcStack_68 == '\0'))
      goto LAB_ffffff80081e8ba8;
      uVar6 = FUN_ffffff80081e84d8(lVar11,pcStack_68,abStack_50,0);
      goto joined_r0xffffff80081e8ba0;
    }
    iVar7 = FUN_ffffff80081e8078(param_1,&lStack_58,&uStack_70,&pcStack_68,&lStack_60,&bStack_71);
    if (iVar7 < 0) goto LAB_ffffff80081e8bd4;
    if (iVar7 == 1) goto LAB_ffffff80081e8ba8;
  } while (iVar7 == 2);
  if (iVar7 == 3) goto LAB_ffffff80081e8bd0;
  uVar6 = FUN_ffffff80081e84d8(lVar11,pcStack_68,abStack_50,0);
joined_r0xffffff80081e8ba0:
  if (uVar6 != 0) {
    if (uVar6 == param_3) {
      if (*(char *)(lVar12 + 0xf2) == 's') {
        iVar7 = FUN_ffffff8008270110(param_2,abStack_50,(long)(int)param_3);
        if (iVar7 == 0) goto LAB_ffffff80081e8d9c;
      }
      else {
        lVar10 = *(long *)(*(long *)(lVar12 + 0x108) + 0x20);
        uVar8 = 0;
        while( true ) {
          pbVar1 = (byte *)(param_2 + uVar8);
          bVar3 = abStack_50[uVar8];
          uVar8 = uVar8 + 1;
          bVar4 = *(byte *)(lVar10 + (ulong)*pbVar1);
          bVar5 = *(byte *)(lVar10 + (ulong)bVar3);
          bVar2 = *pbVar1;
          if (bVar4 != 0) {
            bVar2 = bVar4;
          }
          if (bVar5 != 0) {
            bVar3 = bVar5;
          }
          if (bVar3 != bVar2) break;
          if (uVar8 == param_3) goto LAB_ffffff80081e8d9c;
        }
      }
    }
    lVar10 = lStack_60;
    if (bStack_71 != 0) {
      lVar9 = lStack_60 + 0x20a;
      if ((*(byte *)(*(long *)(lVar11 + 0x458) + 0xf8) >> 5 & 1) == 0) {
        uVar6 = FUN_ffffff80081e8378
                          (lVar11,lVar9,lStack_60,0xdf6,
                           *(long *)(*(long *)(lVar11 + 0x458) + 0x108) + 0x10);
      }
      else {
        uVar6 = FUN_ffffff80081f3538(lStack_60,0x105,0,lVar9,0xdf6);
      }
      if (param_3 == uVar6) {
        if (*(char *)(lVar12 + 0xf2) == 's') {
          iVar7 = FUN_ffffff8008270110(param_2,lVar9,(long)(int)param_3);
          if (iVar7 == 0) {
LAB_ffffff80081e8d9c:
            iVar7 = 0;
            bStack_71 = bStack_71 + 1;
            *(uint *)(param_4 + 2) = (uint)bStack_71;
            param_4[3] = (ulong)pcStack_68;
            param_4[4] = uStack_70;
            param_4[1] = lStack_58 + (ulong)bStack_71 * -0x20;
            *param_4 = *(long *)(uStack_70 + 0x18) <<
                       ((ulong)*(uint *)(*(long *)(lVar11 + 0x458) + 0x11c) & 0x3f) |
                       (long)pcStack_68 - *(long *)(uStack_70 + 0x28) >> 5;
            goto LAB_ffffff80081e8bd4;
          }
        }
        else {
          uVar8 = 0;
          do {
            lVar9 = lVar10 + uVar8;
            if (param_3 == uVar8) goto LAB_ffffff80081e8d9c;
            pbVar1 = (byte *)(param_2 + uVar8);
            uVar8 = uVar8 + 1;
            bVar3 = *(byte *)(lVar9 + 0x20a);
            lVar9 = *(long *)(*(long *)(lVar12 + 0x108) + 0x20);
            bVar4 = *(byte *)(lVar9 + (ulong)*pbVar1);
            bVar5 = *(byte *)(lVar9 + (ulong)bVar3);
            bVar2 = *pbVar1;
            if (bVar4 != 0) {
              bVar2 = bVar4;
            }
            if (bVar5 != 0) {
              bVar3 = bVar5;
            }
          } while (bVar3 == bVar2);
        }
      }
    }
  }
LAB_ffffff80081e8ba8:
  if (((uStack_70 == 0) || (pcStack_68 == (char *)0x0)) ||
     ((long)(*(int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x458) + 0x118) + -1) <=
      (long)pcStack_68 - *(long *)(uStack_70 + 0x28) >> 5)) goto LAB_ffffff80081e8bac;
  pcStack_68 = pcStack_68 + 0x20;
  lStack_58 = lStack_58 + 0x20;
  goto LAB_ffffff80081e8b68;
}

