// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800838f4a8
// address: 0xffffff800838f4a8
// body: available
// range: 0xffffff800838f4a8-0xffffff800838f52b inclusive
// range: 0xffffff800838f530-0xffffff800838f683 inclusive
// range: 0xffffff800838f688-0xffffff800838f6bb inclusive
// range: 0xffffff800838f6c0-0xffffff800838f7bb inclusive
// range: 0xffffff800838f7c0-0xffffff800838f7cf inclusive
// range: 0xffffff800838f7f0-0xffffff800838f813 inclusive
// range: 0xffffff800838f818-0xffffff800838f9b7 inclusive
// range: 0xffffff800838f9bc-0xffffff800838fb3f inclusive
// range: 0xffffff800838fb44-0xffffff800838fb63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800838f57c) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f58c) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f598) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f59c) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f688) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f5a0) */
/* WARNING: Removing unreachable block (ram,0xffffff800838f570) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800838f4a8
              (long *param_1,char *param_2,long param_3,undefined8 param_4,undefined8 param_5,
              uint param_6)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 local_20;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    return -0x16;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    puVar13 = (undefined8 *)0x0;
    iVar4 = -0x16;
  }
  else {
    puVar13 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
    if (puVar13 == (undefined8 *)0x0) {
      iVar4 = -0xc;
      FUN_ffffff8008371618
                (param_3,s__s__kmalloc_struct_firmware__fai_ffffff80087ba448,
                 s__request_firmware_prepare_ffffff80086ebc98);
    }
    else {
      FUN_ffffff8008683b40();
      piVar5 = (int *)FUN_ffffff800838ed38(param_2);
      if (piVar5 != (int *)0x0) {
        Hint_Prefetch(piVar5,2,0,1);
        do {
          iVar4 = *piVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar2) {
            *piVar5 = iVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar4 + 1 < 2) && (DAT_ffffff8008a8b691 == '\0')) {
          DAT_ffffff8008a8b691 = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800838f9b8);
          (*pcVar3)();
        }
        FUN_ffffff8008683fb8(&DAT_ffffff8008ad0148);
        puVar13[3] = piVar5;
        FUN_ffffff8008681820(&DAT_ffffff8008a4a280);
        if (((uint)*(undefined8 *)(piVar5 + 0x10) >> 1 & 1) == 0) {
          do {
            FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
            iVar4 = FUN_ffffff8008680970(piVar5 + 6);
            FUN_ffffff8008681820(&DAT_ffffff8008a4a280);
          } while (((uint)*(undefined8 *)(piVar5 + 0x10) >> 1 & 1) == 0);
          FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
          if (iVar4 != 0) goto LAB_ffffff800838f64c;
        }
        else {
          FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
        }
        puVar13[3] = piVar5;
        iVar4 = 0;
        *puVar13 = *(undefined8 *)(piVar5 + 0x14);
        puVar13[1] = *(undefined8 *)(piVar5 + 0x12);
        goto LAB_ffffff800838f508;
      }
      puVar9 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x68);
      if (puVar9 != (undefined4 *)0x0) {
        lVar6 = FUN_ffffff800811e878(param_2,0x2080020);
        *(long *)(puVar9 + 0x18) = lVar6;
        if (lVar6 != 0) {
          *(undefined8 *)(puVar9 + 0x12) = param_4;
          *puVar9 = 1;
          puVar9[6] = 0;
          iVar4 = 0;
          *(undefined8 *)(puVar9 + 0x16) = param_5;
          *(undefined1 **)(puVar9 + 0xe) = &DAT_ffffff8008ad0148;
          FUN_ffffff800806d8e8(puVar9 + 8,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008ad02f0);
          *(undefined4 **)(_DAT_ffffff8008ad0150 + 2) = puVar9 + 2;
          *(undefined4 **)(puVar9 + 2) = _DAT_ffffff8008ad0150;
          *(undefined1 **)(puVar9 + 4) = &DAT_ffffff8008ad0150;
          _DAT_ffffff8008ad0150 = puVar9 + 2;
          FUN_ffffff8008683fb8(&DAT_ffffff8008ad0148);
          puVar13[3] = puVar9;
          goto LAB_ffffff800838f64c;
        }
        FUN_ffffff8008151e68(puVar9);
      }
      iVar4 = -0xc;
      FUN_ffffff8008683fb8(&DAT_ffffff8008ad0148);
      puVar13[3] = 0;
LAB_ffffff800838f64c:
      if (-1 < iVar4) {
        if (DAT_ffffff8008a4a278 < 1) {
          lVar6 = 0x3ffffffffffffffe;
        }
        else {
          lVar6 = (long)(DAT_ffffff8008a4a278 * 0xfa);
        }
        if ((param_6 >> 1 & 1) == 0) {
          iVar4 = FUN_ffffff8008038230(lVar6);
          if (iVar4 != 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800838f7d0);
            (*pcVar3)();
          }
        }
        else {
          lVar6 = FUN_ffffff8008038320();
          if (lVar6 == 0) {
            iVar4 = -0x10;
            goto LAB_ffffff800838f4fc;
          }
        }
        lVar6 = puVar13[3];
        if (*(long *)(lVar6 + 0x48) == 0) {
          local_20 = 0x7fffffff;
        }
        else {
          local_20 = *(undefined8 *)(lVar6 + 0x58);
        }
        lVar7 = FUN_ffffff8008150870(DAT_ffffff80089be968,0x24000c0);
        if (lVar7 == 0) {
          iVar4 = -0xc;
joined_r0xffffff800838fad8:
          if ((param_6 >> 3 & 1) == 0) goto LAB_ffffff800838f8cc;
LAB_ffffff800838f808:
          FUN_ffffff8008038208();
        }
        else {
          pcVar11 = &DAT_ffffff8008ad01f0;
          pcVar12 = &DAT_ffffff80086ebcb8;
          iVar4 = -2;
          cVar1 = DAT_ffffff8008ad01f0;
          while( true ) {
            if (cVar1 != '\0') {
              iVar4 = FUN_ffffff800827cb48
                                (lVar7,0x1000,s__s__s_ffffff80087ba498,pcVar11,
                                 *(undefined8 *)(lVar6 + 0x60));
              if (0xfff < iVar4) {
                iVar4 = -0x24;
                FUN_ffffff80081518f0(DAT_ffffff80089be968,lVar7);
                goto joined_r0xffffff800838fad8;
              }
              *(undefined8 *)(lVar6 + 0x50) = 0;
              iVar4 = FUN_ffffff8008162e98(lVar7,lVar6 + 0x48,&local_8,local_20);
              if (iVar4 == 0) {
                *(undefined8 *)(lVar6 + 0x50) = local_8;
                FUN_ffffff8008681820(&DAT_ffffff8008a4a280);
                FUN_ffffff800826f480(1,lVar6 + 0x40);
                FUN_ffffff800806e848(lVar6 + 0x18);
                FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
                FUN_ffffff80081518f0(DAT_ffffff80089be968,lVar7);
                goto LAB_ffffff800838f85c;
              }
              if (iVar4 != -2) {
                FUN_ffffff8008371700
                          (param_3,s_loading__s_failed_with_error__d_ffffff80087ba4a0,lVar7,iVar4);
              }
            }
            pcVar12 = pcVar12 + 8;
            if (pcVar12 == s_firmware_class_path_ffffff80086ebce8) break;
            pcVar11 = *(char **)pcVar12;
            cVar1 = *pcVar11;
          }
          FUN_ffffff80081518f0(DAT_ffffff80089be968,lVar7);
          if (iVar4 == 0) {
LAB_ffffff800838f85c:
            piVar5 = (int *)puVar13[3];
            FUN_ffffff8008681820(&DAT_ffffff8008a4a280);
            if (*(long *)(piVar5 + 0x14) == 0) {
              iVar4 = -2;
              FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
              FUN_ffffff8008038208();
            }
            else {
              if ((param_3 != 0) && ((param_6 & 0x11) == 1)) {
                uVar14 = *(undefined8 *)(piVar5 + 0x18);
                lVar6 = FUN_ffffff8008379350
                                  (param_3,FUN_ffffff800838ef58,FUN_ffffff800838edc0,uVar14);
                if ((lVar6 == 0) &&
                   (puVar8 = (undefined8 *)
                             FUN_ffffff8008379630(FUN_ffffff800838ef58,0x10,0x24000c0,0xffffffff),
                   puVar8 != (undefined8 *)0x0)) {
                  lVar6 = FUN_ffffff800811e878(uVar14,0x24000c0);
                  puVar8[1] = lVar6;
                  if (lVar6 == 0) {
                    FUN_ffffff800837a100(puVar8);
                  }
                  else {
                    *puVar8 = &DAT_ffffff8008ad0148;
                    FUN_ffffff80083797d8(param_3,puVar8);
                  }
                }
              }
              if (((param_6 >> 4 & 1) == 0) && (*(int *)(*(long *)(piVar5 + 0xe) + 0x18) == 1)) {
                uVar14 = *(undefined8 *)(piVar5 + 0x18);
                FUN_ffffff8008683b40(&DAT_ffffff8008ad0164);
                iVar4 = FUN_ffffff800838ee20(uVar14);
                if ((iVar4 == 0) &&
                   (plVar10 = (long *)FUN_ffffff800838eea0(uVar14), plVar10 != (long *)0x0)) {
                  _DAT_ffffff8008ad0168[1] = (long)plVar10;
                  *plVar10 = (long)_DAT_ffffff8008ad0168;
                  plVar10[1] = (long)&DAT_ffffff8008ad0168;
                  _DAT_ffffff8008ad0168 = plVar10;
                  FUN_ffffff8008683fb8(&DAT_ffffff8008ad0164);
                  Hint_Prefetch(piVar5,2,0,1);
                  do {
                    iVar4 = *piVar5;
                    cVar1 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
                    if (bVar2) {
                      *piVar5 = iVar4 + 1;
                      cVar1 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar1 != '\0');
                  DataMemoryBarrier(2,3);
                  if ((iVar4 + 1 < 2) && (DAT_ffffff8008a8b691 == '\0')) {
                    DAT_ffffff8008a8b691 = 1;
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800838fb40);
                    (*pcVar3)();
                  }
                }
                else {
                  FUN_ffffff8008683fb8(&DAT_ffffff8008ad0164);
                }
              }
              puVar13[3] = piVar5;
              iVar4 = 0;
              *puVar13 = *(undefined8 *)(piVar5 + 0x14);
              puVar13[1] = *(undefined8 *)(piVar5 + 0x12);
              FUN_ffffff8008681908(&DAT_ffffff8008a4a280);
              FUN_ffffff8008038208();
            }
          }
          else {
            if ((param_6 >> 3 & 1) != 0) goto LAB_ffffff800838f808;
LAB_ffffff800838f8cc:
            FUN_ffffff8008371700
                      (param_3,s_Direct_firmware_load_for__s_fail_ffffff80087ba4c8,param_2,iVar4);
            FUN_ffffff8008038208();
          }
        }
        if (-1 < iVar4) goto LAB_ffffff800838f508;
      }
    }
  }
LAB_ffffff800838f4fc:
  FUN_ffffff800838f050(puVar13);
  puVar13 = (undefined8 *)0x0;
LAB_ffffff800838f508:
  *param_1 = (long)puVar13;
  return iVar4;
}

