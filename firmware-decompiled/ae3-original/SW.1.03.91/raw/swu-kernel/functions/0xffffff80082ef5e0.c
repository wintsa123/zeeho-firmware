// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082ef5e0
// address: 0xffffff80082ef5e0
// body: available
// range: 0xffffff80082ef5e0-0xffffff80082ef983 inclusive
// range: 0xffffff80082ef988-0xffffff80082efaeb inclusive
// range: 0xffffff80082efaf0-0xffffff80082efb0b inclusive
// range: 0xffffff80082efb10-0xffffff80082efb47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082ef5e0(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uVar5;
  ushort uVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008437dd8(0,&DAT_ffffff80089f81e8);
  if (iVar4 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087af220);
  }
  uVar9 = 4;
  FUN_ffffff80082ef578(2,1);
  FUN_ffffff80082e5118(1);
  FUN_ffffff80082ef578(2,0);
  FUN_ffffff80082e5118(1);
  FUN_ffffff80082ef578(0x16,0x208b);
  FUN_ffffff80082ef578(0x18,0x603);
  FUN_ffffff80082e5118(1);
  FUN_ffffff80082ef578(0x18,0x613);
  FUN_ffffff80082ef578(6,0x1e);
  FUN_ffffff80082ef578(0x140,0);
  FUN_ffffff80082ef578(0x142,0);
  FUN_ffffff80082ef578(0x144,0);
  FUN_ffffff80082ef578(0x146,0);
  FUN_ffffff80082ef578(0x148,0);
  FUN_ffffff80082ef578(0x14a,0);
  FUN_ffffff80082ef578(0x14c,0);
  FUN_ffffff80082ef578(0x14e,0);
  FUN_ffffff80082ef578(0x150,0);
  FUN_ffffff80082ef578(0x152,0);
  FUN_ffffff80082ef578(0x100,2);
  FUN_ffffff80082ef578(0x102,0);
  FUN_ffffff80082ef578(0x104,2);
  FUN_ffffff80082ef578(0x106,0);
  FUN_ffffff80082ef578(0x108,2);
  FUN_ffffff80082ef578(0x10a,0);
  FUN_ffffff80082ef578(0x10c,2);
  FUN_ffffff80082ef578(0x10e,0);
  FUN_ffffff80082ef578(0x110,2);
  FUN_ffffff80082ef578(0x112,0);
  FUN_ffffff80082ef578(0x210,0x1644);
  FUN_ffffff80082ef578(0x212,0);
  FUN_ffffff80082ef578(0x214,4);
  FUN_ffffff80082ef578(0x216,0);
  FUN_ffffff80082ef578(0x218,0x2002);
  FUN_ffffff80082ef578(0x21a,0);
  FUN_ffffff80082ef578(0x21c,3);
  FUN_ffffff80082ef578(0x21e,0);
  FUN_ffffff80082ef578(0x220,0x603);
  FUN_ffffff80082ef578(0x222,0);
  FUN_ffffff80082ef578(0x224,18000);
  FUN_ffffff80082ef578(0x226,0);
  FUN_ffffff80082ef578(0x228,0xb);
  FUN_ffffff80082ef578(0x22a,0);
  FUN_ffffff80082ef578(0x22c,1);
  FUN_ffffff80082ef578(0x22e,0);
  FUN_ffffff80082ef578(0x230,5);
  FUN_ffffff80082ef578(0x232,0);
  FUN_ffffff80082ef578(0x234,0x1f);
  FUN_ffffff80082ef578(0x236,0);
  FUN_ffffff80082ef578(0x238,1);
  FUN_ffffff80082ef578(0x23a,0);
  FUN_ffffff80082ef578(0x23c,5);
  FUN_ffffff80082ef578(0x23e,4);
  FUN_ffffff80082ef578(0x204,1);
  FUN_ffffff80082ef578(0x206,0);
  FUN_ffffff80082ef578(0x620,1);
  FUN_ffffff80082ef578(0x622,0xd);
  FUN_ffffff80082ef578(0x624,8);
  FUN_ffffff80082ef578(0x626,0x500);
  FUN_ffffff80082ef578(0x628,0x127);
  FUN_ffffff80082ef578(0x62a,0x10c);
  FUN_ffffff80082ef578(0x62c,0x960);
  FUN_ffffff80082ef578(0x518,1);
  FUN_ffffff80082ef578(0x51a,0);
  puVar11 = (undefined2 *)&DAT_ffffff80086d6e97;
  do {
    if (uVar9 == 0xfe) {
      FUN_ffffff80082e5118(*(undefined1 *)((long)puVar11 + 1));
    }
    else if (uVar9 < 2) {
      if (uVar9 == 0) {
        uVar6 = (ushort)*(byte *)((long)puVar11 + -7);
        uVar5 = 0x1005;
      }
      else {
        uVar5 = 0x1015;
        uVar6 = CONCAT11(*(undefined1 *)((long)puVar11 + 1),*(undefined1 *)((long)puVar11 + -7));
      }
      FUN_ffffff80082ef578(0x602,uVar5);
      FUN_ffffff80082ef578(0x604,0);
      FUN_ffffff80082ef578(0x610,uVar6);
      FUN_ffffff80082ef578(0x600,1);
      FUN_ffffff80082e5118(1);
    }
    else {
      uVar1 = uVar9 + 1;
      uVar10 = uVar1 >> 1;
      if ((uVar1 & 1) != 0) {
        uVar10 = (uVar1 >> 1) + 1;
      }
      uVar10 = uVar10 & 0xffff;
      FUN_ffffff80082ef578(8,1);
      FUN_ffffff80082ef578(0x50,0x39);
      FUN_ffffff80082ef578(0x22,uVar1);
      FUN_ffffff80082ef578(0xe0,0x8000);
      if (uVar10 != 0) {
        uVar12 = 0;
        uVar7 = 0;
        puVar8 = puVar11;
LAB_ffffff80082ef9b4:
        do {
          if (uVar7 == 0) {
            uVar3 = CONCAT11(*(undefined1 *)((long)puVar11 + 1),*(undefined1 *)((long)puVar11 + -7))
            ;
          }
          else {
            if (uVar9 == uVar12) {
              uVar2 = *(undefined1 *)puVar8;
              puVar8 = puVar8 + 1;
              uVar12 = uVar12 + 2;
              uVar7 = uVar7 + 1 & 0xffff;
              FUN_ffffff80082ef578(0xe8,uVar2);
              if (uVar7 == uVar10) break;
              goto LAB_ffffff80082ef9b4;
            }
            uVar3 = *puVar8;
          }
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 + 2;
          FUN_ffffff80082ef578(0xe8,uVar3);
          uVar7 = uVar7 + 1 & 0xffff;
        } while (uVar7 != uVar10);
      }
      if ((uVar1 & 3) != 0) {
        FUN_ffffff80082ef578(0xe8,0);
      }
      FUN_ffffff80082ef578(0xe0,0xe000);
      FUN_ffffff80082e5118(1);
      FUN_ffffff80082ef578(0xe0,0x2000);
      FUN_ffffff80082ef578(0xe0,0);
      FUN_ffffff80082e5158(0x14);
    }
    uVar9 = *(uint *)((long)puVar11 + 0x55);
    puVar11 = puVar11 + 0x2c;
    if (uVar9 == 0xff) {
      FUN_ffffff80082ef578(0x500,0x86);
      FUN_ffffff80082ef578(0x502,0xa300);
      FUN_ffffff80082ef578(0x500,0x8000);
      FUN_ffffff80082ef578(0x502,0xc300);
      FUN_ffffff80082ef578(8,0x37);
      FUN_ffffff80082ef578(0x50,0x3e);
      FUN_ffffff80082ef578(0x32,0);
      FUN_ffffff80082ef578(4,0x44);
      return;
    }
  } while( true );
}

