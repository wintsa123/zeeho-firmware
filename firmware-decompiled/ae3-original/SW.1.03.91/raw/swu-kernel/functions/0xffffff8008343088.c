// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ace850 的操作。
// rea decompile_all
// name: FUN_ffffff8008343088
// address: 0xffffff8008343088
// body: available
// range: 0xffffff8008343088-0xffffff800834312b inclusive
// range: 0xffffff8008343130-0xffffff8008343413 inclusive
// range: 0xffffff8008343418-0xffffff800834343b inclusive
// range: 0xffffff8008343440-0xffffff8008343463 inclusive
// range: 0xffffff8008343468-0xffffff8008343473 inclusive
// range: 0xffffff8008343478-0xffffff80083434d3 inclusive
// range: 0xffffff80083434d8-0xffffff80083434ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008343088(undefined8 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008acd7e0);
  if (param_2 != 1) goto LAB_ffffff80083430d4;
  local_10 = (ulong)param_4;
  local_8 = (ulong)param_3 << 0x20;
  lVar8 = *(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28);
  lVar11 = *(long *)(lVar8 + 0x90);
  if ((lVar11 != 0) && (*(long *)(lVar11 + 0x288) == 0)) {
    *(long *)(lVar11 + 0x288) = lVar8;
  }
  DAT_ffffff8008acd760 = param_4 == 2;
  lVar5 = (ulong)*(ushort *)(lVar8 + 0x168) * 5;
  DAT_ffffff8008a422d0 = &DAT_ffffff8008acd5f0 + lVar5;
  bVar2 = *(byte *)(lVar5 + -0x7ff7532a0d) & 0x70;
  local_18 = lVar8;
  if (bVar2 == 0x20) {
    if (param_3 < 0x80) {
      bVar6 = true;
      FUN_ffffff8008341c68(lVar8,(uint)(param_4 == 0) << 7 | param_3);
      if ((DAT_ffffff8008a422d0[3] & 0x70) == 0x10) {
LAB_ffffff800834338c:
        bVar6 = true;
        FUN_ffffff8008341c68(lVar8,param_3 | (uint)(param_4 == 0) << 7);
      }
    }
    else {
      if (param_3 < 0x100) {
        iVar7 = FUN_ffffff8008077c60(s_kbd_keycode_ffffff80086e8270);
        if (iVar7 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b41f8,param_3);
        }
        if ((DAT_ffffff8008a422d0[3] & 0x70) == 0x10) goto LAB_ffffff80083433d0;
      }
      bVar6 = true;
    }
  }
  else {
    bVar6 = false;
    if (bVar2 == 0x10) {
      if (param_3 < 0x80) goto LAB_ffffff800834338c;
LAB_ffffff80083433d0:
      bVar6 = true;
      FUN_ffffff8008341c68(lVar8,(ulong)(param_4 == 0) << 7);
      FUN_ffffff8008341c68(lVar8,param_3 >> 7 | 0x80);
      FUN_ffffff8008341c68(lVar8,param_3 | 0x80);
    }
  }
  if (param_4 == 0) {
    FUN_ffffff800826f450(param_3,0xffffff8008acd778);
  }
  else {
    FUN_ffffff800826f480();
  }
  if ((DAT_ffffff8008acd760 == '\0') ||
     (((DAT_ffffff8008a422d0[4] >> 2 & 1) != 0 &&
      (((lVar11 == 0 || ((*(uint *)(lVar11 + 0x13c) >> 3 & 1) != 0)) ||
       (iVar7 = FUN_ffffff8008337e98(lVar11), iVar7 == 0)))))) {
    uVar3 = (DAT_ffffff8008a422d0[1] | _DAT_ffffff8008acd764) ^ (uint)*DAT_ffffff8008a422d0;
    local_10 = CONCAT44(uVar3,(undefined4)local_10);
    lVar11 = (&DAT_ffffff8008a44538)[(int)uVar3];
    local_8 = CONCAT44(local_8._4_4_,(uint)(DAT_ffffff8008a422d0[2] >> 1)) & 0xffffffff0000000f;
    iVar7 = FUN_ffffff8008044ec0(0xffffff8008acd730,1,&local_18);
    if (iVar7 == 0x8001 || lVar11 == 0) {
      FUN_ffffff8008044ec0(0xffffff8008acd730,2,&local_18);
      FUN_ffffff8008342068();
      DAT_ffffff8008a422d0[1] = 0;
    }
    else {
      if (param_3 < 0x100) {
        uVar4 = *(ushort *)(lVar11 + (ulong)param_3 * 2);
        uVar9 = (uint)uVar4;
        if (uVar4 >> 8 < 0xf0) {
          local_8 = (ulong)CONCAT24(uVar4,(undefined4)local_8);
          iVar7 = FUN_ffffff8008044ec0(0xffffff8008acd730,3,&local_18);
          if ((iVar7 != 0x8001) && (bVar6 < (param_4 != 0))) {
            FUN_ffffff80083429a0(lVar8,uVar4);
          }
          goto LAB_ffffff80083430d4;
        }
        uVar1 = (uVar4 >> 8) + 0x10;
        uVar10 = uVar1 & 0xff;
        if ((((uVar1 & 0xff) == 0xb) && (uVar10 = 0, (DAT_ffffff8008a422d0[2] >> 3 & 1) != 0)) &&
           ((&DAT_ffffff8008a44538)[(int)(uVar3 ^ 1)] != 0)) {
          uVar9 = (uint)*(ushort *)((&DAT_ffffff8008a44538)[(int)(uVar3 ^ 1)] + (ulong)param_3 * 2);
        }
      }
      else {
        if (7 < param_3 - 0x1f1) goto LAB_ffffff80083430d4;
        uVar10 = 0xe;
        uVar9 = ((param_3 - 0x1f0 | 0xe00) ^ 0xfffff000) & 0xffff;
      }
      local_8 = CONCAT44(uVar9,(undefined4)local_8);
      iVar7 = FUN_ffffff8008044ec0(0xffffff8008acd730,4,&local_18);
      if ((iVar7 != 0x8001) &&
         (((!bVar6 && ((DAT_ffffff8008a422d0[3] & 0x70) != 0x40)) || (uVar10 == 2 || uVar10 == 7))))
      {
        (*(code *)(&PTR_FUN_ffffff80086e8280)[(int)uVar10])(lVar8,uVar9,param_4 == 0);
        local_8 = CONCAT44(local_8._4_4_,(uint)(DAT_ffffff8008a422d0[2] >> 1)) & 0xffffffff0000000f;
        FUN_ffffff8008044ec0(0xffffff8008acd730,5,&local_18);
        if (uVar10 != 0xc) {
          DAT_ffffff8008a422d0[1] = 0;
        }
      }
    }
  }
LAB_ffffff80083430d4:
  FUN_ffffff8008683fb8(0xffffff8008acd7e0);
  iVar7 = FUN_ffffff800826f530(0,&DAT_ffffff8008a422e8);
  if (iVar7 == 0) {
    FUN_ffffff8008026910(&DAT_ffffff8008a422e0);
  }
  _DAT_ffffff8008ace850 = 1;
  FUN_ffffff8008349578();
  return;
}

