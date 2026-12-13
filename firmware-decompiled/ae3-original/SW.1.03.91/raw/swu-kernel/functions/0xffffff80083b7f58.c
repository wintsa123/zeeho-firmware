// 功能：功能未能确认；检查 uVar2 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083b7f58
// address: 0xffffff80083b7f58
// body: available
// range: 0xffffff80083b7f58-0xffffff80083b7f9b inclusive
// range: 0xffffff80083b7fa0-0xffffff80083b804b inclusive
// range: 0xffffff80083b8050-0xffffff80083b81ab inclusive
// range: 0xffffff80083b81b0-0xffffff80083b8433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b7f58
               (long *param_1,undefined4 param_2,int param_3,uint *param_4,undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  byte bVar11;
  uint local_1c;
  byte local_18;
  char local_17;
  undefined1 local_10;
  undefined4 local_f;
  undefined1 local_b;
  uint local_a;
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_ffffff8008014090();
  plVar10 = param_1;
  do {
    iVar4 = FUN_ffffff80083ad4b8(plVar10);
    if (iVar4 != 0) {
      plVar10 = plVar10 + -0x42;
      goto LAB_ffffff80083b7fb8;
    }
    plVar10 = (long *)*plVar10;
  } while (plVar10 != (long *)0x0);
  plVar10 = (long *)0x0;
LAB_ffffff80083b7fb8:
  local_1c = 0;
  if (((int)plVar10[0x30] != param_3) &&
     (lVar6 = FUN_ffffff80083b6e70(param_1,param_2,param_3), lVar6 != 0)) {
    FUN_ffffff80083bed60();
    if (param_4 == (uint *)0xffffffffffffffff) {
      iVar4 = FUN_ffffff80083b7508(lVar6,0,&local_1c,0,param_5,0);
      if (iVar4 - 1U < 2) {
        plVar10 = (long *)(lVar6 + 0x28);
        param_4 = (uint *)(ulong)local_1c;
        while (iVar4 = FUN_ffffff80083ad4b8(plVar10), iVar4 == 0) {
          plVar10 = (long *)*plVar10;
          if (plVar10 == (long *)0x0) goto LAB_ffffff80083b81b4;
        }
        plVar10 = plVar10 + -0x42;
        goto LAB_ffffff80083b80a0;
      }
    }
    else {
      FUN_ffffff80083b7508(lVar6,param_4,0,0,param_5,0);
    }
LAB_ffffff80083b8008:
    FUN_ffffff80083bed90(lVar6);
    if (*(int *)(lVar6 + 0x2fc) == 5) {
      FUN_ffffff80083b7f40();
LAB_ffffff80083b81b4:
      plVar10 = (long *)0x0;
LAB_ffffff80083b80a0:
      bVar11 = *(byte *)(lVar6 + 0x2f8);
      if (((((uint)param_4 >> 0x12 & 1) == 0) && (1 < (byte)(bVar11 - 1))) &&
         ((3 < bVar11 || ((((uint)param_4 >> 0x11 & 1) != 0 && (8 < (ulong)plVar10[0x2e]))))))
      goto LAB_ffffff80083b80d0;
      goto LAB_ffffff80083b80dc;
    }
    FUN_ffffff80083b6df0(lVar6);
    FUN_ffffff80083704c8(lVar6 + 0x28);
  }
  return;
LAB_ffffff80083b80d0:
  if (((ulong)param_4 & 1) != 0) goto LAB_ffffff80083b8008;
  if ((*(byte *)(lVar6 + 0x2e4) >> 3 & 1) != 0) goto LAB_ffffff80083b80dc;
  plVar10 = (long *)FUN_ffffff80083ac6c8(lVar6,0);
  if (plVar10 == (long *)0x0) {
    plVar10 = (long *)FUN_ffffff80083b7198(lVar6,0,0);
    if (plVar10 == (long *)0x0) goto LAB_ffffff80083b8008;
    iVar4 = FUN_ffffff80083ac3b0();
    if (iVar4 != 0) {
      FUN_ffffff80083bb248(plVar10);
      goto LAB_ffffff80083b8008;
    }
  }
  param_4 = (uint *)0x1000;
  while (puVar7 = (uint *)FUN_ffffff8008150d68
                                    (param_4,(*(byte *)(*plVar10 + 0x1b0) >> 2 & 1) + 0x24000c0),
        puVar7 != (uint *)0x0) {
    local_10 = 0xa0;
    uVar2 = ((uint)param_4 & 0xff00ff00) >> 8 | ((uint)param_4 & 0xff00ff) << 8;
    local_a = uVar2 >> 0x10 | uVar2 << 0x10;
    local_b = 0;
    iVar4 = 1;
    local_6 = 0;
    local_5 = 0;
    local_f = 0;
    while (iVar5 = FUN_ffffff80083b22d0(plVar10,&local_10,2,puVar7,param_4,&local_18,0x1d4c,3,0,0),
          iVar5 != 0) {
      if ((((local_18 & 0x70) == 0x70) && (local_17 != '\x06')) || (iVar4 == 3)) {
        bVar3 = true;
        FUN_ffffff8008151e68(puVar7);
        if ((*(uint *)((long)plVar10 + 0x744) & 0xfffffff7) == 1) goto LAB_ffffff80083b82d4;
        FUN_ffffff80083ac4e0(plVar10);
        goto LAB_ffffff80083b82e8;
      }
      iVar4 = iVar4 + 1;
    }
    uVar2 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    if ((uint *)((ulong)uVar2 + 8) <= param_4) {
      param_4 = puVar7;
      goto joined_r0xffffff80083b8300;
    }
    param_4 = (uint *)(ulong)(uVar2 + 8);
    FUN_ffffff8008151e68(puVar7);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087c0008,s_scsi_report_lun_scan_ffffff80086f2208);
  uVar2 = *(uint *)((long)plVar10 + 0x744);
joined_r0xffffff80083b83e0:
  if ((uVar2 & 0xfffffff7) != 1) {
    FUN_ffffff80083ac4e0(plVar10);
    goto LAB_ffffff80083b8008;
  }
  bVar3 = false;
LAB_ffffff80083b82d4:
  FUN_ffffff80083bb248(plVar10);
  FUN_ffffff80083ac4e0(plVar10);
  if (!bVar3) goto LAB_ffffff80083b8008;
LAB_ffffff80083b82e8:
  bVar11 = *(byte *)(lVar6 + 0x2f8);
LAB_ffffff80083b80dc:
  uVar2 = local_1c;
  plVar10 = *(long **)(lVar6 + 0x28);
  do {
    iVar4 = FUN_ffffff80083ad4b8(plVar10);
    if (iVar4 != 0) {
      plVar10 = plVar10 + -0x42;
      goto LAB_ffffff80083b8100;
    }
    plVar10 = (long *)*plVar10;
  } while (plVar10 != (long *)0x0);
  plVar10 = (long *)0x0;
LAB_ffffff80083b8100:
  uVar9 = plVar10[0x2e];
  param_4 = (uint *)0x1;
  uVar8 = (uint)uVar9;
  if ((uVar2 >> 6 & 1) == 0) {
    param_4 = (uint *)0x0;
    uVar1 = DAT_ffffff8008a57d60;
    if (uVar9 < DAT_ffffff8008a57d60) {
      uVar1 = uVar9;
    }
    uVar8 = (uint)uVar1;
  }
  if ((uVar2 & 2) != 0) {
    uVar8 = (uint)uVar9;
  }
  if (((uVar2 >> 7 & 1) != 0) && (5 < uVar8)) {
    uVar8 = 5;
  }
  if (((bVar11 < 4) && ((uVar2 >> 9 & 1) == 0)) && (8 < uVar8)) {
    uVar8 = 8;
  }
  if (((uVar2 >> 0x1b & 1) == 0) && (0x100 < uVar8)) {
    uVar8 = 0x100;
  }
  if (1 < (ulong)uVar8) {
    uVar2 = (uint)param_4 ^ 1;
    param_4 = (uint *)(ulong)uVar2;
    uVar9 = 1;
    do {
      iVar4 = FUN_ffffff80083b7508(lVar6,uVar9,0,0,param_5,0);
      if ((uVar2 & iVar4 != 2) != 0) break;
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar8);
  }
  goto LAB_ffffff80083b8008;
  while (iVar4 = FUN_ffffff80083b7508(lVar6,uVar9,0,0,param_5,0), iVar4 != 0) {
joined_r0xffffff80083b8300:
    param_4 = param_4 + 2;
    if ((uint *)((long)puVar7 + ((ulong)uVar2 & 0xfffffff8)) < param_4) goto LAB_ffffff80083b8398;
    uVar9 = FUN_ffffff80083b64d8(param_4);
    if (*(ulong *)(*plVar10 + 0x170) < uVar9) {
      FUN_ffffff80083bda18
                (&DAT_ffffff800879c798,plVar10,0,s_lun_llu_has_a_LUN_larger_than_al_ffffff80087c01e8
                 ,uVar9);
      goto joined_r0xffffff80083b8300;
    }
  }
  FUN_ffffff80083bda18
            (&DAT_ffffff8008796c78,plVar10,0,s_Unexpected_response_from_lun__ll_ffffff80087c0228,
             uVar9);
LAB_ffffff80083b8398:
  FUN_ffffff8008151e68(puVar7);
  uVar2 = *(uint *)((long)plVar10 + 0x744);
  goto joined_r0xffffff80083b83e0;
}

