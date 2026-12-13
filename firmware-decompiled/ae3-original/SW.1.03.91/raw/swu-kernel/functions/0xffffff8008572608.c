// 功能：功能未能确认；根据 *(ushort *)((long)puVar5 + 2) & 0x3fff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008572608
// address: 0xffffff8008572608
// body: available
// range: 0xffffff8008572608-0xffffff800857273b inclusive
// range: 0xffffff8008572740-0xffffff800857278b inclusive
// range: 0xffffff8008572790-0xffffff80085727ab inclusive
// range: 0xffffff80085727b0-0xffffff80085727bb inclusive
// range: 0xffffff80085727c0-0xffffff80085727fb inclusive
// range: 0xffffff8008572800-0xffffff800857280b inclusive
// range: 0xffffff8008572810-0xffffff800857281b inclusive
// range: 0xffffff8008572820-0xffffff800857282b inclusive
// range: 0xffffff8008572830-0xffffff800857283b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008572608(undefined8 param_1,long param_2,uint *param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined8 uVar4;
  uint *puVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  if (0x1b < *param_3) {
    puVar5 = param_3 + 7;
    uVar4 = FUN_ffffff8008298670(puVar5,*param_3 - 0x1c,0x19,&DAT_ffffff80087068e8);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    *param_4 = 0;
    param_4[1] = 0;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    *(undefined1 *)param_4 = *(undefined1 *)((long)param_3 + 0x11);
    *(undefined1 *)((long)param_4 + 1) = *(undefined1 *)((long)param_3 + 0x13);
    *(uint *)(param_4 + 1) = (uint)(byte)param_3[5];
    *(undefined1 *)((long)param_4 + 2) = *(undefined1 *)((long)param_3 + 0x15);
    *(undefined1 *)((long)param_4 + 3) = *(undefined1 *)((long)param_3 + 0x16);
    bVar3 = *(byte *)((long)param_3 + 0x17);
    *(byte *)((long)param_4 + 4) = bVar3;
    *(uint *)(param_4 + 3) = param_3[6];
    *(uint *)((long)param_4 + 0x44) = (uint)*(ushort *)((long)param_3 + 6);
    uVar2 = *(undefined4 *)(param_2 + 0x34);
    param_4[9] = param_3;
    param_4[10] = param_1;
    *(undefined4 *)(param_4 + 0xb) = uVar2;
    if (bVar3 < 0xc) {
      iVar6 = *param_3 - 0x1c;
      if (((3 < iVar6) && (3 < (ushort)param_3[7])) && ((int)(uint)(ushort)param_3[7] <= iVar6)) {
        do {
          switch(*(ushort *)((long)puVar5 + 2) & 0x3fff) {
          case 1:
            *(uint *)((long)param_4 + 0xc) = puVar5[1];
            break;
          case 4:
            *(uint *)((long)param_4 + 0x14) = puVar5[1];
            break;
          case 5:
            *(uint *)(param_4 + 2) = puVar5[1];
            break;
          case 6:
            *(uint *)((long)param_4 + 0x1c) = puVar5[1];
            break;
          case 7:
            *(uint *)(param_4 + 4) = puVar5[1];
            break;
          case 8:
            param_4[5] = puVar5 + 1;
            *(uint *)(param_4 + 7) = (ushort)*puVar5 - 4;
            break;
          case 9:
            param_4[6] = puVar5 + 1;
            *(uint *)((long)param_4 + 0x3c) = (ushort)*puVar5 - 4;
            break;
          case 0xb:
            *(uint *)(param_4 + 8) = puVar5[1];
            break;
          case 0xf:
            *(uint *)(param_4 + 1) = puVar5[1];
            break;
          case 0x15:
            *(short *)(param_4 + 0xd) = (short)puVar5[1];
            return 0xffffffa1;
          case 0x16:
            param_4[0xc] = puVar5;
          }
          uVar1 = (ushort)*puVar5 + 3 & 0xfffffffc;
          iVar6 = iVar6 - uVar1;
          puVar5 = (uint *)((long)puVar5 + (long)(int)uVar1);
        } while (((3 < iVar6) && (3 < (ushort)*puVar5)) && ((int)(uint)(ushort)*puVar5 <= iVar6));
      }
      return 0;
    }
  }
  return 0xffffffea;
}

