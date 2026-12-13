// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008aa3898 的操作。
// rea decompile_all
// name: FUN_ffffff8008079870
// address: 0xffffff8008079870
// body: available
// range: 0xffffff8008079870-0xffffff8008079913 inclusive
// range: 0xffffff8008079918-0xffffff8008079ae3 inclusive
// range: 0xffffff8008079ae8-0xffffff8008079ba3 inclusive
// range: 0xffffff8008079ba8-0xffffff8008079bc3 inclusive
// range: 0xffffff8008079bc8-0xffffff8008079c73 inclusive
// range: 0xffffff8008079c78-0xffffff8008079df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008079870(void)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008aa3894 != 0) {
    FUN_ffffff8008071928(&DAT_ffffff80089d3098);
    return;
  }
  bVar4 = false;
  do {
    lVar16 = tpidr_el1;
    uVar14 = *(uint *)(&DAT_ffffff8008978018 + lVar16);
    uVar13 = uVar14 + 0x3f;
    if (-1 < (int)uVar14) {
      uVar13 = uVar14;
    }
    if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar13 >> 6] >> ((ulong)uVar14 & 0x3f) & 1) == 0) {
      if (_DAT_ffffff8008aa41c0 == 0) {
LAB_ffffff8008079930:
        _DAT_ffffff8008aa3898 = 0;
        FUN_ffffff8008071928(&DAT_ffffff80089d3098);
        return;
      }
      uVar2 = *(ushort *)(_DAT_ffffff8008aa41c0 + 0x40);
      lVar16 = _DAT_ffffff8008aa41c0;
      while ((uVar2 & 0x14) != 0x14) {
        lVar16 = *(long *)(lVar16 + 0x50);
        if (lVar16 == 0) goto LAB_ffffff8008079930;
        uVar2 = *(ushort *)(lVar16 + 0x40);
      }
    }
    uVar8 = FUN_ffffff8008683c10(&DAT_ffffff8008aa3888);
    if (_DAT_ffffff8008aa3c80 == 0) {
LAB_ffffff80080799ac:
      FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar8);
    }
    else {
      if ((DAT_ffffff80089d30c8 <= (int)(uint)DAT_ffffff8008aa3ca0) &&
         (DAT_ffffff80089bd970 == '\0')) {
        _DAT_ffffff8008aa3c88 = _DAT_ffffff8008aa3c80;
        if ((DAT_ffffff8008aa3ca8 & 1) != 0) {
          _DAT_ffffff8008aa3c80 = 0;
        }
        goto LAB_ffffff80080799ac;
      }
      if (_DAT_ffffff8008aa41f0 < _DAT_ffffff8008aa3868) {
        if (_DAT_ffffff8008aa3c88 == 0) goto LAB_ffffff80080799ac;
LAB_ffffff8008079be4:
        lVar9 = 0;
        uVar12 = 0x400;
LAB_ffffff8008079bf0:
        lVar16 = _DAT_ffffff8008aa3c80 - _DAT_ffffff8008aa3c88;
        if (_DAT_ffffff8008aa3c80 - _DAT_ffffff8008aa3c88 != 0) {
LAB_ffffff8008079cfc:
          lVar11 = lVar9 + -0x7ff755c240;
          goto LAB_ffffff8008079d1c;
        }
      }
      else {
        if (_DAT_ffffff8008aa3c88 != 0) goto LAB_ffffff8008079be4;
        lVar16 = _DAT_ffffff8008aa3c80;
        if ((_DAT_ffffff8008aa41e0 >> 1 & 1) != 0) {
          if (DAT_ffffff80089d30c0 != '\0') {
            iVar7 = FUN_ffffff800827cc18
                              (0xffffff8008aa3dc0,s___5lu__06lu__ffffff800878a838,
                               _DAT_ffffff8008aa3c98 / 1000000000,
                               (_DAT_ffffff8008aa3c98 % 1000000000) / 1000);
            lVar9 = (long)iVar7;
            uVar12 = 0x400 - lVar9;
            goto LAB_ffffff8008079bf0;
          }
          lVar9 = 0;
          uVar12 = 0x400;
          goto LAB_ffffff8008079cfc;
        }
        lVar11 = -0x7ff755c240;
        lVar9 = 0;
        uVar12 = 0x400;
LAB_ffffff8008079d1c:
        lVar10 = _DAT_ffffff8008aa3c80;
        lVar17 = uVar12 - 1;
        if (lVar16 + 1U <= uVar12) {
          lVar17 = lVar16;
        }
        lVar9 = lVar9 + lVar17;
        FUN_ffffff8008270300(lVar11,_DAT_ffffff8008aa3c88 + -0x7ff755c760);
        _DAT_ffffff8008aa3c88 = lVar10;
      }
      if ((DAT_ffffff8008aa3ca8 & 1) != 0) {
        if ((_DAT_ffffff8008aa3ca4 >> 1 & 1) != 0) {
          *(undefined1 *)(lVar9 + -0x7ff755c240) = 10;
          lVar9 = lVar9 + 1;
        }
        _DAT_ffffff8008aa3c80 = 0;
      }
      FUN_ffffff8008683fb8(&DAT_ffffff8008aa3888);
      FUN_ffffff8008078998(0,0,lVar9);
      daif = uVar8;
    }
LAB_ffffff80080799c4:
    uVar8 = FUN_ffffff8008683c10(&DAT_ffffff8008aa3888);
    if (_DAT_ffffff8008aa41e8 != _DAT_ffffff8008aa3868) {
      bVar4 = true;
      _DAT_ffffff8008aa41e8 = _DAT_ffffff8008aa3868;
    }
    lVar16 = 0;
    if (_DAT_ffffff8008aa41f0 < _DAT_ffffff8008aa3860) {
      iVar7 = FUN_ffffff800827cc18
                        (0xffffff8008aa3dc0,s_____u_printk_messages_dropped____ffffff800878a848,
                         (int)_DAT_ffffff8008aa3860 - (int)_DAT_ffffff8008aa41f0);
      _DAT_ffffff8008aa41e0 = 0;
      lVar16 = (long)iVar7;
      _DAT_ffffff8008aa41f8 = _DAT_ffffff8008aa3870;
      _DAT_ffffff8008aa41f0 = _DAT_ffffff8008aa3860;
    }
    uVar12 = _DAT_ffffff8008aa3868;
    iVar7 = DAT_ffffff80089d30c8;
    lVar9 = DAT_ffffff80089d3040;
    cVar5 = DAT_ffffff80089bd970;
    if (_DAT_ffffff8008aa3868 != _DAT_ffffff8008aa41f0) {
      bVar3 = false;
      uVar15 = _DAT_ffffff8008aa41f0;
      uVar14 = _DAT_ffffff8008aa41e0;
      uVar13 = _DAT_ffffff8008aa41f8;
      do {
        lVar11 = lVar9 + (ulong)uVar13;
        uVar2 = *(ushort *)(lVar11 + 8);
        if (uVar2 == 0) {
          bVar1 = *(byte *)(lVar9 + 0xf);
          uVar6 = bVar1 & 0x1f;
          lVar11 = lVar9;
          if ((bVar1 & 1) == 0) {
LAB_ffffff8008079a48:
            if (((int)(uint)(bVar1 >> 5) < iVar7) || (cVar5 != '\0')) goto LAB_ffffff8008079a54;
            if (uVar2 != 0) goto LAB_ffffff8008079bbc;
          }
          uVar13 = (uint)*(ushort *)(lVar9 + 8);
        }
        else {
          bVar1 = *(byte *)(lVar11 + 0xf);
          uVar6 = bVar1 & 0x1f;
          if ((bVar1 & 1) == 0) goto LAB_ffffff8008079a48;
LAB_ffffff8008079bbc:
          uVar13 = uVar13 + uVar2;
        }
        uVar15 = uVar15 + 1;
        uVar14 = uVar6 & 0x1e;
        *(byte *)(lVar11 + 0xf) = *(byte *)(lVar11 + 0xf) & 0xe0 | (byte)uVar14;
        bVar3 = true;
        if (uVar15 == uVar12) {
          _DAT_ffffff8008aa41e0 = uVar14;
          _DAT_ffffff8008aa41f0 = uVar15;
          _DAT_ffffff8008aa41f8 = uVar13;
          break;
        }
      } while( true );
    }
    _DAT_ffffff8008aa3898 = 0;
    if (_DAT_ffffff8008aa41c8 != 0) {
      _DAT_ffffff8008aa41c8 = 0;
    }
    FUN_ffffff8008683fb8(&DAT_ffffff8008aa3888);
    FUN_ffffff8008071928(&DAT_ffffff80089d3098);
    FUN_ffffff8008683b40(&DAT_ffffff8008aa3888);
    uVar15 = _DAT_ffffff8008aa41f0;
    uVar12 = _DAT_ffffff8008aa3868;
    FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar8);
    if ((uVar15 == uVar12) || (iVar7 = FUN_ffffff80080784a0(), iVar7 == 0)) {
      if (bVar4) {
        FUN_ffffff80080797a0();
        return;
      }
      return;
    }
  } while( true );
LAB_ffffff8008079a54:
  if (bVar3) {
    _DAT_ffffff8008aa41e0 = uVar14;
    _DAT_ffffff8008aa41f0 = uVar15;
    _DAT_ffffff8008aa41f8 = uVar13;
  }
  lVar9 = FUN_ffffff8008078d20(lVar11,_DAT_ffffff8008aa41e0,0,lVar16 + -0x7ff755c240,0x400 - lVar16)
  ;
  if (_DAT_ffffff8008aa3cb0 == 0) {
    lVar17 = 0;
  }
  else {
    lVar10 = FUN_ffffff8008078618
                       (0xffffff8008aa4200,lVar11,_DAT_ffffff8008aa41f0,_DAT_ffffff8008aa41e0);
    lVar17 = FUN_ffffff8008077c98
                       (lVar10 + -0x7ff755be00,0x2000 - lVar10,
                        lVar11 + (ulong)*(ushort *)(lVar11 + 10) + 0x10,
                        *(undefined2 *)(lVar11 + 0xc),lVar11 + 0x10);
    lVar17 = lVar17 + lVar10;
  }
  uVar13 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)_DAT_ffffff8008aa41f8 + 8);
  _DAT_ffffff8008aa41f8 = uVar13 + _DAT_ffffff8008aa41f8;
  if (uVar13 == 0) {
    _DAT_ffffff8008aa41f8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
  }
  _DAT_ffffff8008aa41e0 = *(byte *)(lVar11 + 0xf) & 0x1f;
  _DAT_ffffff8008aa41f0 = _DAT_ffffff8008aa41f0 + 1;
  FUN_ffffff8008683fb8(&DAT_ffffff8008aa3888);
  FUN_ffffff8008078998(0xffffff8008aa4200,lVar17,lVar9 + lVar16);
  daif = uVar8;
  goto LAB_ffffff80080799c4;
}

