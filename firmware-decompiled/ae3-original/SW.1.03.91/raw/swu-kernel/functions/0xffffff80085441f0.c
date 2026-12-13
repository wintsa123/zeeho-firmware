// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_ffffff80085441f0
// address: 0xffffff80085441f0
// body: available
// range: 0xffffff80085441f0-0xffffff80085442f3 inclusive
// range: 0xffffff80085442f8-0xffffff8008544353 inclusive
// range: 0xffffff8008544358-0xffffff80085443bb inclusive
// range: 0xffffff80085443c0-0xffffff800854447b inclusive
// range: 0xffffff8008544480-0xffffff800854456f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085441f0(long param_1,long param_2,int param_3,long param_4)

{
  ushort uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  pbVar2 = (byte *)(lVar3 + 0x14);
  bVar4 = *(byte *)(lVar3 + 0xc);
  *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
  iVar7 = (uint)(bVar4 >> 4) * 4 + -0x14;
  do {
    while( true ) {
      if (iVar7 < 1) {
        return;
      }
      bVar4 = *pbVar2;
      if (bVar4 == 0) {
        return;
      }
      if (bVar4 != 1) break;
      pbVar2 = pbVar2 + 1;
      iVar7 = iVar7 + -1;
    }
    bVar5 = pbVar2[1];
    if (iVar7 < (int)(uint)bVar5 || bVar5 < 2) {
      return;
    }
    uVar14 = (uint)bVar5;
    if (bVar4 == 5) {
      if (((9 < bVar5) && ((uVar14 - 2 & 7) == 0)) && ((*(byte *)(param_2 + 0x14) & 0xf0) != 0)) {
        *(char *)(param_1 + 0x35) = (char)pbVar2 - (char)lVar3;
      }
    }
    else if (bVar4 < 6) {
      if (bVar4 == 3) {
        if (((uVar14 == 3) && ((*(byte *)(lVar3 + 0xd) & 2) != 0 && param_3 == 0)) &&
           (DAT_ffffff80089c2c0c != 0)) {
          bVar4 = pbVar2[2];
          *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 8;
          if (bVar4 < 0xf) {
            bVar13 = bVar4 & 0xf;
          }
          else {
            iVar11 = FUN_ffffff80084f9280();
            bVar13 = 0xe;
            if (iVar11 != 0) {
              bVar13 = 0xe;
              FUN_ffffff80080fcfec(&DAT_ffffff80087e7180,s_tcp_parse_options_ffffff8008705918,bVar4)
              ;
            }
          }
          *(byte *)(param_2 + 0x15) = *(byte *)(param_2 + 0x15) & 0xf0 | bVar13;
        }
      }
      else if (bVar4 < 4) {
        if (((bVar4 == 2) && (uVar14 == 4)) && ((*(byte *)(lVar3 + 0xd) & 2) != 0 && param_3 == 0))
        {
          uVar8 = *(ushort *)(pbVar2 + 2) >> 8;
          uVar1 = *(ushort *)(pbVar2 + 2) << 8;
          uVar9 = uVar8 | uVar1;
          if (uVar9 != 0) {
            uVar10 = *(ushort *)(param_2 + 0x18);
            if (uVar9 <= uVar10 || uVar10 == 0) {
              uVar10 = uVar8 | uVar1;
            }
            *(ushort *)(param_2 + 0x1a) = uVar10;
          }
        }
      }
      else if (((uVar14 == 2) && ((*(byte *)(lVar3 + 0xd) & 2) != 0 && param_3 == 0)) &&
              (DAT_ffffff80089c2c14 != 0)) {
        *(undefined1 *)(param_2 + 0x16) = 0;
        *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xb | 0x10;
      }
    }
    else if (bVar4 == 0x22) {
      if (((param_4 == 0) < (*(byte *)(lVar3 + 0xd) >> 1 & 1)) &&
         (uVar6 = bVar5 - 2, (uVar6 & 1) == 0)) {
        if (bVar5 - 6 < 0xd) {
          FUN_ffffff8008270300(param_4,pbVar2 + 2,(long)(int)uVar6);
          cVar12 = (char)uVar6;
        }
        else {
          cVar12 = -(uVar6 != 0);
        }
        *(char *)(param_4 + 0x10) = cVar12;
        *(undefined1 *)(param_4 + 0x11) = 0;
      }
    }
    else if (bVar4 == 0xfe) {
      if (((3 < bVar5) &&
          ((ushort)(*(ushort *)(pbVar2 + 2) >> 8 | *(ushort *)(pbVar2 + 2) << 8) == 0xf989)) &&
         (((param_4 == 0) < (*(byte *)(lVar3 + 0xd) >> 1 & 1) &&
          (uVar6 = uVar14 - 4, (uVar6 & 1) == 0)))) {
        if (uVar14 - 8 < 0xd) {
          FUN_ffffff8008270300(param_4,pbVar2 + 4,(long)(int)uVar6);
          cVar12 = (char)uVar6;
        }
        else {
          cVar12 = -(uVar6 != 0);
        }
        *(char *)(param_4 + 0x10) = cVar12;
        *(undefined1 *)(param_4 + 0x11) = 1;
      }
    }
    else if ((bVar4 == 8) && (uVar14 == 10)) {
      if (param_3 == 0) {
        if (DAT_ffffff80089c2c10 != 0) {
LAB_ffffff8008544454:
          *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
          uVar6 = (*(uint *)(pbVar2 + 2) & 0xff00ff00) >> 8 |
                  (*(uint *)(pbVar2 + 2) & 0xff00ff) << 8;
          *(uint *)(param_2 + 0xc) = uVar6 >> 0x10 | uVar6 << 0x10;
          uVar6 = (*(uint *)(pbVar2 + 6) & 0xff00ff00) >> 8 |
                  (*(uint *)(pbVar2 + 6) & 0xff00ff) << 8;
          *(uint *)(param_2 + 0x10) = uVar6 >> 0x10 | uVar6 << 0x10;
        }
      }
      else if ((*(byte *)(param_2 + 0x14) >> 1 & 1) != 0) goto LAB_ffffff8008544454;
    }
    iVar7 = iVar7 - uVar14;
    pbVar2 = pbVar2 + 2 + ((ulong)bVar5 - 2);
  } while( true );
}

