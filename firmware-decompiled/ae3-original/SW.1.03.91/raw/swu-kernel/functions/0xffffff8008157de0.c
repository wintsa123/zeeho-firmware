// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008157de0
// address: 0xffffff8008157de0
// body: available
// range: 0xffffff8008157de0-0xffffff8008157e8b inclusive
// range: 0xffffff8008157e94-0xffffff8008157ebb inclusive
// range: 0xffffff8008157ec0-0xffffff8008157f43 inclusive
// range: 0xffffff8008157f48-0xffffff8008157f6b inclusive
// range: 0xffffff8008157f70-0xffffff80081580ab inclusive
// range: 0xffffff80081580b0-0xffffff80081580db inclusive
// range: 0xffffff80081580e0-0xffffff800815811b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008157de0(long param_1,ushort *param_2,code *param_3)

{
  ushort *puVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  *(uint *)(param_1 + 0x44) =
       *(uint *)(param_1 + 0x40) + 1 & 3 | *(uint *)(param_1 + 0x40) & 0x4000000 | 0x1c;
  FUN_ffffff8008166888(param_1 + 0x10);
  *(ushort **)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0x18);
  if ((*(uint *)(param_1 + 0x40) >> 0x15 & 1) != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_ffffff80086a9180;
    *(undefined4 *)(param_1 + 0x44) = 0x4000;
    return 0;
  }
  if ((*(uint *)(param_1 + 0x40) >> 5 & 1) == 0) {
    uVar8 = *(uint *)(param_1 + 0x44);
    if ((uVar8 >> 1 & 1) == 0) {
LAB_ffffff8008157e50:
      uVar5 = *param_2 & 0xf000;
    }
    else {
      uVar5 = *param_2 & 0xf000;
      if (((*param_2 & 0xb000) != 0x2000 && uVar5 != 0x1000) && uVar5 != 0xc000) {
LAB_ffffff8008157ee8:
        puVar1 = param_2 + 0xa4;
        iVar6 = 0;
        do {
          Hint_Prefetch(puVar1,2,0,1);
          do {
            iVar10 = *(int *)puVar1;
            if (*(int *)puVar1 != iVar6) goto LAB_ffffff8008157f1c;
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar2) {
              *(int *)puVar1 = iVar6 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar6;
LAB_ffffff8008157f1c:
          if (iVar10 == iVar6) {
            iVar6 = FUN_ffffff80081802c0(*(undefined8 *)(param_1 + 0x10));
            if (iVar6 != 0) {
              param_2 = param_2 + 0xa4;
              Hint_Prefetch(param_2,2,0,1);
              do {
                cVar4 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
                if (bVar2) {
                  *(int *)param_2 = *(int *)param_2 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              goto LAB_ffffff8008157e94;
            }
            uVar8 = *(uint *)(param_1 + 0x44) | 0x10000;
            *(uint *)(param_1 + 0x44) = uVar8;
            goto LAB_ffffff8008157e50;
          }
          iVar6 = iVar10;
        } while (-1 < iVar10);
        iVar6 = -0x1a;
        goto LAB_ffffff8008157e94;
      }
    }
    if ((uVar5 + 0xc000 & 0xbfff) == 0) goto LAB_ffffff8008157f60;
  }
  else {
    if ((*param_2 & 0xf000) != 0x8000) {
      iVar6 = -0xd;
      goto LAB_ffffff8008157e94;
    }
    uVar8 = *(uint *)(param_1 + 0x44);
    if ((uVar8 >> 1 & 1) != 0) goto LAB_ffffff8008157ee8;
LAB_ffffff8008157f60:
    *(uint *)(param_1 + 0x44) = uVar8 | 0x8000;
  }
  if ((*(undefined8 **)(param_2 + 0xa8) == (undefined8 *)0x0) ||
     (cVar4 = FUN_ffffff80080abf30(**(undefined8 **)(param_2 + 0xa8)), cVar4 == '\0')) {
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    lVar7 = *(long *)(param_2 + 0xa8);
    *(long *)(param_1 + 0x28) = lVar7;
    if (lVar7 != 0) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
      DataMemoryBarrier(2,3);
      lVar9 = *(long *)(lVar7 + 0x158);
      if (((lVar9 == 0) ||
          (((lVar9 + 0x28 == *(long *)(lVar9 + 0x28) && (lVar9 + 0x28 == *(long *)(lVar9 + 0x30)))
           || (iVar6 = FUN_ffffff80081b33a0(lVar7,*(undefined4 *)(param_1 + 0x40),0x20), iVar6 == 0)
           ))) && (((param_3 == (code *)0x0 &&
                    (param_3 = *(code **)(*(long *)(param_1 + 0x28) + 0x60), param_3 == (code *)0x0)
                    ) || (iVar6 = (*param_3)(param_2,param_1), iVar6 == 0)))) {
        uVar8 = *(uint *)(param_1 + 0x44);
        if (((uVar8 & 1) != 0) &&
           ((*(long *)(*(long *)(param_1 + 0x28) + 0x10) != 0 ||
            (*(long *)(*(long *)(param_1 + 0x28) + 0x20) != 0)))) {
          uVar8 = uVar8 | 0x20000;
          *(uint *)(param_1 + 0x44) = uVar8;
        }
        if (((uVar8 >> 1 & 1) != 0) &&
           ((*(long *)(*(long *)(param_1 + 0x28) + 0x18) != 0 ||
            (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0)))) {
          *(uint *)(param_1 + 0x44) = uVar8 | 0x40000;
        }
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffc3f;
        FUN_ffffff800810e3d8(param_1 + 0xa0,*(undefined8 *)(**(long **)(param_1 + 0xf0) + 0x30));
        return 0;
      }
      if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
        FUN_ffffff80080ac0f8(**(undefined8 **)(param_1 + 0x28));
      }
      if ((*(uint *)(param_1 + 0x44) >> 0x10 & 1) != 0) {
        param_2 = param_2 + 0xa4;
        Hint_Prefetch(param_2,2,0,1);
        do {
          cVar4 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar2) {
            *(int *)param_2 = *(int *)param_2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        FUN_ffffff8008180520(*(undefined8 *)(param_1 + 0x10));
      }
LAB_ffffff8008157e94:
      FUN_ffffff8008166990(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      return iVar6;
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008157e8c);
  (*pcVar3)();
}

