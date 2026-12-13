// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x1e8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008331df8
// address: 0xffffff8008331df8
// body: available
// range: 0xffffff8008331df8-0xffffff8008331e6b inclusive
// range: 0xffffff8008331e70-0xffffff800833200b inclusive
// range: 0xffffff8008332010-0xffffff80083320b3 inclusive
// range: 0xffffff80083320b8-0xffffff8008332103 inclusive
// range: 0xffffff8008332108-0xffffff8008332113 inclusive
// range: 0xffffff8008332118-0xffffff80083322cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008331df8(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 *puVar8;
  code *pcVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  char *local_8;
  
  FUN_ffffff8008014090();
  lVar11 = **(long **)(param_2 + 200);
  iVar5 = FUN_ffffff8008330148(lVar11,param_1 + 0x44,s_tty_release_ffffff80086e79e8);
  if (iVar5 != 0) {
    return 0;
  }
  lVar14 = 0;
  FUN_ffffff800833c0b8(lVar11);
  FUN_ffffff800832f4c8(lVar11,s_tty_release_ffffff80086e79e8);
  FUN_ffffff80083301e0(0xffffffff,param_2,0);
  uVar2 = *(uint *)(lVar11 + 0x20);
  lVar7 = *(long *)(lVar11 + 0x10);
  if (*(int *)(lVar7 + 0x38) == 0x10004) {
    lVar14 = *(long *)(lVar11 + 0x218);
  }
  if (((-1 < (int)uVar2) && (uVar2 < *(uint *)(lVar7 + 0x34))) &&
     ((((uint)*(undefined8 *)(lVar7 + 0x68) >> 4 & 1) != 0 ||
      ((lVar11 == *(long *)(*(long *)(lVar7 + 0x80) + (long)(int)uVar2 * 8) &&
       ((*(long *)(lVar7 + 0x78) == 0 ||
        ((*(long *)(lVar11 + 0x218) ==
          *(long *)(*(long *)(*(long *)(lVar7 + 0x78) + 0x80) + (long)(int)uVar2 * 8) &&
         (lVar11 == *(long *)(*(long *)(lVar11 + 0x218) + 0x218))))))))))) {
    pcVar9 = *(code **)(*(long *)(lVar11 + 0x18) + 0x20);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(lVar11,param_2);
    }
    local_8 = (char *)(lVar11 + 400);
    bVar3 = true;
    FUN_ffffff800833c290(lVar14);
    lVar7 = 0;
    pcVar10 = local_8;
    if (lVar11 == 0) {
      pcVar10 = s_NULL_tty_ffffff80087b3900;
    }
    iVar5 = *(int *)(lVar11 + 0x1e8);
    do {
      cVar4 = '\0';
      if (iVar5 < 2) {
        cVar4 = *(long *)(lVar11 + 0x250) != lVar11 + 0x250;
        if ((bool)cVar4) {
          FUN_ffffff800806db08(lVar11 + 0x248,3,1);
        }
        if (lVar11 + 0x238 != *(long *)(lVar11 + 0x238)) {
          cVar4 = cVar4 + '\x01';
          FUN_ffffff800806db08(lVar11 + 0x230,3,1,4);
        }
      }
      if ((lVar14 == 0) || (1 < *(int *)(lVar14 + 0x1e8))) {
joined_r0xffffff8008331f80:
        if (cVar4 == '\0') goto LAB_ffffff8008332010;
      }
      else {
        if (lVar14 + 0x250 == *(long *)(lVar14 + 0x250)) {
          if (lVar14 + 0x238 == *(long *)(lVar14 + 0x238)) goto joined_r0xffffff8008331f80;
        }
        else {
          FUN_ffffff800806db08(lVar14 + 0x248,3,1);
          if (lVar14 + 0x238 == *(long *)(lVar14 + 0x238)) goto LAB_ffffff8008331f84;
        }
        FUN_ffffff800806db08(lVar14 + 0x230,3,1,4);
      }
LAB_ffffff8008331f84:
      if (bVar3) {
        if ((lVar11 == 0) || (*(long *)(lVar11 + 0x10) == 0)) {
          puVar8 = &DAT_ffffff800879ae00;
        }
        else {
          puVar8 = *(undefined1 **)(*(long *)(lVar11 + 0x10) + 0x20);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087b3ad8,puVar8,pcVar10);
      }
      FUN_ffffff8008683008(lVar7);
      if (lVar7 < 30000) {
        lVar7 = lVar7 * 2 + 1;
      }
      else {
        lVar7 = 0x7fffffffffffffff;
      }
      bVar3 = false;
      iVar5 = *(int *)(lVar11 + 0x1e8);
    } while( true );
  }
  goto LAB_ffffff800833208c;
LAB_ffffff8008332010:
  if ((lVar14 != 0) &&
     (iVar5 = *(int *)(lVar14 + 0x1e8) + -1, *(int *)(lVar14 + 0x1e8) = iVar5, iVar5 < 0)) {
    if (lVar11 == 0) {
      pcVar10 = s_NULL_tty_ffffff80087b3900;
      puVar8 = &DAT_ffffff800879ae00;
    }
    else {
      if (*(long *)(lVar11 + 0x10) == 0) {
        puVar8 = &DAT_ffffff800879ae00;
      }
      else {
        puVar8 = *(undefined1 **)(*(long *)(lVar11 + 0x10) + 0x20);
      }
      pcVar10 = local_8;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b3b00,puVar8,pcVar10);
    *(undefined4 *)(lVar14 + 0x1e8) = 0;
  }
  iVar5 = *(int *)(lVar11 + 0x1e8) + -1;
  *(int *)(lVar11 + 0x1e8) = iVar5;
  if (iVar5 < 0) {
    if (lVar11 == 0) {
      puVar8 = &DAT_ffffff800879ae00;
      local_8 = s_NULL_tty_ffffff80087b3900;
    }
    else if (*(long *)(lVar11 + 0x10) == 0) {
      puVar8 = &DAT_ffffff800879ae00;
    }
    else {
      puVar8 = *(undefined1 **)(*(long *)(lVar11 + 0x10) + 0x20);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b3b20,puVar8,local_8);
    *(undefined4 *)(lVar11 + 0x1e8) = 0;
  }
  plVar12 = *(long **)(param_2 + 200);
  lVar13 = *plVar12;
  FUN_ffffff8008683b40(lVar13 + 0x290);
  lVar7 = plVar12[2];
  plVar1 = (long *)plVar12[3];
  *(long **)(lVar7 + 8) = plVar1;
  *plVar1 = lVar7;
  plVar12[2] = (long)&DAT_dead000000000100;
  plVar12[3] = (long)&DAT_dead000000000200;
  FUN_ffffff8008683fb8(lVar13 + 0x290);
  uVar6 = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_2 + 200) = 0;
  FUN_ffffff8008151e68(uVar6);
  if (*(int *)(lVar11 + 0x1e8) == 0) {
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    FUN_ffffff8008331da8(*(undefined8 *)(lVar11 + 0x1d8));
    if (lVar14 == 0) {
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
      iVar5 = *(int *)(lVar11 + 0x1e8);
    }
    else {
      FUN_ffffff8008331da8(*(undefined8 *)(lVar14 + 0x1d8));
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
      if (*(int *)(lVar11 + 0x1e8) != 0) goto LAB_ffffff8008332084;
      iVar5 = *(int *)(lVar14 + 0x1e8);
    }
    if (iVar5 == 0) {
      FUN_ffffff800833c2d0(lVar14);
      FUN_ffffff800833c160(lVar11);
      FUN_ffffff800833a508(lVar11);
      FUN_ffffff800803b7a0(lVar11 + 0x2c0);
      FUN_ffffff800803b7a0(lVar11 + 0x260);
      if (*(long *)(lVar11 + 0x218) != 0) {
        FUN_ffffff800803b7a0(*(long *)(lVar11 + 0x218) + 0x2c0);
        FUN_ffffff800803b7a0(*(long *)(lVar11 + 0x218) + 0x260);
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a41e48);
      FUN_ffffff800832fcf8(lVar11,uVar2);
      FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
      return 0;
    }
  }
LAB_ffffff8008332084:
  FUN_ffffff800833c2d0(lVar14);
LAB_ffffff800833208c:
  FUN_ffffff800833c160(lVar11);
  return 0;
}

