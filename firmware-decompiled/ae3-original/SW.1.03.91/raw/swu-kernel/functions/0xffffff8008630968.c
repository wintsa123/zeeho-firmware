// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008630968
// address: 0xffffff8008630968
// body: available
// range: 0xffffff8008630968-0xffffff8008630a23 inclusive
// range: 0xffffff8008630a28-0xffffff8008630a3b inclusive
// range: 0xffffff8008630a40-0xffffff8008630acb inclusive
// range: 0xffffff8008630b08-0xffffff8008630beb inclusive
// range: 0xffffff8008630bf0-0xffffff8008630c4b inclusive
// range: 0xffffff8008630c50-0xffffff8008630cd3 inclusive
// range: 0xffffff8008630cd8-0xffffff8008630cdb inclusive
// range: 0xffffff8008630ce0-0xffffff8008630cff inclusive
// range: 0xffffff8008630e48-0xffffff8008630e4b inclusive
// range: 0xffffff8008630e60-0xffffff8008630e77 inclusive
// range: 0xffffff8008630e84-0xffffff8008630e87 inclusive
// range: 0xffffff8008630e9c-0xffffff8008630eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008630968(undefined8 param_1,long param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *param_3;
  plVar8 = *(long **)(lVar10 + 0x300);
  if (plVar8 != (long *)0x0) {
    lVar9 = *plVar8;
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630cd4);
      (*pcVar3)();
    }
    uVar6 = (ulong)*(uint *)(plVar8 + 1);
    plVar11 = (long *)(lVar9 + -0x2a0);
    if (*(uint *)(plVar8 + 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630cdc);
      (*pcVar3)();
    }
    if (param_2 - 1U < 0x10) {
      switch(param_2 - 1U & 0xffffffff) {
      case 0:
        FUN_ffffff8008630758(plVar11,uVar6,1);
        FUN_ffffff8008681820(plVar8 + 9);
        FUN_ffffff8008681908(plVar8 + 9);
        *(int *)(lVar9 + -0x228) = *(int *)(lVar9 + -0x228) + 1;
        uVar2 = *(uint *)(plVar8 + 1);
        puVar5 = (undefined *)(ulong)uVar2;
        if (uVar2 == 2 || uVar2 == 8) {
          puVar5 = (undefined *)0x0;
          if ((*(code **)(*plVar11 + 0x1e8) != (code *)0x0) &&
             (puVar5 = (undefined *)
                       (**(code **)(*plVar11 + 0x1e8))
                                 (lVar9,lVar10,*(undefined1 *)((long)plVar8 + 0x10a),
                                  *(undefined4 *)((long)plVar8 + 0x10c)), (int)puVar5 != 0)) {
            *(undefined1 *)((long)plVar8 + 0x10a) = 0;
          }
        }
        break;
      case 1:
        FUN_ffffff8008630758(plVar11,uVar6,0xffffffff);
        lVar10 = *(long *)(lVar9 + -0x188);
        if ((lVar10 != 0) && (plVar8 == *(long **)(lVar10 + 0x40))) {
          if (*(char *)(lVar10 + 0x80) == '\0') {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630e88);
            (*pcVar3)();
          }
          FUN_ffffff800863a640(plVar11,0);
        }
        if ((*(long *)(lVar9 + -0x178) != 0) &&
           (*(long *)(*(long *)(lVar9 + -0x178) + 0x68) == plVar8[4])) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630e4c);
          (*pcVar3)();
        }
        *(int *)(lVar9 + -0x228) = *(int *)(lVar9 + -0x228) + -1;
        puVar5 = (undefined *)FUN_ffffff800806db08(lVar9 + -0x220,3,1,0);
        break;
      default:
        goto LAB_ffffff80086309c8;
      case 4:
        FUN_ffffff8008071340(plVar8 + 9,&DAT_ffffff80087edaa0,&DAT_ffffff8008adccc8);
        plVar8[0x17] = (long)(plVar8 + 0x17);
        plVar8[0x18] = (long)(plVar8 + 0x17);
        *(undefined2 *)(plVar8 + 0x19) = 0;
        *(undefined2 *)((long)plVar8 + 0xca) = 0;
        *(undefined2 *)(plVar8 + 8) = 0;
        *(undefined2 *)((long)plVar8 + 0x42) = 0;
        plVar8[6] = (long)(plVar8 + 6);
        plVar8[7] = (long)(plVar8 + 6);
        iVar4 = *(int *)(lVar9 + -0x22c) + 1;
        *(int *)(lVar9 + -0x22c) = iVar4;
        *(int *)(plVar8 + 5) = iVar4;
        lVar7 = *(long *)(lVar9 + 0x3f0);
        plVar8[2] = lVar7;
        plVar8[3] = lVar9 + 0x3f0;
        *(long **)(lVar9 + 0x3f0) = plVar8 + 2;
        *(long **)(lVar7 + 8) = plVar8 + 2;
        *(int *)(lVar9 + -0x230) = *(int *)(lVar9 + -0x230) + 1;
        *(ulong *)(lVar10 + 0xf0) = *(ulong *)(lVar10 + 0xf0) | 0x2000;
        iVar4 = FUN_ffffff80081da730(lVar10 + 0x4c8,lVar9 + 0x130,s_phy80211_ffffff80087edab0);
        if (iVar4 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087edac0);
        }
        plVar8[4] = lVar10;
        if ((*(uint *)(*plVar8 + 0x34) >> 4 & 1) == 0) {
          *(undefined1 *)((long)plVar8 + 0x10a) = 0;
        }
        else {
          *(undefined1 *)((long)plVar8 + 0x10a) = 1;
        }
        *(undefined4 *)((long)plVar8 + 0x10c) = 0xffffffff;
        if (((int)plVar8[1] - 1U < 2 || (int)plVar8[1] == 8) && ((char)plVar8[0xe] == '\0')) {
          *(uint *)(lVar10 + 0x234) = *(uint *)(lVar10 + 0x234) | 0x40;
        }
        puVar5 = (undefined *)FUN_ffffff8008657700(plVar11,plVar8,7);
        break;
      case 5:
        plVar1 = plVar8 + 2;
        if (plVar1 != (long *)plVar8[2]) {
          FUN_ffffff8008657700(plVar11,plVar8,8);
          FUN_ffffff80081da4f0(lVar10 + 0x4c8,s_phy80211_ffffff80087edab0);
          lVar10 = plVar8[2];
          plVar11 = (long *)plVar8[3];
          *(long **)(lVar10 + 8) = plVar11;
          *plVar11 = lVar10;
          plVar8[3] = (long)&DAT_dead000000000200;
          *(int *)(lVar9 + -0x230) = *(int *)(lVar9 + -0x230) + 1;
          FUN_ffffff800865c618(plVar8);
        }
        FUN_ffffff800808a600();
        plVar8[2] = (long)plVar1;
        plVar8[3] = (long)plVar1;
        FUN_ffffff8008634518(plVar8);
        puVar5 = (undefined *)0x0;
        if (plVar8[0x1a] != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008630acc);
          (*pcVar3)();
        }
        break;
      case 8:
        puVar5 = (undefined *)FUN_ffffff8008630918(plVar11,plVar8);
        break;
      case 0xc:
        puVar5 = (undefined *)0x8060;
        if ((*(ushort *)(lVar9 + 0x30) >> (uVar6 & 0x3f) & 1) == 0) {
          return 0x8060;
        }
        break;
      case 0xf:
        puVar5 = &DAT_ffffff8008710640;
        *(undefined **)(lVar10 + 0x510) = &DAT_ffffff8008710640;
      }
      FUN_ffffff8008675db0(puVar5);
      return 1;
    }
  }
LAB_ffffff80086309c8:
  return 0;
}

