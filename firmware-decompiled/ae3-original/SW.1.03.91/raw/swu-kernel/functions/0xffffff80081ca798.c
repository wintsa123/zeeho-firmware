// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081ca798
// address: 0xffffff80081ca798
// body: available
// range: 0xffffff80081ca798-0xffffff80081ca8f3 inclusive
// range: 0xffffff80081ca8f8-0xffffff80081ca963 inclusive
// range: 0xffffff80081ca968-0xffffff80081ca9f3 inclusive
// range: 0xffffff80081ca9f8-0xffffff80081caa1b inclusive
// range: 0xffffff80081caa20-0xffffff80081caab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081ca798(long param_1,undefined8 *param_2)

{
  int *piVar1;
  long *plVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 local_38 [2];
  long local_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar8 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
  if (lVar8 == 0) {
    return 0xfffffffe;
  }
  cVar5 = FUN_ffffff800802caa8(lVar8,9);
  if (cVar5 == '\0') {
    uVar13 = 0xfffffff3;
    goto LAB_ffffff80081ca7f0;
  }
  if (param_2[1] == 0) {
    iVar6 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar6 == 0) {
      param_2[1] = 1;
      goto LAB_ffffff80081ca9a0;
    }
  }
  else {
    if (param_2[1] == 1) {
LAB_ffffff80081ca9a0:
      lVar14 = *(long *)(param_1 + 0x18);
      pcVar4 = (code *)*param_2;
      lVar10 = lVar14 + 0x58;
      FUN_ffffff8008683b40(lVar10);
      uVar13 = *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x18) + 0x30) + 0x38);
      FUN_ffffff8008683fb8(lVar10);
      iVar6 = (*pcVar4)(param_2,&DAT_ffffff8008798668,2,1,uVar13,4);
      if (iVar6 != 0) goto LAB_ffffff80081ca9ec;
      param_2[1] = 2;
    }
    plVar9 = (long *)FUN_ffffff800801c678(lVar8);
    if (plVar9 != (long *)0x0) {
      plVar2 = plVar9 + 0xd;
      FUN_ffffff8008681d60(plVar2);
      lVar10 = *plVar9;
      if (lVar10 == 0) {
LAB_ffffff80081ca9f8:
        FUN_ffffff8008071a08(plVar2);
      }
      else {
        uVar12 = 2;
        uVar16 = 0;
        do {
          if ((*(long *)(lVar10 + 0xa0) != 0) && (uVar12 = uVar12 + 1, (ulong)param_2[1] < uVar12))
          {
            uVar16 = uVar16 + 1;
          }
          lVar10 = *(long *)(lVar10 + 0x10);
        } while (lVar10 != 0);
        if (uVar16 == 0) goto LAB_ffffff80081ca9f8;
        lVar10 = FUN_ffffff8008281118(0x38,uVar16 & 0xffffffff,0x24000c0);
        if (lVar10 == 0) {
LAB_ffffff80081caa28:
          uVar13 = 0xfffffff4;
          FUN_ffffff8008071a08(plVar2);
          FUN_ffffff800801d400(plVar9);
          goto LAB_ffffff80081ca7f0;
        }
        iVar6 = FUN_ffffff80082813a8(lVar10,0,uVar16 & 0xffffffff,0x24000c0);
        if (iVar6 != 0) {
          FUN_ffffff80082814a0(lVar10);
          goto LAB_ffffff80081caa28;
        }
        puVar15 = (undefined8 *)*plVar9;
        if (puVar15 != (undefined8 *)0x0) {
          iVar6 = 0;
          uVar12 = 2;
          do {
            if (puVar15[0x14] != 0) {
              uVar12 = uVar12 + 1;
              if ((ulong)param_2[1] < uVar12) {
                local_38[0] = *(undefined4 *)(puVar15[0x14] + 0x44);
                iVar7 = FUN_ffffff800827cb48
                                  (auStack_28,0x22,s__lx__lx_ffffff800879a8e8,*puVar15,puVar15[1]);
                local_30 = (long)iVar7;
                iVar7 = FUN_ffffff80082812c0(lVar10,iVar6,local_38,0x24000c0);
                iVar6 = iVar6 + 1;
                if (iVar7 != 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ca964);
                  (*pcVar4)();
                }
              }
            }
            puVar15 = (undefined8 *)puVar15[2];
          } while (puVar15 != (undefined8 *)0x0);
        }
        uVar12 = 0;
        FUN_ffffff8008071a08(plVar2);
        do {
          puVar11 = (undefined4 *)FUN_ffffff8008280fb8(lVar10,uVar12 & 0xffffffff);
          cVar5 = FUN_ffffff80081ca638
                            (param_1,param_2,puVar11 + 4,puVar11[2],FUN_ffffff80081c9ea0,lVar8,
                             *puVar11);
          if (cVar5 == '\0') break;
          uVar12 = uVar12 + 1;
          param_2[1] = param_2[1] + 1;
        } while (uVar16 != uVar12);
        FUN_ffffff80082814a0(lVar10);
      }
      uVar13 = 0;
      FUN_ffffff800801d400(plVar9);
      goto LAB_ffffff80081ca7f0;
    }
  }
LAB_ffffff80081ca9ec:
  uVar13 = 0;
LAB_ffffff80081ca7f0:
  piVar1 = (int *)(lVar8 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar6 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff800801d080(lVar8);
  }
  return uVar13;
}

