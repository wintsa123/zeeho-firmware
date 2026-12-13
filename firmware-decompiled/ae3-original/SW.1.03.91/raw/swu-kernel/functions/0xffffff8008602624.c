// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff8008602624
// address: 0xffffff8008602624
// body: available
// range: 0xffffff8008602624-0xffffff800860284b inclusive
// range: 0xffffff8008602850-0xffffff800860290b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008602624(long param_1,byte param_2,short param_3,long param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  char cVar8;
  ushort uVar9;
  ushort uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008627580(3,0x3b,param_1);
  if (lVar4 == 0) {
    return;
  }
  puVar12 = *(undefined1 **)(lVar4 + 0x18);
  if (param_2 == 0) {
    if (param_3 == 0xc57) {
      if (*(int *)(param_4 + 0x78) != 0x21) goto LAB_ffffff800860268c;
      uVar6 = 0x2c;
      puVar13 = (undefined8 *)0x0;
      puVar15 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*(long *)(param_4 + 200) + 1);
      puVar16 = (undefined8 *)(*(long *)(param_4 + 200) + 0x11);
    }
    else {
      if (*(int *)(param_4 + 0x78) != 0x41) {
LAB_ffffff800860268c:
        puVar5 = (undefined1 *)FUN_ffffff8008150d68(3,0x24000c0);
        if (puVar5 == (undefined1 *)0x0) goto LAB_ffffff80086026d0;
        cVar8 = '\x03';
LAB_ffffff80086026a8:
        uVar1 = *puVar12;
        *(undefined2 *)(puVar5 + 1) = 0;
        *puVar5 = uVar1;
        FUN_ffffff8008627400
                  (*(undefined8 *)(lVar4 + 0x28),*(undefined2 *)(param_1 + 0x48),0x3b,cVar8,puVar5,3
                  );
        goto LAB_ffffff80086026d0;
      }
      lVar14 = *(long *)(param_4 + 200);
      if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0x11 & 1) == 0) {
        puVar11 = (undefined8 *)(lVar14 + 1);
        puVar16 = (undefined8 *)(lVar14 + 0x11);
        uVar6 = 0x50;
      }
      else {
        uVar6 = 0x2c;
        puVar16 = (undefined8 *)0x0;
        puVar11 = (undefined8 *)0x0;
      }
      puVar15 = (undefined8 *)(lVar14 + 0x21);
      puVar13 = (undefined8 *)(lVar14 + 0x31);
    }
    puVar5 = (undefined1 *)FUN_ffffff8008150d68(uVar6,0x24000c0);
    if (puVar5 == (undefined1 *)0x0) goto LAB_ffffff80086026d0;
    puVar5[3] = 4;
    puVar5[4] = 0xd;
    uVar1 = *(undefined1 *)(param_1 + 0x262);
    *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(param_1 + 0x260);
    puVar5[7] = uVar1;
    if (puVar11 == (undefined8 *)0x0 || puVar16 == (undefined8 *)0x0) {
      uVar7 = 5;
      uVar9 = 5;
    }
    else {
      uVar7 = 0x29;
      puVar5[9] = 0xe;
      puVar5[8] = 0x11;
      uVar6 = puVar11[1];
      uVar9 = 0x29;
      *(undefined8 *)(puVar5 + 10) = *puVar11;
      *(undefined8 *)(puVar5 + 0x12) = uVar6;
      puVar5[0x1a] = 0x11;
      puVar5[0x1b] = 0xf;
      uVar6 = puVar16[1];
      *(undefined8 *)(puVar5 + 0x1c) = *puVar16;
      *(undefined8 *)(puVar5 + 0x24) = uVar6;
    }
  }
  else {
    if (0x3c < param_2) goto LAB_ffffff800860268c;
    cVar8 = (&DAT_ffffff800870cea0)[(int)(uint)param_2];
    puVar5 = (undefined1 *)FUN_ffffff8008150d68(3,0x24000c0);
    if (puVar5 == (undefined1 *)0x0) goto LAB_ffffff80086026d0;
    if (cVar8 != '\0') goto LAB_ffffff80086026a8;
    uVar2 = *(undefined2 *)(param_1 + 0x260);
    uVar7 = 5;
    uVar1 = *(undefined1 *)(param_1 + 0x262);
    uVar9 = 5;
    puVar5[3] = 4;
    puVar15 = (undefined8 *)0x0;
    puVar5[4] = 0xd;
    puVar13 = (undefined8 *)0x0;
    *(undefined2 *)(puVar5 + 5) = uVar2;
    puVar5[7] = uVar1;
  }
  uVar10 = uVar9;
  if (puVar15 != (undefined8 *)0x0 && puVar13 != (undefined8 *)0x0) {
    puVar5[uVar7 + 3] = 0x11;
    puVar5[(ulong)(ushort)(uVar9 + 1) + 3] = 0x1d;
    uVar6 = puVar15[1];
    *(undefined8 *)(puVar5 + (ulong)(ushort)(uVar9 + 2) + 3) = *puVar15;
    *(undefined8 *)((long)(puVar5 + (ulong)(ushort)(uVar9 + 2) + 3) + 8) = uVar6;
    uVar10 = uVar9 + 0x24;
    puVar5[(ulong)(ushort)(uVar9 + 0x12) + 3] = 0x11;
    puVar5[(ulong)(ushort)(uVar9 + 0x13) + 3] = 0x1e;
    uVar7 = (ulong)uVar10;
    uVar6 = puVar13[1];
    *(undefined8 *)(puVar5 + (ulong)(ushort)(uVar9 + 0x14) + 3) = *puVar13;
    *(undefined8 *)((long)(puVar5 + (ulong)(ushort)(uVar9 + 0x14) + 3) + 8) = uVar6;
  }
  uVar1 = *puVar12;
  *(ushort *)(puVar5 + 1) = uVar10;
  *puVar5 = uVar1;
  iVar3 = FUN_ffffff8008627400
                    (*(undefined8 *)(lVar4 + 0x28),*(undefined2 *)(param_1 + 0x48),0x3b,0,puVar5,
                     uVar7 + 3);
  if (-1 < iVar3) {
    FUN_ffffff800860da90(*(undefined8 *)(lVar4 + 0x28),9);
    FUN_ffffff8008627188(0x22,param_1,3,puVar5,uVar10 + 3,9,*(undefined8 *)(lVar4 + 0x28));
  }
LAB_ffffff80086026d0:
  FUN_ffffff8008151e68(puVar5);
  FUN_ffffff8008627878(lVar4);
  return;
}

