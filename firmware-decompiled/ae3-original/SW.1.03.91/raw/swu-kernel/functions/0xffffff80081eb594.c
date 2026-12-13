// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081eb594
// address: 0xffffff80081eb594
// body: available
// range: 0xffffff80081eb594-0xffffff80081eb597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081eb594(long param_1,undefined4 *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined4 uStack_94;
  long lStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  long lStack_50;
  undefined8 uStack_48;
  long alStack_40 [8];
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x28);
  lVar6 = *(long *)(lVar12 + 0x458);
  lVar8 = *(long *)(lVar6 + 0x128);
  if (4 < param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081eb914);
    (*pcVar1)();
  }
  FUN_ffffff8008681820();
  if ((*(uint *)(lVar6 + 0xc4) == 0xffffffff) ||
     (*(int *)(lVar6 + 200) == 0 || param_3 <= *(uint *)(lVar6 + 0xc4))) {
    uVar10 = 0;
    lStack_90 = 0;
    lStack_88 = 0;
    iVar7 = 2;
    uStack_80 = 0;
    iStack_b0 = *(int *)(lVar6 + 0xc0) + 1;
    lStack_58 = 0;
    lStack_50 = 0;
    uVar11 = 2;
    uStack_48 = 0;
    iStack_c0 = 0;
    uStack_a8 = 0;
    iStack_98 = 0;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    uStack_70 = 0;
    uStack_60 = (ulong)uStack_60._4_4_ << 0x20;
    uVar5 = *(ulong *)(lVar6 + 0x30);
LAB_ffffff80081eb654:
    if (uVar11 < uVar5) {
      if (uVar5 <= (ulong)(long)iStack_b0) {
        iStack_b0 = 2;
      }
      uStack_a8 = 0;
      puVar9 = *(undefined8 **)(*(long *)(lVar12 + 0x458) + 0x128);
      if (0 < iStack_98) {
        if (lStack_90 != 0) {
          FUN_ffffff8008196a50();
        }
        if ((1 < iStack_98) && (lStack_88 != 0)) {
          FUN_ffffff8008196a50();
        }
      }
      iStack_98 = 0;
      lStack_90 = 0;
      lStack_88 = 0;
      uStack_80 = 0;
      (*(code *)*puVar9)(lVar12,iStack_b0,&uStack_bc,&uStack_b8);
      iVar2 = (*(code *)puVar9[2])(lVar12,&iStack_b0,uStack_bc,uStack_b8);
      if (iVar2 != 0) goto LAB_ffffff80081eb7e8;
      iVar3 = (**(code **)(lVar8 + 0x18))(&iStack_b0);
      iVar4 = iStack_b0;
      while( true ) {
        iStack_b0 = iVar4;
        if (iVar3 == 0) {
          (**(code **)(lVar8 + 0x20))(&iStack_b0,0xfffffff);
          if ((int)uStack_60 != 0) {
            (**(code **)(lVar8 + 0x20))(&uStack_78,iVar4);
          }
          FUN_ffffff80081ea580(alStack_40,&iStack_c0,&iStack_b0);
          *(int *)(lVar6 + 0xc0) = iVar4;
          if (*(int *)(lVar6 + 0xc4) != -1) {
            *(int *)(lVar6 + 0xc4) = *(int *)(lVar6 + 0xc4) + -1;
          }
          param_2[(int)uVar10] = iVar4;
          uVar10 = uVar10 + 1;
          if (param_3 == uVar10) goto LAB_ffffff80081eb7e8;
          uStack_78 = CONCAT44(uStack_ac,iStack_b0);
          uStack_60 = CONCAT44(uStack_94,iStack_98);
          uStack_70 = uStack_a8;
          uStack_68 = uStack_a0;
          lStack_58 = lStack_90;
          lStack_50 = lStack_88;
          uStack_48 = uStack_80;
        }
        iVar7 = iVar7 + 1;
        uVar5 = *(ulong *)(lVar6 + 0x30);
        uVar11 = (ulong)iVar7;
        if (uVar11 == uVar5) goto LAB_ffffff80081eb654;
        iVar4 = (**(code **)(*(long *)(lVar6 + 0x128) + 0x28))(&iStack_b0);
        if (iVar4 == 0) break;
        uVar5 = *(ulong *)(lVar6 + 0x30);
        if (uVar5 <= (ulong)(long)iStack_b0) goto LAB_ffffff80081eb654;
        iVar3 = (**(code **)(lVar8 + 0x18))(&iStack_b0);
        iVar4 = iStack_b0;
      }
      uVar5 = *(ulong *)(lVar6 + 0x30);
      goto LAB_ffffff80081eb654;
    }
    iVar2 = -0x1c;
    *(undefined4 *)(lVar6 + 0xc4) = 0;
    *(undefined4 *)(lVar6 + 200) = 1;
LAB_ffffff80081eb7e8:
    FUN_ffffff8008681908(lVar6 + 0x48);
    if (((*(ulong *)(lVar12 + 0x50) & 1) == 0) && (*(char *)(*(long *)(lVar12 + 0x458) + 9) == ' '))
    {
      FUN_ffffff800818ccc0(*(undefined8 *)(*(long *)(lVar12 + 0x458) + 0x138),1);
    }
    uStack_a8 = 0;
    if (0 < iStack_98) {
      if (lStack_90 != 0) {
        FUN_ffffff8008196a50();
      }
      if ((1 < iStack_98) && (lStack_88 != 0)) {
        FUN_ffffff8008196a50();
      }
    }
    iStack_98 = 0;
    lStack_90 = 0;
    lStack_88 = 0;
    uStack_80 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_ffffff8008178320(param_1);
      if ((iVar2 == 0) || (iVar2 = FUN_ffffff80081effb8(alStack_40,iStack_c0), iVar2 == 0)) {
        iVar2 = FUN_ffffff80081eab90(lVar12,alStack_40,iStack_c0);
      }
    }
    lVar6 = 0;
    iVar7 = iStack_c0;
    if (0 < iStack_c0) {
      do {
        if (alStack_40[lVar6] != 0) {
          FUN_ffffff8008196a50();
          iVar7 = iStack_c0;
        }
        iVar4 = (int)lVar6;
        lVar6 = lVar6 + 1;
      } while (iVar4 + 1 < iVar7);
    }
    if (iVar2 != 0 && uVar10 != 0) {
      FUN_ffffff80081eb230(param_1,*param_2);
    }
  }
  else {
    FUN_ffffff8008681908(lVar6 + 0x48);
    iVar2 = -0x1c;
  }
  return iVar2;
}

