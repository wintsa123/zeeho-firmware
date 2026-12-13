// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008532cf0
// address: 0xffffff8008532cf0
// body: available
// range: 0xffffff8008532cf0-0xffffff8008532e3b inclusive
// range: 0xffffff8008532e40-0xffffff8008532f2b inclusive
// range: 0xffffff8008532f30-0xffffff8008532f53 inclusive
// range: 0xffffff8008532f58-0xffffff80085331af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008532cf0(long param_1,long param_2,ulong param_3,int param_4,ulong param_5,uint param_6)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long *plVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  long *plVar24;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar20 = *(byte *)(param_1 + 0x2d0) & 8;
  if ((*(byte *)(param_1 + 0x2d0) >> 3 & 1) != 0) {
    return 0xffffffffffffffff;
  }
  if ((param_6 >> 4 & 1) == 0) {
    plVar2 = (long *)(param_1 + 0x130);
    if (plVar2 != (long *)*(long *)(param_1 + 0x130)) {
      lVar21 = 0;
      if ((*(uint *)(param_1 + 0x2e8) & 1) != 0) {
        lVar21 = *(long *)(param_1 + 0x2f0);
      }
      lVar19 = *(long *)(*(long *)(param_1 + 0x300) + 0x18);
      if ((*(ulong *)(lVar19 + 0xf0) & 1) == 0) {
        return 0xffffffffffffffa1;
      }
      uVar5 = (uint)*(ushort *)(lVar19 + 0x246) + (uint)*(ushort *)(lVar19 + 0x24a) & 0xfffffff0;
      iVar1 = uVar5 + 0x10;
      iVar6 = *(int *)(param_1 + 0x2f8);
      if (lVar21 == 0) {
        local_4 = 0x14;
      }
      else {
        local_4 = *(byte *)(lVar21 + 8) + 0x14;
      }
      uVar15 = iVar6 - local_4;
      uVar4 = (uVar15 & 0xfffffff8) + local_4;
      uVar14 = uVar15;
      if (*(byte *)(param_1 + 0x2cf) == 5 || *(byte *)(param_1 + 0x2cf) < 2) {
        uVar14 = 0xffff - local_4;
      }
      iVar16 = *(int *)(param_1 + 0x2fc);
      if ((ulong)uVar14 < param_5 + (long)iVar16) {
        if (lVar21 != 0) {
          uVar20 = (uint)*(byte *)(lVar21 + 8);
        }
        FUN_ffffff8008536260
                  (param_1,0x5a,*(undefined4 *)(param_2 + 0x2c),*(undefined2 *)(param_1 + 0xc),
                   iVar6 - uVar20);
        return 0xffffffffffffffa6;
      }
      plVar24 = *(long **)(param_1 + 0x138);
      if (plVar24 != (long *)0x0 && plVar2 != plVar24) {
        if (((((ulong)(long)iVar6 < *(uint *)(plVar24 + 0xf) + param_5) &&
             (*(int *)(param_1 + 0x140) == 1)) && (*(char *)(param_1 + 0x149) == '\x11')) &&
           (((uint)*(ulong *)(lVar19 + 0xf0) >> 0x11 & 1) != 0)) {
          if ((*(byte *)((long)plVar24 + 0x89) & 3) != 3) {
            return 0xffffffffffffffa1;
          }
          *(short *)(plVar24[0x18] + (ulong)*(uint *)((long)plVar24 + 0xbc) + 2) = (short)uVar15;
          *(undefined2 *)(plVar24[0x18] + (ulong)*(uint *)((long)plVar24 + 0xbc) + 6) = 2;
          iVar16 = *(int *)(param_1 + 0x2fc);
        }
        *(int *)(param_1 + 0x2fc) = iVar16 + (int)param_5;
        if (param_5 != 0) {
          do {
            while( true ) {
              iVar11 = (int)param_5;
              iVar16 = iVar11;
              if (*(short *)(plVar24[0x18] + (ulong)*(uint *)((long)plVar24 + 0xbc) + 2) == 0) {
                iVar13 = iVar6 - (int)plVar24[0xf];
                iVar16 = uVar4 - (int)plVar24[0xf];
                if (param_5 <= (ulong)(long)iVar13) {
                  iVar16 = iVar13;
                }
              }
              if (0 < iVar16) break;
              iVar16 = (int)plVar24[0xf] - uVar4;
              plVar17 = (long *)FUN_ffffff80084c50f0
                                          (param_1,(long)(int)(uVar5 + 0x1f + local_4 + iVar16),1,
                                           *(undefined4 *)(param_1 + 0x150));
              if (plVar17 == (long *)0x0) {
                uVar22 = 0xffffffffffffff97;
LAB_ffffff80085330dc:
                puVar18 = (undefined8 *)sp_el0;
                *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) - iVar11;
                *(int *)(puVar18 + 2) = *(int *)(puVar18 + 2) + 1;
                lVar21 = tpidr_el1;
                plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x188) + 0x70 + lVar21);
                do {
                  cVar7 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar8) {
                    *plVar2 = *plVar2 + 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                iVar1 = *(int *)(puVar18 + 2);
                *(int *)(puVar18 + 2) = iVar1 + -1;
                if (iVar1 + -1 != 0) {
                  return uVar22;
                }
                if (((uint)*puVar18 >> 1 & 1) == 0) {
                  return uVar22;
                }
                FUN_ffffff800867ff68();
                return uVar22;
              }
              *(undefined4 *)((long)plVar17 + 0x8c) = 0;
              *(byte *)((long)plVar17 + 0x89) = *(byte *)((long)plVar17 + 0x89) & 0xfc;
              plVar17[0x19] = plVar17[0x19] + (long)iVar1;
              *(int *)(plVar17 + 0x17) = (int)plVar17[0x17] + iVar1;
              FUN_ffffff80084cdec8(plVar17,local_4 + iVar16);
              sVar9 = (short)plVar17[0x19] - (short)plVar17[0x18];
              *(short *)((long)plVar17 + 0xb4) = sVar9;
              uVar10 = sVar9 + (short)local_4;
              *(ushort *)((long)plVar17 + 0xb2) = uVar10;
              if (iVar16 != 0) {
                uVar15 = FUN_ffffff80084cbfc8(plVar24,uVar4,plVar17[0x18] + (ulong)uVar10,iVar16,0);
                *(uint *)((long)plVar17 + 0x8c) = uVar15;
                uVar20 = ~uVar15 + *(int *)((long)plVar24 + 0x8c);
                if (uVar20 < ~uVar15) {
                  uVar20 = uVar20 + 1;
                }
                *(uint *)((long)plVar24 + 0x8c) = uVar20;
                if (uVar4 < *(uint *)(plVar24 + 0xf)) {
                  if (*(int *)((long)plVar24 + 0x7c) == 0) {
                    *(uint *)(plVar24 + 0xf) = uVar4;
                    *(uint *)(plVar24 + 0x17) = uVar4 + ((int)plVar24[0x19] - (int)plVar24[0x18]);
                  }
                  else {
                    iVar16 = FUN_ffffff80084ccdf0(plVar24,uVar4);
                    if (iVar16 != 0) {
                    /* WARNING: Does not return */
                      pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff8008533170);
                      (*pcVar12)();
                    }
                  }
                }
              }
              puVar18 = *(undefined8 **)(param_1 + 0x138);
              *plVar17 = (long)plVar2;
              plVar17[1] = (long)puVar18;
              *puVar18 = plVar17;
              *(long **)(param_1 + 0x138) = plVar17;
              *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
              plVar24 = plVar17;
            }
            uVar23 = (ulong)iVar16;
            if (param_5 < uVar23) {
              uVar23 = (ulong)iVar11;
              iVar16 = iVar11;
            }
            iVar13 = FUN_ffffff80084c9668(plVar24,param_3,param_4,uVar23);
            if (iVar13 != 0) {
              uVar22 = 0xffffffffffffffa6;
              goto LAB_ffffff80085330dc;
            }
            if ((*(byte *)((long)plVar24 + 0x89) & 3) == 0) {
              uVar14 = FUN_ffffff8008298de8
                                 (((param_3 & 0xffffffff) << 6 | 0xffffffc000000000) + (long)param_4
                                  ,iVar16,0);
              uVar20 = *(uint *)(plVar24 + 0xf);
              uVar15 = uVar14 >> 8 | uVar14 << 0x18;
              if ((uVar20 & 1) == 0) {
                uVar15 = uVar14;
              }
              uVar14 = *(int *)((long)plVar24 + 0x8c) + uVar15;
              if (uVar14 < uVar15) {
                uVar14 = uVar14 + 1;
              }
              *(uint *)((long)plVar24 + 0x8c) = uVar14;
            }
            else {
              uVar20 = *(uint *)(plVar24 + 0xf);
            }
            *(uint *)(plVar24 + 0xf) = iVar16 + uVar20;
            *(int *)((long)plVar24 + 0x7c) = *(int *)((long)plVar24 + 0x7c) + iVar16;
            *(int *)(plVar24 + 0x1a) = (int)plVar24[0x1a] + iVar16;
            piVar3 = (int *)(param_1 + 0x120);
            Hint_Prefetch(piVar3,2,0,1);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar8) {
                *piVar3 = *piVar3 + iVar16;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            param_5 = param_5 - uVar23;
            param_4 = param_4 + iVar16;
          } while (param_5 != 0);
        }
        goto LAB_ffffff8008532f30;
      }
    }
    uVar22 = 0xffffffffffffffea;
  }
  else {
LAB_ffffff8008532f30:
    uVar22 = 0;
  }
  return uVar22;
}

