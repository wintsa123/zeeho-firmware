// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800853f6a8
// address: 0xffffff800853f6a8
// body: available
// range: 0xffffff800853f6a8-0xffffff800853f863 inclusive
// range: 0xffffff800853f868-0xffffff800853f8b3 inclusive
// range: 0xffffff800853f8b8-0xffffff800853f923 inclusive
// range: 0xffffff800853f928-0xffffff800853f96b inclusive
// range: 0xffffff800853f970-0xffffff800853fa93 inclusive
// range: 0xffffff800853fa98-0xffffff800853fad3 inclusive
// range: 0xffffff800853fad8-0xffffff800853fb1b inclusive
// range: 0xffffff800853fb20-0xffffff800853fbb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800853f6a8(long param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  long *plVar14;
  
  FUN_ffffff8008014090();
  FUN_ffffff80084c5920(param_1,0);
  *(undefined1 *)(param_1 + 0x222) = 3;
  if (*(char *)(param_1 + 0x12) == '\n') {
    FUN_ffffff800853b8e8(param_1,7);
    FUN_ffffff8008539b20(param_1);
  }
  else {
    plVar14 = *(long **)(param_1 + 0xa8);
    plVar3 = (long *)(param_1 + 0xa8);
    iVar13 = 0;
    if (plVar14 != (long *)0x0 && plVar14 != plVar3) {
      do {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
        lVar2 = *plVar14;
        plVar4 = (long *)plVar14[1];
        plVar14[1] = 0;
        *plVar14 = 0;
        *(long **)(lVar2 + 8) = plVar4;
        *plVar4 = lVar2;
        iVar13 = iVar13 + ((*(int *)((long)plVar14 + 0x2c) - (int)plVar14[5]) -
                          (*(byte *)((long)plVar14 + 0x34) & 1));
        FUN_ffffff80084c9e18(plVar14);
        plVar14 = (long *)*plVar3;
      } while (plVar14 != plVar3 && plVar14 != (long *)0x0);
    }
    if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
      FUN_ffffff80084c3ca0(param_1);
    }
    if (*(char *)(param_1 + 0x12) != '\a') {
      if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
        if (iVar13 == 0) {
          if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 4 & 1) == 0) ||
             (*(long *)(param_1 + 0x180) != 0)) {
            bVar5 = (&DAT_ffffff80087058d0)[*(byte *)(param_1 + 0x12)];
            FUN_ffffff800853b8e8(param_1,bVar5 & 0xf);
            if ((char)bVar5 < '\0') {
              FUN_ffffff800854f538(param_1);
            }
          }
          else {
            (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(param_1,0);
            puVar9 = (undefined8 *)sp_el0;
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar2 = tpidr_el1;
            plVar3 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1d8 + lVar2);
            do {
              cVar12 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar3,0x10);
              if (bVar7) {
                *plVar3 = *plVar3 + 1;
                cVar12 = ExclusiveMonitorsStatus();
              }
            } while (cVar12 != '\0');
            iVar13 = *(int *)(puVar9 + 2);
            *(int *)(puVar9 + 2) = iVar13 + -1;
            if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
        }
        else {
          puVar9 = (undefined8 *)sp_el0;
          *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
          lVar2 = tpidr_el1;
          plVar3 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1e0 + lVar2);
          do {
            cVar12 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar7) {
              *plVar3 = *plVar3 + 1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
          iVar13 = *(int *)(puVar9 + 2);
          *(int *)(puVar9 + 2) = iVar13 + -1;
          if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          FUN_ffffff800853b8e8(param_1,7);
          FUN_ffffff800854f738(param_1,*(undefined4 *)(param_1 + 0x150));
        }
      }
      else {
        (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(param_1,0);
      }
      FUN_ffffff80084d3420(param_1,param_2);
    }
  }
  cVar12 = *(char *)(param_1 + 0x12);
  piVar1 = (int *)(param_1 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = *piVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  FUN_ffffff8008683f60(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 1;
  FUN_ffffff8008684338(param_1 + 0x1a8);
  FUN_ffffff80084c63a8(param_1);
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
  FUN_ffffff8008683b40(param_1 + 0x88);
  if (*(int *)(param_1 + 0x8c) != 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800853f96c);
    (*pcVar11)();
  }
  FUN_ffffff80082960c0(*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x118),1,DAT_ffffff80089beb90);
  if ((cVar12 != '\a') && (*(char *)(param_1 + 0x12) == '\a')) goto LAB_ffffff800853f814;
  if (*(char *)(param_1 + 0x12) == '\x05') {
    iVar13 = *(int *)(param_1 + 0x704);
    if (iVar13 < 0) {
      FUN_ffffff800853b8e8(param_1,7);
      FUN_ffffff800854f738(param_1,0x2080020);
      lVar10 = tpidr_el1;
      lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1f8;
      *(long *)(lVar2 + lVar10) = *(long *)(lVar2 + lVar10) + 1;
    }
    else {
      if (iVar13 == 0) {
        iVar13 = *(int *)(*(long *)(param_1 + 0x30) + 0x634);
      }
      iVar8 = *(int *)(param_1 + 0x418) * 4 - (*(int *)(param_1 + 0x418) >> 1);
      if (iVar8 < iVar13) {
        iVar8 = iVar13;
      }
      if (iVar8 < 0x3a99) {
        FUN_ffffff8008556048(param_1,5);
        goto LAB_ffffff800853f814;
      }
      FUN_ffffff8008539278(param_1,(long)(iVar8 + -15000));
    }
  }
  if (*(char *)(param_1 + 0x12) == '\a') {
LAB_ffffff800853f804:
    cVar12 = *(char *)(param_1 + 0x12);
  }
  else if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) || (*(int *)(param_1 + 0xd8) < 0x1000)
          ) {
    cVar12 = FUN_ffffff800853f550(param_1,0);
    if (cVar12 == '\0') goto LAB_ffffff800853f7f8;
LAB_ffffff800853f8d8:
    FUN_ffffff800853b8e8(param_1,7);
    FUN_ffffff800854f738(param_1,0x2080020);
    lVar10 = tpidr_el1;
    lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1e8;
    *(long *)(lVar2 + lVar10) = *(long *)(lVar2 + lVar10) + 1;
    cVar12 = *(char *)(param_1 + 0x12);
  }
  else {
    FUN_ffffff80084c3ca0(param_1);
    cVar12 = FUN_ffffff800853f550(param_1,0);
    if (cVar12 != '\0') goto LAB_ffffff800853f8d8;
LAB_ffffff800853f7f8:
    if (*(int *)(*(long *)(param_1 + 0x30) + 4) != 0) goto LAB_ffffff800853f804;
    FUN_ffffff800853b8e8(param_1,7);
    cVar12 = *(char *)(param_1 + 0x12);
  }
  if (cVar12 == '\a') {
    if (*(long *)(param_1 + 0x738) != 0) {
      FUN_ffffff80084c8d48(param_1,*(long *)(param_1 + 0x738),0);
    }
    FUN_ffffff8008539760(param_1);
  }
LAB_ffffff800853f814:
  FUN_ffffff8008683fb8(param_1 + 0x88);
  FUN_ffffff8008026538(0xffffff800853f814,0x200);
  piVar1 = (int *)(param_1 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar13 = *piVar1;
    cVar12 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar13 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar13 + -1 == 0) {
    FUN_ffffff80084c7930(param_1);
  }
  return;
}

