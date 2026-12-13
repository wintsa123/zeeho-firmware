// 功能：功能未能确认；检查 *puVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083a0e28
// address: 0xffffff80083a0e28
// body: available
// range: 0xffffff80083a0e28-0xffffff80083a0f2b inclusive
// range: 0xffffff80083a0f30-0xffffff80083a0f73 inclusive
// range: 0xffffff80083a0f78-0xffffff80083a114b inclusive
// range: 0xffffff80083a1150-0xffffff80083a1283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083a0e28(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_4;
  
  lVar1 = param_1 + 0x2700;
  FUN_ffffff8008014090();
  bVar4 = FUN_ffffff800839dd38(6);
  uVar5 = FUN_ffffff800839dd38(7);
  FUN_ffffff800839dd70(0,4);
  iVar7 = FUN_ffffff800839dd38(0);
  if (param_4 < param_3) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087bc180,s_read_one_frame_ffffff80086ec988,0x82,param_3,param_4);
    iVar7 = -0x16;
  }
  else {
    lVar2 = param_1 + 0x1d90;
    iVar9 = 0;
    while (puVar3 = (ulong *)sp_el0, (*puVar3 & 1) == 0) {
      while (_DAT_ffffff8008ad0c70 < param_3) {
        iVar8 = FUN_ffffff80083a1400(lVar2);
        if (iVar8 == 0) {
          iVar8 = FUN_ffffff80083a1580(lVar2,param_2 + _DAT_ffffff8008ad0c70);
          if (iVar8 < 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087bc1c0,s_read_one_frame_ffffff80086ec988,0xa2);
            return -1;
          }
          iVar9 = 0;
          _DAT_ffffff8008ad0c70 = iVar8 + _DAT_ffffff8008ad0c70;
          break;
        }
        iVar9 = iVar9 + 1;
        if (5 < iVar9) {
          FUN_ffffff80080928a0(0x1e);
          return -1;
        }
        FUN_ffffff80080928a0(10);
        puVar3 = (ulong *)sp_el0;
        if ((*puVar3 & 1) != 0) goto LAB_ffffff80083a0f0c;
      }
      cVar6 = FUN_ffffff800839e6b0(param_2,_DAT_ffffff8008ad0c70,&local_4);
      if (cVar6 == '\0') {
        _DAT_ffffff8008ad0c70 = local_4;
      }
      else {
        _DAT_ffffff8008ad0c70 = local_4;
        if (param_3 <= local_4) {
          FUN_ffffff800839e218(lVar1,param_2,0,4);
          FUN_ffffff800839e180(lVar1,0,4);
          cVar6 = FUN_ffffff800839e298(lVar1,1,4);
          if (cVar6 == '\0') {
            FUN_ffffff80080fcfec(&DAT_ffffff80087bc200,s_read_one_frame_ffffff80086ec988,0xbc);
            FUN_ffffff800839e650(param_2,&DAT_ffffff8008ad0c70);
          }
          else {
            for (; _DAT_ffffff8008ad0c70 < *(short *)(param_1 + 0x270c) + param_3;
                _DAT_ffffff8008ad0c70 = iVar8 + _DAT_ffffff8008ad0c70) {
              while( true ) {
                iVar9 = iVar9 + 1;
                iVar8 = FUN_ffffff80083a1400(lVar2);
                if (iVar8 == 0) break;
                if (5 < iVar9) {
                  FUN_ffffff80080928a0(10);
                  return -1;
                }
                FUN_ffffff80080928a0(5);
                if (*(short *)(param_1 + 0x270c) + param_3 <= _DAT_ffffff8008ad0c70)
                goto LAB_ffffff80083a1010;
              }
              iVar9 = 0;
              iVar8 = FUN_ffffff80083a1580(lVar2,param_2 + _DAT_ffffff8008ad0c70);
              if (iVar8 < 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087bc238,s_read_one_frame_ffffff80086ec988,0xdb);
                return -1;
              }
            }
LAB_ffffff80083a1010:
            iVar8 = FUN_ffffff800839dd70(0,4);
            FUN_ffffff800839e130(lVar1,param_2 + iVar8,5,*(undefined2 *)(param_1 + 0x270c));
            iVar8 = *(short *)(param_1 + 0x270c) + iVar8;
            FUN_ffffff800839e130(lVar1,param_2 + iVar8,6,bVar4);
            iVar8 = iVar8 + (uint)bVar4;
            FUN_ffffff800839e180(lVar1,6);
            cVar6 = FUN_ffffff800839da18(param_2 + iVar7,iVar8 - iVar7);
            if (cVar6 == '\0') {
              FUN_ffffff80080fcfec(&DAT_ffffff80087bc278,s_read_one_frame_ffffff80086ec988,0xf6);
              FUN_ffffff800839e650(param_2,&DAT_ffffff8008ad0c70);
            }
            else {
              FUN_ffffff800839e130(lVar1,param_2 + iVar8,7,uVar5);
              FUN_ffffff800839e180(lVar1,7);
              cVar6 = FUN_ffffff800839e298(lVar1,7);
              if (cVar6 != '\0') {
                FUN_ffffff8008270300
                          (param_1 + 0x1000,param_2,(long)(*(short *)(param_1 + 0x270c) + param_3));
                iVar7 = *(short *)(param_1 + 0x270c) + param_3;
                iVar9 = iVar7;
                if (iVar7 < _DAT_ffffff8008ad0c70) {
                  do {
                    iVar8 = iVar9 + 1;
                    *(undefined1 *)(param_2 + (iVar9 - iVar7)) = *(undefined1 *)(param_2 + iVar9);
                    iVar9 = iVar8;
                  } while (iVar8 < _DAT_ffffff8008ad0c70);
                  iVar7 = *(short *)(param_1 + 0x270c) + param_3;
                }
                _DAT_ffffff8008ad0c70 = _DAT_ffffff8008ad0c70 - iVar7;
                return iVar7;
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087bc2a8,s_read_one_frame_ffffff80086ec988,0xfe);
              FUN_ffffff800839e650(param_2,&DAT_ffffff8008ad0c70);
            }
          }
        }
      }
    }
LAB_ffffff80083a0f0c:
    iVar7 = -3;
  }
  return iVar7;
}

