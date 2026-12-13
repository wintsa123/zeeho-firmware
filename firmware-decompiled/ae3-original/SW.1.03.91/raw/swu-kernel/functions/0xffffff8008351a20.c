// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008351a20
// address: 0xffffff8008351a20
// body: available
// range: 0xffffff8008351a20-0xffffff8008351ad3 inclusive
// range: 0xffffff8008351ad8-0xffffff8008351c33 inclusive
// range: 0xffffff8008351c38-0xffffff8008351c3b inclusive
// range: 0xffffff8008351c40-0xffffff8008351c53 inclusive
// range: 0xffffff8008351c58-0xffffff8008351c63 inclusive
// range: 0xffffff8008351c68-0xffffff8008351c7b inclusive
// range: 0xffffff8008351c80-0xffffff8008351c93 inclusive
// range: 0xffffff8008351c98-0xffffff8008351ebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008351a20(long param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  char *pcVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  code *pcVar10;
  long lVar11;
  byte bVar12;
  long lVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  lVar13 = sp_el0;
  if ((*(uint *)(lVar13 + 0x10) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff8008351c3c);
    (*pcVar10)();
  }
  if (*(uint *)(param_1 + 0x20) <= *(uint *)(param_2 + 0x8a)) {
    return 0xffffffea;
  }
  uVar14 = 0xffffffea;
  lVar13 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_2 + 0x8a) * 0x1a8;
  FUN_ffffff8008681820(&DAT_ffffff8008a45b38);
  FUN_ffffff8008681820(lVar13 + 0x100);
  if (*(long *)(lVar13 + 0x1a0) != 0) goto LAB_ffffff8008351aa0;
  *(undefined4 *)(lVar13 + 0x180) = 1;
  FUN_ffffff800806d8e8(lVar13 + 0x188,s__state_>remove_wait_ffffff80087b46a0,0xffffff8008ace890);
  *(undefined2 **)(lVar13 + 0x1a0) = param_2;
  *(long *)(param_2 + 0x54) = lVar13;
  *(undefined4 *)(lVar13 + 0x168) = 4;
  lVar8 = *(long *)(param_1 + 0x28);
  *(long *)(param_2 + 0x70) = lVar8;
  *(int *)(param_2 + 0x8c) = *(int *)(*(long *)(param_1 + 0x38) + 0x30) + *(int *)(param_2 + 0x8a);
  if (lVar8 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    if ((*(int *)(param_2 + 0x8a) != (int)*(short *)(lVar8 + 0x42)) ||
       ((*(ushort *)(lVar8 + 0x40) >> 2 & 1) == 0)) {
      *param_2 = 0;
      param_2[1] = 0;
    }
    if (*(long *)(param_2 + 0x98) != 0) {
      FUN_ffffff800846cfa0(*(undefined8 *)(*(long *)(param_2 + 0x98) + 0x230));
    }
  }
  if (((*(long *)(param_2 + 4) == 0) && (*(long *)(param_2 + 0x90) == 0)) &&
     (*(long *)(param_2 + 8) == 0)) {
LAB_ffffff8008351b8c:
    lVar8 = *(long *)(param_2 + 0x70);
    if (lVar8 == 0) goto LAB_ffffff8008351ba4;
    iVar9 = *(int *)(param_2 + 0x8a);
LAB_ffffff8008351b98:
    if (*(short *)(lVar8 + 0x42) != iVar9) goto LAB_ffffff8008351ba4;
    bVar12 = 1;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x78);
    uVar3 = (uVar1 >> 7 & 1) << 1;
    if ((uVar1 >> 0x1c & 1) != 0) {
      if ((uVar1 >> 0x1b & 1) == 0) {
        uVar3 = uVar3 | 1;
        *(undefined4 *)(param_2 + 0x82) = 0;
      }
      (**(code **)(*(long *)(param_2 + 0x84) + 0xa8))(param_2,uVar3);
    }
    if (*(int *)(param_2 + 0x82) == 0) goto LAB_ffffff8008351b8c;
    switch(*(undefined1 *)(param_2 + 0x4d)) {
    case 0:
      FUN_ffffff800827cb48
                (auStack_40,0x40,s_I_O_0x_lx_ffffff80087b46b8,*(undefined8 *)(param_2 + 4));
      break;
    case 1:
      FUN_ffffff800827cb48
                (auStack_40,0x40,s_I_O_0x_lx_offset_0x_x_ffffff80087b46c8,
                 *(undefined8 *)(param_2 + 4),*(undefined1 *)(param_2 + 0x9c));
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      FUN_ffffff800827cb48
                (auStack_40,0x40,s_MMIO_0x_llx_ffffff80087b46e0,*(undefined8 *)(param_2 + 0x90));
      break;
    default:
      FUN_ffffff8008278a58(auStack_40,s__unknown__ffffff80087b46f0,0x40);
    }
    lVar8 = *(long *)(param_2 + 0x98);
    if (lVar8 == 0) {
      puVar16 = &DAT_ffffff800879ae00;
      pcVar15 = &DAT_ffffff800879ae00;
    }
    else {
      puVar16 = *(undefined1 **)(lVar8 + 0x50);
      if (puVar16 == (undefined1 *)0x0) {
        puVar16 = *(undefined1 **)(lVar8 + 0x10);
      }
      pcVar15 = s_oneshot_stopped__ffffff800878ce88 + 0x10;
    }
    iVar9 = *(int *)(param_2 + 0x8a);
    uVar1 = *(uint *)(param_2 + 0x48);
    uVar2 = *(undefined4 *)(param_2 + 0x40);
    iVar7 = *(int *)(*(long *)(param_1 + 0x38) + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x10);
    if ((*(code **)(*(long *)(param_2 + 0x84) + 0x90) == (code *)0x0) ||
       (pcVar6 = (char *)(**(code **)(*(long *)(param_2 + 0x84) + 0x90))(param_2),
       pcVar6 == (char *)0x0)) {
      pcVar6 = s_unknown_ffffff8008796240;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b4700,puVar16,pcVar15,uVar14,iVar7 + iVar9,auStack_40,uVar2,
               uVar1 >> 4,pcVar6);
    lVar8 = *(long *)(lVar13 + 0x1a0);
    if (*(int *)(lVar13 + 0x168) != 0) {
      if ((lVar8 != 0) &&
         (pcVar10 = *(code **)(*(long *)(lVar8 + 0x108) + 0x80), pcVar10 != (code *)0x0)) {
        (*pcVar10)(lVar8,0);
      }
      *(undefined4 *)(lVar13 + 0x168) = 0;
    }
    uVar14 = FUN_ffffff8008683c10(param_2);
    (**(code **)(*(long *)(param_2 + 0x84) + 8))(param_2,*(uint *)(param_2 + 0x7e) & 2);
    FUN_ffffff8008684008(param_2,uVar14);
    lVar8 = *(long *)(param_2 + 0x70);
    if (lVar8 != 0) {
      if ((*(ushort *)(lVar8 + 0x40) >> 2 & 1) == 0) {
        FUN_ffffff800807b088();
        lVar8 = *(long *)(param_2 + 0x70);
        if (lVar8 == 0) goto LAB_ffffff8008351e2c;
      }
      iVar9 = *(int *)(param_2 + 0x8a);
      if (*(short *)(lVar8 + 0x42) != iVar9) {
        iVar7 = *(int *)(lVar13 + 0x168);
        lVar11 = *(long *)(lVar13 + 0x1a0);
        if (iVar7 != 3) goto LAB_ffffff8008351df4;
      }
      goto LAB_ffffff8008351b98;
    }
LAB_ffffff8008351e2c:
    iVar7 = *(int *)(lVar13 + 0x168);
    lVar11 = *(long *)(lVar13 + 0x1a0);
    if (iVar7 != 3) {
LAB_ffffff8008351df4:
      if ((lVar11 != 0) &&
         (pcVar10 = *(code **)(*(long *)(lVar11 + 0x108) + 0x80), pcVar10 != (code *)0x0)) {
        (*pcVar10)(lVar11,3,iVar7);
      }
      *(undefined4 *)(lVar13 + 0x168) = 3;
      goto LAB_ffffff8008351b8c;
    }
LAB_ffffff8008351ba4:
    bVar12 = 0;
  }
  *(byte *)(lVar13 + 0xf8) = *(byte *)(lVar13 + 0xf8) & 0xfe | bVar12;
  uVar14 = 0x10;
  if (*(long *)(param_2 + 0xa0) != 0) {
    uVar14 = 0x18;
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150d68(uVar14,0x24080c0);
  *(undefined8 **)(param_2 + 0xa4) = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    uVar14 = 0xfffffff4;
  }
  else {
    lVar8 = *(long *)(param_2 + 0xa0);
    *puVar4 = &DAT_ffffff80086e8a80;
    if (lVar8 != 0) {
      puVar4[1] = lVar8;
    }
    uVar5 = FUN_ffffff800833b4e8
                      (lVar13,*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_2 + 0x8a),
                       *(undefined8 *)(param_2 + 0x98),lVar13,puVar4);
    if (uVar5 < 0xfffffffffffff001) {
      FUN_ffffff8008388520(uVar5,1);
    }
    else {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_2 + 0x98),s_Cannot_register_tty_device_on_li_ffffff80087b4738
                 ,*(undefined4 *)(param_2 + 0x8a));
    }
    uVar14 = 0;
    *(uint *)(param_2 + 0x78) = *(uint *)(param_2 + 0x78) & 0xbfffffff;
  }
LAB_ffffff8008351aa0:
  FUN_ffffff8008681908(lVar13 + 0x100);
  FUN_ffffff8008681908(&DAT_ffffff8008a45b38);
  return uVar14;
}

