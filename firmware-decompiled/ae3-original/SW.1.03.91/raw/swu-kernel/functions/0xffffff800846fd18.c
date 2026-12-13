// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800846fd18
// address: 0xffffff800846fd18
// body: available
// range: 0xffffff800846fd18-0xffffff800847009b inclusive
// range: 0xffffff80084700a0-0xffffff80084700b3 inclusive
// range: 0xffffff80084700b8-0xffffff80084701fb inclusive
// range: 0xffffff8008470200-0xffffff8008470217 inclusive
// range: 0xffffff8008470220-0xffffff80084702d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800846fd18(undefined8 param_1,long *param_2,long param_3,long *param_4)

{
  bool bVar1;
  char *pcVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  uint *puVar9;
  char cVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  char *pcVar18;
  long *plVar19;
  long local_350;
  uint local_348;
  uint local_340;
  int local_33c;
  ulong *local_328;
  uint local_314;
  uint local_310;
  undefined4 local_30c;
  long local_308;
  uint auStack_300 [64];
  long alStack_200 [64];
  
  FUN_ffffff8008014090();
  local_314 = 0;
  if (param_4 != (long *)0x0) {
    *param_4 = 0;
  }
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    local_314 = 1;
    uVar4 = FUN_ffffff8008270990(*(undefined8 *)(param_3 + 0x18));
  }
  local_348 = (uint)(param_3 != 0);
  local_33c = 0;
  auStack_300[(int)local_348] = uVar4;
  alStack_200[(int)local_348] = param_3;
  plVar16 = param_2;
  local_350 = param_3;
  uVar4 = local_348;
  do {
    if ((int)uVar4 < 0x40) {
      iVar15 = uVar4 + 1;
      local_340 = auStack_300[(int)uVar4];
      lVar12 = alStack_200[(int)uVar4];
      pcVar7 = (char *)FUN_ffffff8008679270(param_1,local_33c,&local_310);
      if (pcVar7 == (char *)0x0) {
        local_340 = 0;
        alStack_200[iVar15] = 0;
      }
      else {
        local_310 = local_310 + 1;
        if (*pcVar7 == '/') {
          bVar1 = false;
          lVar8 = (ulong)local_310 + 0xa8;
LAB_ffffff800846fe44:
          plVar17 = (long *)((long)plVar16 + 7U & 0xfffffffffffffff8);
          plVar16 = (long *)((long)plVar17 + lVar8);
        }
        else {
          if (local_340 == 0) {
            bVar1 = true;
            pcVar7 = &DAT_ffffff800879ae00;
            lVar8 = 0xaa;
            local_340 = 1;
            local_310 = 1;
            goto LAB_ffffff800846fe44;
          }
          plVar17 = (long *)((long)plVar16 + 7U & 0xfffffffffffffff8);
          bVar1 = true;
          local_340 = local_340 + local_310;
          plVar16 = (long *)((long)plVar17 + (ulong)local_340 + 0xa8);
        }
        if (param_2 != (long *)0x0) {
          plVar19 = plVar17 + 0x15;
          FUN_ffffff8008273cb0(plVar17 + 0xb,&DAT_ffffff8008a65b38);
          plVar17[3] = (long)plVar19;
          *(undefined4 *)(plVar17 + 4) = 1;
          plVar14 = plVar19;
          if (bVar1) {
            if ((lVar12 != 0) && (*(long *)(lVar12 + 0x40) != 0)) {
              FUN_ffffff8008278568(plVar19,*(undefined8 *)(lVar12 + 0x18));
              lVar8 = FUN_ffffff8008270990(plVar19);
              plVar19 = (long *)((long)plVar19 + lVar8);
            }
            plVar14 = (long *)((long)plVar19 + 1);
            *(undefined1 *)plVar19 = 0x2f;
          }
          FUN_ffffff8008270300(plVar14,pcVar7,local_310);
          if (lVar12 != 0) {
            plVar17[8] = lVar12;
            plVar17[10] = *(long *)(lVar12 + 0x48);
            *(long **)(lVar12 + 0x48) = plVar17;
          }
        }
        local_328 = (ulong *)(plVar17 + 6);
        iVar5 = FUN_ffffff8008679318(param_1,local_33c);
        if (iVar5 < 0) {
LAB_ffffff80084700a0:
          cVar10 = *pcVar7;
          pcVar18 = pcVar7;
          if (cVar10 == '\0') {
            pcVar11 = (char *)0x0;
          }
          else {
            pcVar2 = pcVar7 + 1;
            pcVar11 = (char *)0x0;
            do {
              while (pcVar7 = pcVar2, cVar10 == '@') {
                cVar10 = *pcVar7;
                pcVar2 = pcVar7 + 1;
                pcVar11 = pcVar7 + -1;
                if (cVar10 == '\0') goto LAB_ffffff80084700e4;
              }
              if (cVar10 == '/') {
                pcVar18 = pcVar7;
              }
              cVar10 = *pcVar7;
              pcVar2 = pcVar7 + 1;
            } while (cVar10 != '\0');
          }
LAB_ffffff80084700e4:
          if (pcVar18 <= pcVar11) {
            pcVar7 = pcVar11;
          }
          puVar13 = (undefined8 *)((long)plVar16 + 7U & 0xfffffffffffffff8);
          iVar6 = (int)pcVar7 - (int)pcVar18;
          iVar5 = iVar6 + 1;
          plVar16 = (long *)((long)puVar13 + (long)iVar5 + 0x68);
          if (param_2 != (long *)0x0) {
            *(int *)(puVar13 + 1) = iVar5;
            *puVar13 = &LAB_ffffff80087a1218;
            puVar13[2] = puVar13 + 0xd;
            *local_328 = (ulong)puVar13;
            local_328 = puVar13 + 3;
            FUN_ffffff8008270300(puVar13[2],pcVar18,(long)iVar6);
            *(undefined1 *)(puVar13[2] + (long)iVar5 + -1) = 0;
LAB_ffffff800846ff5c:
            *local_328 = 0;
            lVar12 = FUN_ffffff800846b7b0(plVar17,&LAB_ffffff80087a1218,0);
            *plVar17 = lVar12;
            lVar12 = FUN_ffffff800846b7b0(plVar17,s_device_type_ffffff80087da838,0);
            plVar17[1] = lVar12;
            if (*plVar17 == 0) {
              *plVar17 = (long)s_<NULL>_ffffff80087da7b8;
            }
            if (lVar12 == 0) {
              plVar17[1] = (long)s_<NULL>_ffffff80087da7b8;
            }
          }
        }
        else {
          bVar1 = false;
          do {
            puVar9 = (uint *)FUN_ffffff8008679568(param_1,iVar5,&local_308,&local_30c);
            lVar12 = local_308;
            if (puVar9 == (uint *)0x0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087da940,iVar5);
            }
            else if (local_308 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087da970,iVar5);
            }
            else {
              plVar19 = (long *)((long)plVar16 + 7U & 0xfffffffffffffff8);
              plVar16 = plVar19 + 0xd;
              iVar6 = FUN_ffffff8008270830(local_308,&LAB_ffffff80087a1218);
              if (iVar6 == 0) {
                bVar1 = true;
              }
              if (param_2 != (long *)0x0) {
                iVar6 = FUN_ffffff8008270830(lVar12,s_phandle_ffffff80087da700);
                if (((iVar6 == 0) ||
                    (iVar6 = FUN_ffffff8008270830(lVar12,s_linux_phandle_ffffff80087da708),
                    iVar6 == 0)) && ((int)plVar17[2] == 0)) {
                  uVar4 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
                  *(uint *)(plVar17 + 2) = uVar4 >> 0x10 | uVar4 << 0x10;
                }
                iVar6 = FUN_ffffff8008270830(lVar12,s_ibm_phandle_ffffff80087da9a0);
                if (iVar6 == 0) {
                  uVar4 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
                  *(uint *)(plVar17 + 2) = uVar4 >> 0x10 | uVar4 << 0x10;
                }
                *plVar19 = lVar12;
                *(undefined4 *)(plVar19 + 1) = local_30c;
                plVar19[2] = (long)puVar9;
                *local_328 = (ulong)plVar19;
                local_328 = (ulong *)(plVar19 + 3);
              }
            }
            iVar5 = FUN_ffffff8008679348(param_1,iVar5);
          } while (-1 < iVar5);
          if (!bVar1) goto LAB_ffffff80084700a0;
          if (param_2 != (long *)0x0) goto LAB_ffffff800846ff5c;
        }
        alStack_200[iVar15] = (long)plVar17;
      }
      iVar5 = local_314 + 1;
      auStack_300[iVar15] = local_340;
      if (auStack_300[iVar5] == 0) {
        return (int)plVar16 - (int)param_2;
      }
      if ((param_2 != (long *)0x0 && param_4 != (long *)0x0) && (*param_4 == 0)) {
        *param_4 = alStack_200[iVar5];
      }
      if (param_2 != (long *)0x0 && local_350 == 0) {
        local_350 = alStack_200[iVar5];
      }
    }
    else if (DAT_ffffff8008a8b6a8 == '\0') {
      DAT_ffffff8008a8b6a8 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008470218);
      (*pcVar3)();
    }
    local_33c = FUN_ffffff8008678db0(param_1,local_33c,&local_314);
    uVar4 = local_314;
    if (local_33c < 0 || (int)local_314 < (int)local_348) {
      if (local_33c < -1) {
        iVar15 = -0x16;
        FUN_ffffff80080fcfec(&DAT_ffffff80087da9b0,local_33c);
      }
      else {
        iVar15 = (int)plVar16 - (int)param_2;
        if (param_2 != (long *)0x0) {
          FUN_ffffff800846fcb0(local_350 + 0x48);
        }
      }
      return iVar15;
    }
  } while( true );
}

