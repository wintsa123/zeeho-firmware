// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081117b8
// address: 0xffffff80081117b8
// body: available
// range: 0xffffff80081117b8-0xffffff800811190b inclusive
// range: 0xffffff8008111910-0xffffff8008111983 inclusive
// range: 0xffffff8008111988-0xffffff80081119ab inclusive
// range: 0xffffff80081119b0-0xffffff8008111a5b inclusive
// range: 0xffffff8008111a60-0xffffff8008111a77 inclusive
// range: 0xffffff8008111a80-0xffffff8008111aff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081117b8(ulong param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulong *puVar8;
  code *pcVar9;
  ulong uVar10;
  uint uVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong local_f0;
  ulong auStack_e8 [13];
  undefined8 local_80;
  undefined8 uStack_78;
  ulong *local_70;
  undefined8 auStack_68 [13];
  
  iVar14 = 0;
  FUN_ffffff8008014090();
  local_80 = 0;
  uStack_78 = 0;
  if (param_2 <= param_3) {
    lVar1 = param_1 + 0x18;
    bVar4 = false;
    iVar14 = 0;
    do {
      uVar10 = param_3 - param_2;
      if (0xd < uVar10) {
        uVar10 = 0xd;
      }
      iVar6 = FUN_ffffff80081115d8(&local_80,param_1,param_2,(int)uVar10 + 1,&local_f0);
      if (iVar6 == 0) {
        return iVar14;
      }
      if (((int)local_80 != 0) && (param_2 = local_f0, local_f0 <= param_3)) {
        uVar11 = 0;
        puVar12 = auStack_e8;
        puVar13 = auStack_68;
        puVar15 = local_70;
        do {
          if (((uint)puVar15 >> 1 & 1) == 0) {
            puVar8 = puVar15;
            if ((puVar15[4] & 1) != 0) {
              puVar8 = (ulong *)(puVar15[4] - 1);
            }
            iVar6 = FUN_ffffff800826f530(0,puVar8);
            if (iVar6 == 0) {
              uVar10 = puVar15[2];
            }
            else {
              FUN_ffffff80080fe6a0(puVar15);
              uVar10 = puVar15[2];
            }
            if (uVar10 != param_2) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008111a78);
              (*pcVar9)();
            }
            if (param_1 == puVar15[1]) {
              if (((uint)*puVar15 >> 0xf & 1) != 0) {
                FUN_ffffff80080fe308(puVar15,0xf);
              }
              cVar5 = FUN_ffffff800811ee38(puVar15);
              if (cVar5 == '\0') {
LAB_ffffff8008111948:
                cVar5 = FUN_ffffff800811ee38(puVar15);
              }
              else {
                if (!bVar4) {
                  bVar4 = true;
                  FUN_ffffff8008131a28(param_1,param_2 << 0xc,((param_3 + 1) - param_2) * 0x1000,0);
                  goto LAB_ffffff8008111948;
                }
                FUN_ffffff8008131a28(param_1,param_2 << 0xc,0x1000,0);
                cVar5 = FUN_ffffff800811ee38(puVar15);
              }
              if (cVar5 != '\0') {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008111ab8);
                (*pcVar9)();
              }
              puVar8 = puVar15;
              if ((puVar15[4] & 1) != 0) {
                puVar8 = (ulong *)(puVar15[4] - 1);
              }
              if (((uint)*puVar8 >> 4 & 1) == 0) {
LAB_ffffff80081119b0:
                if (param_1 == puVar15[1]) {
LAB_ffffff80081119bc:
                  if (((*puVar15 & 0x6000) == 0) ||
                     (iVar6 = FUN_ffffff8008100e20(puVar15,0x24000c0), iVar6 != 0)) {
                    uVar7 = FUN_ffffff8008683c10(lVar1);
                    if ((puVar15[4] & 1) == 0) {
                      puVar8 = puVar15;
                    }
                    else {
                      puVar8 = (ulong *)(puVar15[4] - 1);
                    }
                    if (((uint)*puVar8 >> 4 & 1) == 0) {
                      if ((*puVar15 & 0x6000) != 0) {
                    /* WARNING: Does not return */
                        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008111b00);
                        (*pcVar9)();
                      }
                      FUN_ffffff8008100f10(puVar15,0);
                      FUN_ffffff8008684008(lVar1,uVar7);
                      pcVar9 = *(code **)(*(long *)(param_1 + 0x68) + 0x50);
                      if (pcVar9 != (code *)0x0) {
                        (*pcVar9)(puVar15);
                      }
                      puVar8 = puVar15;
                      if ((puVar15[4] & 1) != 0) {
                        puVar8 = (ulong *)(puVar15[4] - 1);
                      }
                      piVar2 = (int *)((long)puVar8 + 0x1c);
                      Hint_Prefetch(piVar2,2,0,1);
                      do {
                        iVar6 = *piVar2;
                        cVar5 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                        if (bVar3) {
                          *piVar2 = iVar6 + -1;
                          cVar5 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar5 != '\0');
                      DataMemoryBarrier(2,3);
                      if (iVar6 + -1 == 0) {
                        FUN_ffffff8008110880();
                      }
                    }
                    else {
                      iVar14 = -0x10;
                      FUN_ffffff8008684008(lVar1,uVar7);
                    }
                  }
                  else {
                    iVar14 = -0x10;
                  }
                  goto LAB_ffffff8008111894;
                }
              }
              else if (param_1 == puVar15[1]) {
                pcVar9 = *(code **)(*(long *)(param_1 + 0x68) + 0x78);
                if (pcVar9 != (code *)0x0) {
                  iVar6 = (*pcVar9)(puVar15);
                  if (iVar6 != 0) {
                    if (iVar6 < 0) {
                      iVar14 = iVar6;
                    }
                    goto LAB_ffffff8008111894;
                  }
                  goto LAB_ffffff80081119b0;
                }
                goto LAB_ffffff80081119bc;
              }
              iVar14 = -0x10;
            }
LAB_ffffff8008111894:
            FUN_ffffff80080fe170(puVar15);
          }
          else {
            FUN_ffffff80081116a8(param_1,param_2,puVar15);
          }
          uVar11 = uVar11 + 1;
          if ((uint)local_80 <= uVar11) break;
          param_2 = *puVar12;
          puVar15 = (ulong *)*puVar13;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        } while (param_2 <= param_3);
      }
      FUN_ffffff8008111640(&local_80);
      if ((int)local_80 != 0) {
        FUN_ffffff8008111400(&local_80);
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return iVar14;
}

