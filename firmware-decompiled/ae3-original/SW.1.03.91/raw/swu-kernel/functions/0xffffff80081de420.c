// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081de420
// address: 0xffffff80081de420
// body: available
// range: 0xffffff80081de420-0xffffff80081de623 inclusive
// range: 0xffffff80081de628-0xffffff80081de65b inclusive
// range: 0xffffff80081de660-0xffffff80081de66b inclusive
// range: 0xffffff80081de670-0xffffff80081de7b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081de420(undefined8 param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(*(long *)(param_2 + 0x18) + 0x78);
  FUN_ffffff8008683b40(0xffffff8008abc418);
  uVar3 = *(uint *)(lVar10 + 0x40);
  FUN_ffffff8008683fb8(0xffffff8008abc418);
  if ((uVar3 & 0x400) != 0) {
    return 0xfffffffe;
  }
  if ((*(uint *)(lVar10 + 0x40) >> 6 & 1) == 0) {
    return 0xffffffff;
  }
  lVar9 = *(long *)(param_2 + 0x18);
  lVar12 = lVar9 + 0x58;
  FUN_ffffff8008683b40(lVar12);
  if (*(long *)(lVar9 + 0x10) == 0) {
    FUN_ffffff8008683fb8(lVar12);
    lVar12 = lRam0000000000000040;
LAB_ffffff80081de654:
    lVar9 = 0;
  }
  else {
    if ((*(uint *)(*(long *)(lVar9 + 0x78) + 0x40) >> 5 & 1) == 0) {
      lVar9 = FUN_ffffff80081df568();
    }
    else {
      lVar9 = FUN_ffffff80081df568
                        (*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x78) + 0x38) + 0x10));
    }
    FUN_ffffff8008683fb8(lVar12);
    lVar12 = *(long *)(lVar9 + 0x40);
    if (lVar9 == 0) goto LAB_ffffff80081de654;
  }
  lVar11 = *(long *)(lVar9 + 0x60);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081de66c);
    (*pcVar8)();
  }
  if (((lVar12 == 0) || (plVar4 = *(long **)(lVar12 + 0x10), plVar4 == (long *)0x0)) ||
     ((plVar4[1] == 0 && (*plVar4 == 0)))) {
    uVar13 = 0xffffffff;
    goto LAB_ffffff80081de5fc;
  }
  if (*(undefined8 **)(lVar11 + 0x40) != (undefined8 *)0x0) {
    uVar14 = **(undefined8 **)(lVar11 + 0x40);
    cVar2 = FUN_ffffff80080abf30(uVar14);
    if (cVar2 != '\0') {
      lVar5 = FUN_ffffff8008150d68(*(int *)(param_2 + 0x24) + 1,0x24000c0);
      if (lVar5 == 0) {
        uVar13 = 0xfffffff4;
      }
      else {
        lVar11 = lVar11 + 0x88;
        FUN_ffffff800827cb48
                  (lVar5,*(int *)(param_2 + 0x24) + 1,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                   *(undefined8 *)(param_2 + 0x28));
        FUN_ffffff8008681820(lVar11);
        pcVar8 = (code *)(*(undefined8 **)(lVar12 + 0x10))[1];
        if (pcVar8 == (code *)0x0) {
          uVar15 = (*(code *)**(undefined8 **)(lVar12 + 0x10))(lVar9,lVar5);
          if (uVar15 == 0) goto LAB_ffffff80081de6f0;
          if (0xfffffffffffff000 < uVar15) {
            uVar6 = 0;
            uVar7 = uVar15;
            goto LAB_ffffff80081de790;
          }
          uVar6 = 0;
          FUN_ffffff80081dcba8(lVar9,uVar15);
LAB_ffffff80081de570:
          FUN_ffffff8008681908(lVar11);
          FUN_ffffff8008151e68(lVar5);
        }
        else {
          uVar6 = (*pcVar8)(lVar9,lVar5);
          if (uVar6 == 0) {
LAB_ffffff80081de6f0:
            uVar13 = 0xfffffff4;
            FUN_ffffff8008681908(lVar11);
            FUN_ffffff8008151e68(lVar5);
            goto LAB_ffffff80081de62c;
          }
          if (uVar6 < 0xfffffffffffff001) {
            FUN_ffffff80081dd2c8(lVar9,uVar6);
            uVar15 = uVar6;
            goto LAB_ffffff80081de570;
          }
          uVar15 = 0;
          uVar7 = uVar6;
LAB_ffffff80081de790:
          uVar13 = uVar7 & 0xffffffff;
          FUN_ffffff8008681908(lVar11);
          FUN_ffffff8008151e68(lVar5);
          if ((int)uVar7 != 0) goto LAB_ffffff80081de62c;
        }
        if (*(undefined8 **)(uVar15 + 0x40) == (undefined8 *)0x0) {
          uVar16 = 0;
LAB_ffffff80081de59c:
          bVar1 = false;
          uVar13 = 0xffffffea;
        }
        else {
          uVar16 = **(undefined8 **)(uVar15 + 0x40);
          cVar2 = FUN_ffffff80080abf30(uVar16);
          if (cVar2 == '\0') goto LAB_ffffff80081de59c;
          FUN_ffffff8008683b40();
          *(uint *)(lVar10 + 0x40) = *(uint *)(lVar10 + 0x40) | 0x200;
          FUN_ffffff8008683fb8(0xffffff8008abc418);
          if (uVar6 == 0) {
            uVar3 = FUN_ffffff80081ddde0(uVar15,param_2);
            uVar13 = (ulong)uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_ffffff80081ddc00(uVar15,param_2);
              goto LAB_ffffff80081de6a8;
            }
            FUN_ffffff8008683b40(0xffffff8008abc418);
            *(uint *)(lVar10 + 0x40) = *(uint *)(lVar10 + 0x40) & 0xfffffdff;
          }
          else {
            uVar3 = FUN_ffffff80081ddf90();
LAB_ffffff80081de6a8:
            uVar13 = (ulong)uVar3;
            FUN_ffffff8008683b40();
            *(uint *)(lVar10 + 0x40) = *(uint *)(lVar10 + 0x40) & 0xfffffdff;
            if (uVar3 == 0) {
              FUN_ffffff80081dc250(*(undefined8 *)(param_2 + 0x78));
              FUN_ffffff8008683fb8(0xffffff8008abc418);
              goto LAB_ffffff80081de5fc;
            }
          }
          bVar1 = true;
          FUN_ffffff8008683fb8(0xffffff8008abc418);
        }
        FUN_ffffff8008681820(lVar11);
        FUN_ffffff80081dd200(lVar9,uVar15);
        if (uVar6 == 0) {
          FUN_ffffff80081dc6a0(uVar15);
        }
        else {
          FUN_ffffff80081dc6f8(uVar6);
        }
        FUN_ffffff80081dd258(lVar9,uVar15);
        FUN_ffffff8008681908(lVar11);
        if (bVar1) {
          FUN_ffffff80080ac0f8(uVar16);
        }
      }
LAB_ffffff80081de62c:
      FUN_ffffff80080ac0f8(uVar14);
      goto LAB_ffffff80081de5fc;
    }
  }
  uVar13 = 0xffffffea;
LAB_ffffff80081de5fc:
  FUN_ffffff80081df2a0(lVar9);
  return uVar13;
}

