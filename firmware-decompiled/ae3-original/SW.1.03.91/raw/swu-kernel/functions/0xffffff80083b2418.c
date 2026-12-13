// 功能：功能未能确认；可见将 0 写入 param_8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80083b2418
// address: 0xffffff80083b2418
// body: available
// range: 0xffffff80083b2418-0xffffff80083b2673 inclusive
// range: 0xffffff80083b2678-0xffffff80083b26c3 inclusive
// range: 0xffffff80083b26c8-0xffffff80083b26db inclusive
// range: 0xffffff80083b26e0-0xffffff80083b279f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b2418
               (long param_1,undefined1 param_2,int param_3,byte *param_4,int param_5,
               undefined4 param_6,int param_7,int *param_8,byte *param_9)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 uVar7;
  int iVar8;
  byte local_18 [8];
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  param_8[0] = 0;
  param_8[1] = 0;
  param_8[2] = 0;
  if (param_9 == (byte *)0x0) {
    param_9 = local_18;
  }
  local_8 = 0;
  bVar1 = *(byte *)(param_1 + 0x132);
  local_10 = (ulong)(CONCAT11((char)param_3,param_2) & 0xff18) << 8;
  iVar8 = param_7;
  do {
    if ((bVar1 & 1) != 0) {
      if (param_5 < 8) {
        lVar6 = 8;
        uVar7 = 8;
        param_5 = 8;
      }
      else {
        uVar7 = (undefined1)param_5;
        lVar6 = (long)param_5;
      }
      local_8 = CONCAT31(local_8._1_3_,uVar7);
      local_10 = CONCAT71(local_10._1_7_,0x5a);
      FUN_ffffff8008270600(param_4,0,lVar6);
      uVar3 = FUN_ffffff80083b22d0(param_1,&local_10,2,param_4,param_5,param_9,param_6,param_7,0,0);
      if ((uVar3 & 0xee) == 0) {
        uVar4 = (uint)*param_4;
        if (*param_4 == 0x86) {
          uVar5 = (uint)param_4[1];
          bVar2 = true;
          uVar7 = 8;
          if (param_4[1] == 0xb) goto LAB_ffffff80083b2528;
        }
        else {
          uVar5 = (uint)param_4[1];
          uVar7 = 8;
        }
      }
      else {
        uVar4 = (uint)uVar3 & 0xfe;
        if (uVar4 != 0x14 && uVar4 != 0x22) {
          if ((((((uint)uVar3 >> 0x1b & 1) != 0) && ((*param_9 & 0x70) == 0x70)) &&
              (param_9[1] == 5)) && ((param_9[2] == 0x20 && (param_9[3] == 0)))) {
            *(byte *)(param_1 + 0x132) = *(byte *)(param_1 + 0x132) & 0xfe;
            goto LAB_ffffff80083b25d0;
          }
          goto LAB_ffffff80083b2638;
        }
        bVar2 = true;
        uVar7 = 8;
LAB_ffffff80083b2694:
        uVar4 = (uint)*param_4;
        if ((*param_4 == 0x86) && (param_4[1] == 0xb)) {
LAB_ffffff80083b2528:
          if ((param_3 - 6U & 0xfffffffd) == 0) {
            *(undefined1 *)((long)param_8 + 6) = 0;
            *(undefined1 *)((long)param_8 + 7) = 0;
            *(byte *)((long)param_8 + 9) = *(byte *)((long)param_8 + 9) & 0xfe;
            *(undefined2 *)(param_8 + 1) = 0;
            *param_8 = 0xd;
            uVar7 = 0;
            goto LAB_ffffff80083b2568;
          }
          uVar4 = 0x86;
        }
        if (!bVar2) goto LAB_ffffff80083b2540;
        uVar5 = (uint)param_4[1];
      }
      *param_8 = uVar5 + uVar4 * 0x100 + 2;
      *(byte *)((long)param_8 + 6) = param_4[2];
      *(byte *)((long)param_8 + 7) = param_4[3];
      *(byte *)((long)param_8 + 9) = *(byte *)((long)param_8 + 9) & 0xfe | param_4[4] & 1;
      *(ushort *)(param_8 + 1) = CONCAT11(param_4[6],param_4[7]);
LAB_ffffff80083b2568:
      *(undefined1 *)(param_8 + 2) = uVar7;
      return;
    }
LAB_ffffff80083b25d0:
    if (param_5 < 4) {
      lVar6 = 4;
      uVar7 = 4;
      param_5 = 4;
    }
    else {
      uVar7 = (undefined1)param_5;
      lVar6 = (long)param_5;
    }
    local_10._0_5_ = CONCAT14(uVar7,(undefined4)local_10);
    local_10 = CONCAT71(local_10._1_7_,0x1a);
    FUN_ffffff8008270600(param_4,0,lVar6);
    uVar3 = FUN_ffffff80083b22d0(param_1,&local_10,2,param_4,param_5,param_9,param_6,param_7,0,0);
    uVar4 = (uint)uVar3 & 0xfe;
    if ((uVar3 & 0xee) == 0) {
      uVar4 = (uint)*param_4;
      if ((uVar4 == 0x86) && (param_4[1] == 0xb)) {
        bVar2 = false;
        uVar7 = 4;
        goto LAB_ffffff80083b2528;
      }
      uVar7 = 4;
LAB_ffffff80083b2540:
      *param_8 = uVar4 + 1;
      *(byte *)((long)param_8 + 6) = param_4[1];
      *(byte *)((long)param_8 + 7) = param_4[2];
      *(ushort *)(param_8 + 1) = (ushort)param_4[3];
      goto LAB_ffffff80083b2568;
    }
    if (uVar4 == 0x22 || uVar4 == 0x14) {
      bVar2 = false;
      uVar7 = 4;
      goto LAB_ffffff80083b2694;
    }
LAB_ffffff80083b2638:
    if (((uint)(uVar3 >> 1) & 0x7f) != 1) {
      return;
    }
    if ((*param_9 & 0x70) != 0x70) {
      return;
    }
    if (param_9[1] != 6 || iVar8 == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x132);
    iVar8 = iVar8 + -1;
  } while( true );
}

