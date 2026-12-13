// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d1208
// address: 0xffffff80085d1208
// body: available
// range: 0xffffff80085d1208-0xffffff80085d13f3 inclusive
// range: 0xffffff80085d13f8-0xffffff80085d14f3 inclusive
// range: 0xffffff80085d14f8-0xffffff80085d1513 inclusive
// range: 0xffffff80085d1518-0xffffff80085d156b inclusive
// range: 0xffffff80085d1570-0xffffff80085d1657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d1208
               (long param_1,undefined8 param_2,char param_3,undefined1 param_4,int param_5,
               uint param_6)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 200);
  lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  lVar7 = FUN_ffffff80085e0418
                    (lVar10,&DAT_ffffff8008ad8580,lVar8 + 0x18,*(undefined2 *)(lVar8 + param_5 + 2),
                     lVar8 + 8,
                     (uint)*(ushort *)(lVar8 + param_5) << 8 |
                     (uint)(*(ushort *)(lVar8 + param_5) >> 8),
                     *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x128));
  if (lVar7 == 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
    if (lVar7 != 0) {
      plVar1 = (long *)(*(long *)(lVar7 + 0x1f8) + 0x10);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    lVar8 = tpidr_el1;
    lVar7 = *(long *)(lVar10 + 0x1d8) + 0x10;
    *(long *)(lVar8 + lVar7) = *(long *)(lVar8 + lVar7) + 1;
    return;
  }
  if (*(char *)(lVar7 + 0x12) == '\x06') {
    FUN_ffffff8008538260();
    return;
  }
  uVar2 = *(uint *)(lVar8 + param_5 + 4);
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  iVar6 = FUN_ffffff80085c6228(param_3,param_4,&local_4);
  if (*(char *)(lVar7 + 0x12) == '\f') {
    FUN_ffffff80085519e8(lVar7,uVar2,iVar6 != 0);
    return;
  }
  FUN_ffffff8008683b40(lVar7 + 0x88);
  if (*(int *)(lVar7 + 0x8c) != 0 && param_3 != '\x02') {
    lVar5 = tpidr_el1;
    lVar8 = *(long *)(lVar10 + 400) + 0x48;
    *(long *)(lVar8 + lVar5) = *(long *)(lVar8 + lVar5) + 1;
  }
  if (*(char *)(lVar7 + 0x12) != '\a') {
    lVar8 = 0;
    if ((1 << (ulong)(*(byte *)(lVar7 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar8 = *(long *)(lVar7 + 0x2a8);
    }
    if (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 7) <
        *(byte *)(lVar8 + 0x48)) {
      lVar5 = tpidr_el1;
      lVar8 = *(long *)(lVar10 + 400) + 0x268;
      *(long *)(lVar8 + lVar5) = *(long *)(lVar8 + lVar5) + 1;
    }
    else {
      lVar8 = *(long *)(lVar7 + 0x738);
      if (lVar8 == 0) {
        iVar6 = *(int *)(lVar7 + 0x500);
      }
      else {
        iVar6 = *(int *)(lVar8 + 0x11c);
      }
      if ((*(char *)(lVar7 + 0x12) == '\n') ||
         (uVar2 - iVar6 <= (uint)(*(int *)(lVar7 + 0x4ec) - iVar6))) {
        lVar10 = 0;
        if ((1 << (ulong)(*(byte *)(lVar7 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
          lVar10 = *(long *)(lVar7 + 0x2a8);
        }
        if (param_3 == -0x77) {
          if ((*(int *)(lVar7 + 0x8c) == 0) &&
             (lVar8 = FUN_ffffff80084c4be8(lVar7,*(undefined4 *)(lVar10 + 0x50)), lVar8 != 0)) {
            (**(code **)(*(long *)(lVar8 + 0x20) + 0x58))(lVar8,lVar7,param_1);
          }
        }
        else if (param_3 == '\x02') {
          if (*(byte *)(lVar7 + 0x12) != 10) {
            lVar8 = 0;
            if ((1 << (ulong)(*(byte *)(lVar7 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
              lVar8 = *(long *)(lVar7 + 0x2a8);
            }
            if ((*(byte *)(lVar8 + 0x46) & 0x38) != 0x20) {
              lVar8 = 0;
              if ((1 << (ulong)(*(byte *)(lVar7 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
                lVar8 = *(long *)(lVar7 + 0x2a8);
              }
              if ((*(byte *)(lVar8 + 0x46) & 0x38) != 0x28) {
                uVar2 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
                *(uint *)(lVar7 + 0x728) = uVar2 >> 0x10 | uVar2 << 0x10;
                if (*(int *)(lVar7 + 0x8c) == 0) {
                  if ((0x480 >> (*(byte *)(lVar7 + 0x12) & 0x1f) & 1U) == 0) {
                    FUN_ffffff80085d1138(lVar7);
                  }
                }
                else {
                  piVar9 = (int *)(lVar7 + 0x80);
                  iVar6 = FUN_ffffff800826f530(5,lVar7 + 0x528);
                  if (iVar6 == 0) {
                    Hint_Prefetch(piVar9,2,0,1);
                    do {
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                      if (bVar4) {
                        *piVar9 = *piVar9 + 1;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                  }
                }
              }
            }
          }
        }
        else {
          if ((*(byte *)(lVar7 + 0x12) - 2 < 2) && ((lVar8 == 0 || (*(long *)(lVar8 + 0xd0) != 0))))
          {
            if (*(int *)(lVar7 + 0x8c) == 0) {
              *(undefined4 *)(lVar7 + 0x1ac) = local_4;
              (**(code **)(lVar7 + 0x278))(lVar7);
              FUN_ffffff800853ba88(lVar7);
              goto LAB_ffffff80085d1384;
            }
          }
          else if ((*(int *)(lVar7 + 0x8c) == 0) && ((*(byte *)(lVar10 + 0x46) & 1) != 0)) {
            *(undefined4 *)(lVar7 + 0x1ac) = local_4;
            (**(code **)(lVar7 + 0x278))(lVar7);
            goto LAB_ffffff80085d1384;
          }
          *(undefined4 *)(lVar7 + 0x1b0) = local_4;
        }
      }
      else {
        lVar5 = tpidr_el1;
        lVar8 = *(long *)(lVar10 + 400) + 0x40;
        *(long *)(lVar8 + lVar5) = *(long *)(lVar8 + lVar5) + 1;
      }
    }
  }
LAB_ffffff80085d1384:
  piVar9 = (int *)(lVar7 + 0x80);
  FUN_ffffff8008683fb8(lVar7 + 0x88);
  Hint_Prefetch(piVar9,2,0,1);
  do {
    iVar6 = *piVar9;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar4) {
      *piVar9 = iVar6 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff80084c7930(lVar7);
    return;
  }
  return;
}

