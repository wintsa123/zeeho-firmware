// 功能：功能未能确认；可见触发软件断点、发送本地事件的操作。
// rea decompile_all
// name: FUN_ffffff80080a9940
// address: 0xffffff80080a9940
// body: available
// range: 0xffffff80080a9940-0xffffff80080a9a33 inclusive
// range: 0xffffff80080a9a38-0xffffff80080a9c37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080a9940(ulong *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  
  FUN_ffffff8008014090();
  lVar4 = tpidr_el1;
  uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar4);
  uVar7 = uVar3 + 0x3f;
  if (-1 < (int)uVar3) {
    uVar7 = uVar3;
  }
  if ((((((&DAT_ffffff80089bd8c8)[(int)uVar7 >> 6] >> ((ulong)uVar3 & 0x3f) & 1) != 0) &&
       (uVar9 = daif, ((uint)uVar9 >> 7 & 1) != 0)) && (_DAT_ffffff8008aa3cb4 == 0)) &&
     ((DAT_ffffff80089bd880 == '\0' && (DAT_ffffff8008a8b56c == '\0')))) {
    DAT_ffffff8008a8b56c = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a9a34);
    (*pcVar5)();
  }
  uVar9 = FUN_ffffff80082714a8(0xffffffff,param_1,&DAT_ffffff80089bd8c8);
  uVar7 = (uint)uVar9;
  if (uVar3 == uVar7) {
    uVar7 = FUN_ffffff80082714a8(uVar9,param_1,&DAT_ffffff80089bd8c8);
  }
  if ((int)uVar7 < DAT_ffffff80089bda00) {
    uVar9 = FUN_ffffff80082714a8(uVar7,param_1,&DAT_ffffff80089bd8c8);
    uVar8 = (uint)uVar9;
    if (uVar3 == uVar8) {
      uVar8 = FUN_ffffff80082714a8(uVar9,param_1,&DAT_ffffff80089bd8c8);
    }
    if (DAT_ffffff80089bda00 <= (int)uVar8) {
      FUN_ffffff80080a9550(uVar7,param_2,param_3,param_4);
      return;
    }
    lVar4 = tpidr_el1;
    puVar10 = (ulong *)(&DAT_ffffff8008984788 + lVar4);
    *puVar10 = DAT_ffffff80089bd8c8 & 0xf & *param_1;
    FUN_ffffff800826f450((ulong)uVar3,puVar10);
    iVar6 = FUN_ffffff800828b4a8(*(ulong *)(&DAT_ffffff8008984788 + lVar4) & 0xf);
    if (iVar6 != 0) {
      iVar6 = -1;
      while (iVar6 = FUN_ffffff80082858d0(puVar10,4,(long)(iVar6 + 1)), iVar6 < DAT_ffffff80089bda00
            ) {
        lVar2 = *(long *)(&DAT_ffffff8008984780 + lVar4) + (&DAT_ffffff80089be8c8)[iVar6];
        puVar1 = (uint *)(lVar2 + 0x18);
        uVar7 = *puVar1;
        while ((uVar7 & 1) != 0) {
          SendEventLocally();
          WaitForEvent();
          if (*puVar1 == uVar7) {
            WaitForEvent();
          }
          uVar7 = *puVar1;
        }
        *(uint *)(lVar2 + 0x18) = *(uint *)(lVar2 + 0x18) | 1;
        DataMemoryBarrier(2,2);
        if (param_4 != '\0') {
          *(uint *)(lVar2 + 0x18) = *(uint *)(lVar2 + 0x18) | 2;
        }
        *(undefined8 *)(lVar2 + 8) = param_2;
        *(undefined8 *)(lVar2 + 0x10) = param_3;
        FUN_ffffff8008285990(lVar2,lVar2,&DAT_ffffff8008984680 + (&DAT_ffffff80089be8c8)[iVar6]);
      }
      FUN_ffffff8008010d10(puVar10);
      if (param_4 != '\0') {
        iVar6 = -1;
        while (iVar6 = FUN_ffffff80082858d0(puVar10,4,(long)(iVar6 + 1)),
              iVar6 < DAT_ffffff80089bda00) {
          puVar1 = (uint *)(*(long *)(&DAT_ffffff8008984780 + lVar4) +
                            (&DAT_ffffff80089be8c8)[iVar6] + 0x18);
          uVar7 = *puVar1;
          while ((uVar7 & 1) != 0) {
            SendEventLocally();
            WaitForEvent();
            if (*puVar1 == uVar7) {
              WaitForEvent();
            }
            uVar7 = *puVar1;
          }
        }
      }
    }
  }
  return;
}

