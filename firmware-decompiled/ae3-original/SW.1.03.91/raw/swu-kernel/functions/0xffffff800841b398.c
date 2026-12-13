// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff800841b398
// address: 0xffffff800841b398
// body: available
// range: 0xffffff800841b398-0xffffff800841b4eb inclusive
// range: 0xffffff800841b4f0-0xffffff800841b583 inclusive
// range: 0xffffff800841b588-0xffffff800841b5b3 inclusive
// range: 0xffffff800841b5b8-0xffffff800841b5e3 inclusive
// range: 0xffffff800841b5e8-0xffffff800841b663 inclusive
// range: 0xffffff800841b668-0xffffff800841b693 inclusive
// range: 0xffffff800841b698-0xffffff800841b733 inclusive
// range: 0xffffff800841b738-0xffffff800841b817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800841b398(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  code *pcVar10;
  undefined **ppuVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (param_1 == 0 || param_2 == (ulong *)0x0) {
    FUN_ffffff80080fcfec(s_ERR__invalid_argment_ffffff80087cdd58);
    return 0xffffffea;
  }
  uVar1 = param_1 - 0x30;
  if ((uVar1 == 0) || ((*(long *)(param_1 + -8) == 0 && (*(long *)(param_1 + 8) != -0x7ff7909600))))
  {
    FUN_ffffff80080fcfec(s_ERR__sunxi_udc_queue__inval_2_ffffff80087ce610);
    return 0xffffffea;
  }
  lVar12 = *(long *)(param_1 + -0x10);
  if ((*(long *)(lVar12 + 0x740) == 0) || (*(int *)(lVar12 + 0x458) == 0)) {
    FUN_ffffff80080fcfec
              (s_ERR___dev_>driver_0x_p__dev_>gad_ffffff80087ce630,*(long *)(lVar12 + 0x740),
               *(undefined4 *)(lVar12 + 0x458));
    return 0xffffff94;
  }
  if ((param_2[6] == 0) || (*param_2 == 0)) {
    FUN_ffffff80080fcfec(s_ERR__usbd_queue___req_is_invalid_ffffff80087ce660);
    return 0xffffffea;
  }
  puVar2 = param_2 + -2;
  if (puVar2 == (ulong *)0x0) {
    FUN_ffffff80080fcfec(s_ERR__req_is_NULL_ffffff80087ce688);
    return 0xffffffea;
  }
  uVar6 = FUN_ffffff8008683c10(lVar12);
  *(undefined4 *)((long)param_2 + 0x54) = 0xffffff8d;
  *(undefined4 *)(param_2 + 0xb) = 0;
  if (((((uint)param_2[1] != 0) && ((uint)*(ushort *)(param_1 + 0x2e) < (uint)param_2[1])) &&
      ((int)param_2[10] != 0)) && (*(char *)(param_1 + 0x48) != '\0')) {
    FUN_ffffff8008684008(*(undefined8 *)(param_1 + -0x10),uVar6);
    uVar5 = (uint)param_2[1];
    if (uVar5 == (uint)param_2[0xb]) {
      if (*(ushort *)(param_1 + 0x2e) < uVar5) goto LAB_ffffff800841b51c;
LAB_ffffff800841b724:
      FUN_ffffff80080fcfec(s_err__need_not_to_dma_map_ffffff80087ce6a0);
    }
    else {
      if (uVar5 - (uint)param_2[0xb] <= (uint)*(ushort *)(param_1 + 0x2e))
      goto LAB_ffffff800841b724;
LAB_ffffff800841b51c:
      if (((int)param_2[10] == 0) || (*(char *)(param_1 + 0x48) == '\0')) goto LAB_ffffff800841b724;
      *(undefined4 *)((long)param_2 + 100) = 0;
      if (param_2[2] == 0xffffffffffffffff) {
        lVar7 = *(long *)(lVar12 + 0x10);
        if ((lVar7 == 0) ||
           (ppuVar11 = *(undefined ***)(lVar7 + 0x218), ppuVar11 == (undefined **)0x0)) {
          ppuVar11 = &PTR_FUN_ffffff80089c80f8;
        }
        uVar8 = (*(code *)ppuVar11[4])
                          (lVar7,(*param_2 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000,
                           *param_2 & 0xfff,uVar5,1 - (~(int)*(char *)(param_1 + 0x4c) >> 0x1f),0);
        param_2[2] = uVar8;
        lVar7 = *(long *)(lVar12 + 0x10);
        if ((lVar7 == 0) || (*(long *)(lVar7 + 0x218) == 0)) {
          pcVar10 = (code *)PTR_FUN_ffffff80089c8168;
          if (PTR_FUN_ffffff80089c8168 != (undefined *)0x0) goto LAB_ffffff800841b6fc;
LAB_ffffff800841b764:
          uVar5 = (uint)(uVar8 == 0xffffffffffffffff);
        }
        else {
          pcVar10 = *(code **)(*(long *)(lVar7 + 0x218) + 0x70);
          if (pcVar10 == (code *)0x0) goto LAB_ffffff800841b764;
LAB_ffffff800841b6fc:
          uVar5 = (*pcVar10)(lVar7,uVar8);
        }
        if (uVar5 == 0) {
          *(undefined4 *)((long)param_2 + 100) = 2;
        }
        else {
          FUN_ffffff80080fcfec
                    (s_dma_mapping_error___p___x_ffffff80087ce6c0,*param_2,(int)param_2[1]);
        }
      }
      else {
        lVar7 = *(long *)(lVar12 + 0x10);
        if ((lVar7 == 0) ||
           (ppuVar11 = *(undefined ***)(lVar7 + 0x218), ppuVar11 == (undefined **)0x0)) {
          ppuVar11 = &PTR_FUN_ffffff80089c80f8;
        }
        if ((code *)ppuVar11[0xb] != (code *)0x0) {
          (*(code *)ppuVar11[0xb])
                    (lVar7,param_2[2],uVar5,1 - (~(int)*(char *)(param_1 + 0x4c) >> 0x1f));
        }
        *(undefined4 *)((long)param_2 + 100) = 1;
      }
    }
    uVar6 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + -0x10));
  }
  plVar9 = *(long **)(param_1 + -0x28);
  *(ulong **)(param_1 + -0x28) = puVar2;
  param_2[-2] = uVar1;
  param_2[-1] = (ulong)plVar9;
  iVar4 = _DAT_ffffff8008ad211c;
  *plVar9 = (long)puVar2;
  if (iVar4 == 0) {
    FUN_ffffff80080fcfec(s_warn__peripheral_is_active_ffffff80087ce6e0);
    goto LAB_ffffff800841b4b4;
  }
  if (_DAT_ffffff8008ad2110 != 0) {
    FUN_ffffff80080fcfec
              (s_q__0x_p__d__d__ffffff80087ce700,param_2,(int)param_2[1],(int)param_2[0xb]);
  }
  uVar3 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
  if (*(byte *)(param_1 + 0x4c) == 0) {
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,0);
  }
  else {
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,*(byte *)(param_1 + 0x4c) & 0x7f);
  }
  if (((*(byte *)(param_1 + 0x4e) & 1) == 0) && (puVar2 == *(ulong **)(param_1 + -0x30))) {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      if (*(int *)(lVar12 + 0x9c8) == 1) {
        iVar4 = FUN_ffffff800841fc10(_DAT_ffffff8008ad20e0);
        if ((iVar4 == 0) && (iVar4 = FUN_ffffff8008419c48(uVar1,puVar2), iVar4 != 0)) {
          *(undefined4 *)(lVar12 + 0x9c8) = 0;
        }
      }
      else {
        if (*(int *)(lVar12 + 0x9c8) != 2) {
          FUN_ffffff8008684008(*(undefined8 *)(param_1 + -0x10),uVar6);
          return 0xffffffcd;
        }
        if ((int)param_2[1] == 0) {
          *(undefined4 *)(lVar12 + 0x9c8) = 0;
        }
        else {
          iVar4 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,1);
          if ((iVar4 != 0) && (iVar4 = FUN_ffffff800841ae28(uVar1,puVar2), iVar4 != 0)) {
            *(undefined4 *)(lVar12 + 0x9c8) = 0;
          }
        }
      }
    }
    else if (*(char *)(param_1 + 0x4c) < '\0') {
      iVar4 = FUN_ffffff800841fc10(_DAT_ffffff8008ad20e0,2);
      if (iVar4 == 0) {
        FUN_ffffff8008419c48(uVar1,puVar2);
      }
      else if (-1 < *(char *)(param_1 + 0x4c)) goto LAB_ffffff800841b5ec;
    }
    else {
LAB_ffffff800841b5ec:
      iVar4 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,3);
      if (iVar4 != 0) {
        FUN_ffffff800841ae28(uVar1,puVar2);
      }
    }
  }
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar3);
LAB_ffffff800841b4b4:
  FUN_ffffff8008684008(*(undefined8 *)(param_1 + -0x10),uVar6);
  return 0;
}

