// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085413d8
// address: 0xffffff80085413d8
// body: available
// range: 0xffffff80085413d8-0xffffff8008541503 inclusive
// range: 0xffffff8008541508-0xffffff80085416bb inclusive
// range: 0xffffff80085416c0-0xffffff800854172b inclusive
// range: 0xffffff8008541730-0xffffff8008541783 inclusive
// range: 0xffffff8008541788-0xffffff800854189f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085413d8
                 (long *param_1,long param_2,undefined4 *param_3,long param_4,int param_5,
                 int param_6,char param_7)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  plVar1 = (long *)(param_2 + 0x130);
  FUN_ffffff8008014090();
  if ((param_1 != plVar1) && (param_1 != *(long **)(param_2 + 0x248))) {
    iVar9 = (int)param_1[5];
    puVar4 = (undefined8 *)sp_el0;
    if (iVar9 - param_6 < 0) {
      do {
        if ((param_3 == (undefined4 *)0x0) || (-1 < iVar9 - param_3[1])) {
LAB_ffffff8008541450:
          if ((((long)*(int *)(param_2 + 0x170) << 0x10 &
               (*(ulong *)(param_2 + 0x160) ^ 0xffffffffffffffff)) != 0) ||
             (((param_7 == '\0' && ((*(byte *)((long)param_1 + 0x35) & 6) == 2)) ||
              (uVar14 = *(uint *)(param_1 + 0xf),
              *(uint *)((long)param_1 + 0x7c) == 0 || uVar14 != *(uint *)((long)param_1 + 0x7c)))))
          {
LAB_ffffff8008541488:
            *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
            lVar5 = tpidr_el1;
            plVar12 = (long *)(*(long *)(*(long *)(param_2 + 0x30) + 400) + 600 + lVar5);
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar3) {
                *plVar12 = *plVar12 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            iVar9 = *(int *)(puVar4 + 2);
            *(int *)(puVar4 + 2) = iVar9 + -1;
            if ((iVar9 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
LAB_ffffff80085414c8:
            iVar9 = FUN_ffffff8008540a20(param_2,param_1,param_5,param_6);
            if (iVar9 < 0) {
              return param_1;
            }
            cVar7 = param_7;
            if (iVar9 != 0) goto LAB_ffffff80085416c4;
            iVar9 = *(int *)(param_4 + 4);
            goto LAB_ffffff8008541688;
          }
          iVar9 = *(int *)((long)param_1 + 0x2c);
          if (-1 < *(int *)(param_2 + 0x500) - iVar9) goto LAB_ffffff8008541488;
          plVar12 = (long *)*plVar1;
          if (plVar12 == plVar1) {
            plVar12 = (long *)0x0;
          }
          if (param_1 == plVar12) goto LAB_ffffff8008541488;
          plVar12 = (long *)param_1[1];
          if (plVar12 == plVar1) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085417e8);
            (*pcVar6)();
          }
          if (((*(byte *)((long)plVar12 + 0x35) & 7) != 1) ||
             ((*(byte *)((long)plVar12 + 0x37) >> 1 & 1) != 0)) goto LAB_ffffff8008541488;
          iVar2 = (int)param_1[5];
          if ((-1 < iVar2 - param_5) && (-1 < param_6 - iVar9)) {
            uVar10 = (uint)*(ushort *)(param_1 + 6);
            if (uVar10 == 1) {
              uVar13 = uVar14;
            }
            else {
              uVar13 = (uint)*(ushort *)((long)param_1 + 0x32);
            }
            if ((short)plVar12[6] == 1) {
              uVar15 = *(uint *)(plVar12 + 0xf);
            }
            else {
              uVar15 = (uint)*(ushort *)((long)plVar12 + 0x32);
            }
            if (uVar15 == uVar13) {
              goto LAB_ffffff8008541598;
            }
            goto LAB_ffffff8008541488;
          }
          if ((-1 < param_5 - iVar9) || (*(ushort *)(param_1 + 6) < 2)) {
LAB_ffffff8008541778:
            if (param_1 == (long *)0x0) goto LAB_ffffff80085414c8;
            iVar9 = *(int *)(param_4 + 4);
            goto LAB_ffffff8008541688;
          }
          if (iVar2 - param_5 < 0) goto LAB_ffffff8008541488;
          uVar13 = param_6 - iVar2;
          if ((int)uVar13 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541894);
            (*pcVar6)();
          }
          if (uVar14 < uVar13) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541890);
            (*pcVar6)();
          }
          uVar15 = (uint)*(ushort *)((long)param_1 + 0x32);
          if ((short)plVar12[6] == 1) {
            uVar14 = *(uint *)(plVar12 + 0xf);
          }
          else {
            uVar14 = (uint)*(ushort *)((long)plVar12 + 0x32);
          }
          if (uVar15 != uVar14) goto LAB_ffffff8008541488;
          if (uVar13 == uVar15) {
            uVar10 = 1;
            uVar14 = uVar15;
          }
          else {
            if ((int)uVar13 < (int)uVar15) goto LAB_ffffff8008541778;
            uVar10 = 0;
            if (uVar15 != 0) {
              uVar10 = (int)uVar13 / (int)uVar15;
            }
            uVar14 = uVar15 * uVar10;
          }
LAB_ffffff8008541598:
          if ((-1 < (int)((*(int *)(param_2 + 0x500) - iVar2) - uVar14)) ||
             (iVar9 = FUN_ffffff80084d15c0(plVar12,param_1,uVar14), iVar9 == 0))
          goto LAB_ffffff8008541488;
          cVar7 = FUN_ffffff8008541080(param_2,param_1,param_4,uVar10,uVar14,uVar15,param_7);
          if (cVar7 != '\0') {
            plVar11 = *(long **)(param_2 + 0x138);
            if (plVar11 == plVar1) {
              plVar11 = (long *)0x0;
            }
            if (plVar12 != plVar11) {
              plVar11 = (long *)*plVar12;
              if (plVar11 == plVar1) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008541898);
                (*pcVar6)();
              }
              uVar14 = *(uint *)(plVar11 + 0xf);
              if (((uVar14 == *(uint *)((long)plVar11 + 0x7c) &&
                    *(uint *)((long)plVar11 + 0x7c) != 0) &&
                  (plVar11 != *(long **)(param_2 + 0x248))) &&
                 ((*(byte *)((long)plVar11 + 0x35) & 7) == 1)) {
                if ((short)plVar11[6] == 1) {
                  uVar13 = uVar14;
                }
                else {
                  uVar13 = (uint)*(ushort *)((long)plVar11 + 0x32);
                }
                if ((uVar15 == uVar13) &&
                   (iVar9 = FUN_ffffff80084d15c0(plVar12,plVar11,uVar14), iVar9 != 0)) {
                  uVar10 = uVar10 + *(ushort *)(plVar11 + 6);
                  FUN_ffffff8008541080
                            (param_2,plVar11,param_4,*(ushort *)(plVar11 + 6),uVar14,uVar15,0);
                }
              }
            }
          }
          iVar9 = uVar10 + *(int *)(param_4 + 4);
          *(int *)(param_4 + 4) = iVar9;
          if (plVar12 == (long *)0x0) goto LAB_ffffff80085414c8;
          if (param_1 == plVar12) goto LAB_ffffff8008541688;
        }
        else {
          iVar9 = FUN_ffffff8008540a20(param_2,param_1,*param_3);
          cVar7 = '\x01';
          if (iVar9 < 1) goto LAB_ffffff8008541450;
LAB_ffffff80085416c4:
          uVar8 = FUN_ffffff8008540e00
                            (param_2,param_4,*(undefined1 *)((long)param_1 + 0x35),(int)param_1[5],
                             *(undefined4 *)((long)param_1 + 0x2c),cVar7,(short)param_1[6],
                             param_1 + 2);
          *(undefined1 *)((long)param_1 + 0x35) = uVar8;
          FUN_ffffff8008559a10(param_2,param_1,*(undefined8 *)(param_4 + 0x18));
          if (*(int *)(param_2 + 0x65c) == 0) {
            iVar9 = *(int *)(param_2 + 0x500);
          }
          else if (*(long *)(param_2 + 0x6d0) == 0) {
            iVar9 = *(int *)(param_2 + 0x4ec);
          }
          else {
            iVar9 = *(int *)(*(long *)(param_2 + 0x6d0) + 0x28);
          }
          if (-1 < (int)param_1[5] - iVar9) {
            plVar12 = (long *)*param_1;
            if (plVar12 == plVar1) {
              plVar12 = (long *)0x0;
            }
            *(long **)(param_2 + 0x6d0) = plVar12;
          }
          iVar9 = *(int *)(param_4 + 4);
LAB_ffffff8008541688:
          *(uint *)(param_4 + 4) = (uint)*(ushort *)(param_1 + 6) + iVar9;
          plVar12 = param_1;
        }
        param_1 = (long *)*plVar12;
        if (param_1 == plVar1) {
          return param_1;
        }
        if (*(long **)(param_2 + 0x248) == param_1) {
          return param_1;
        }
        iVar9 = (int)param_1[5];
        if (-1 < iVar9 - param_6) {
          return param_1;
        }
      } while( true );
    }
  }
  return param_1;
}

