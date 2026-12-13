// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081b41a8
// address: 0xffffff80081b41a8
// body: available
// range: 0xffffff80081b41a8-0xffffff80081b4253 inclusive
// range: 0xffffff80081b42f8-0xffffff80081b4443 inclusive
// range: 0xffffff80081b4448-0xffffff80081b4463 inclusive
// range: 0xffffff80081b4468-0xffffff80081b44bf inclusive
// range: 0xffffff80081b44c8-0xffffff80081b451b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081b41a8(uint param_1,long param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  uint *puVar10;
  ushort *puVar11;
  long lVar12;
  undefined2 local_40;
  undefined2 local_3e;
  undefined8 local_38;
  undefined8 uStack_30;
  int local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff80081b0708();
  if (lVar7 == 0) {
    return -0x25;
  }
  lVar8 = sp_el0;
  puVar11 = *(ushort **)(*(long *)(param_2 + 0x18) + 0x30);
  bVar4 = 0xffffffffffffffdf < param_4;
  uVar1 = param_4 + 0x20;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
    puVar9 = &local_40;
    lVar8 = 0x20;
  }
  else {
    lVar8 = FUN_ffffff800826f680(&local_40,param_4,0x20);
    if (lVar8 == 0) {
      if (((((uint)*(undefined8 *)(*(long *)(puVar11 + 0x14) + 0x50) >> 6 & 1) != 0) &&
          ((*puVar11 & 0x408) == 0x400)) &&
         (iVar5 = -0xb, 0 < *(int *)(*(long *)(param_2 + 0xf0) + 0x1c))) goto LAB_ffffff80081b4230;
      local_20 = (ulong)CONCAT22(local_3e,local_40);
      uStack_8 = 0;
      local_18 = local_38;
      local_10 = uStack_30;
      iVar5 = FUN_ffffff80081af660(param_2,lVar7,&local_20);
      if (iVar5 != 0) goto LAB_ffffff80081b4230;
      if (*(char *)(lVar7 + 0x44) == '\0') {
        uVar6 = *(uint *)(*(long *)(lVar7 + 0x70) + 0x44);
joined_r0xffffff80081b44d0:
        if ((uVar6 & 1) != 0) goto LAB_ffffff80081b4378;
      }
      else {
        if (*(char *)(lVar7 + 0x44) == '\x01') {
          uVar6 = *(uint *)(*(long *)(lVar7 + 0x70) + 0x44) >> 1;
          goto joined_r0xffffff80081b44d0;
        }
LAB_ffffff80081b4378:
        if (param_3 == 0x25) {
          iVar5 = -0x16;
          if (local_28 != 0) goto LAB_ffffff80081b4230;
          param_3 = 6;
          *(long *)(lVar7 + 0x38) = param_2;
          *(uint *)(lVar7 + 0x40) = *(uint *)(lVar7 + 0x40) | 0x400;
        }
        else {
          if (param_3 == 0x26) {
            iVar5 = -0x16;
            if (local_28 != 0) goto LAB_ffffff80081b4230;
            *(long *)(lVar7 + 0x38) = param_2;
            uVar6 = *(uint *)(lVar7 + 0x40) | 0x400;
          }
          else {
            if (param_3 != 7) goto LAB_ffffff80081b4390;
            uVar6 = *(uint *)(lVar7 + 0x40);
          }
          param_3 = 7;
          *(uint *)(lVar7 + 0x40) = uVar6 | 0x80;
        }
LAB_ffffff80081b4390:
        iVar5 = FUN_ffffff80081b2630(param_2,param_3,lVar7);
        if (((iVar5 != 0) || (*(char *)(lVar7 + 0x44) == '\x02')) ||
           ((*(uint *)(lVar7 + 0x40) >> 10 & 1) != 0)) goto LAB_ffffff80081b4230;
        lVar8 = sp_el0;
        lVar12 = 0;
        FUN_ffffff8008683b40(*(long *)(lVar8 + 0x600) + 0x80);
        puVar10 = *(uint **)(*(long *)(lVar8 + 0x600) + 0x20);
        uVar6 = *puVar10;
        if (param_1 < uVar6) {
          lVar12 = *(long *)(*(long *)(puVar10 + 2) +
                            (ulong)(param_1 & -(uint)(param_1 < uVar6)) * 8);
        }
        lVar8 = sp_el0;
        FUN_ffffff8008683fb8(*(long *)(lVar8 + 0x600) + 0x80);
        if (param_2 == lVar12) goto LAB_ffffff80081b4230;
        *(undefined1 *)(lVar7 + 0x44) = 2;
        iVar5 = FUN_ffffff80081b2630(param_2,param_3,lVar7);
        if ((iVar5 != 0) && (DAT_ffffff8008a8b634 == '\0')) {
          DAT_ffffff8008a8b634 = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b44c0);
          (*pcVar3)();
        }
      }
      iVar5 = -9;
      goto LAB_ffffff80081b4230;
    }
    puVar9 = (undefined2 *)((long)&local_20 - lVar8);
  }
  iVar5 = -0xe;
  FUN_ffffff8008270600(puVar9,0,lVar8);
LAB_ffffff80081b4230:
  FUN_ffffff80081b0780(lVar7);
  return iVar5;
}

