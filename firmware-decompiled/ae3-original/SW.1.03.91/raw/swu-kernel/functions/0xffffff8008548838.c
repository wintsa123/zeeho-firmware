// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008548838
// address: 0xffffff8008548838
// body: available
// range: 0xffffff8008548838-0xffffff8008548983 inclusive
// range: 0xffffff8008548988-0xffffff8008548b23 inclusive
// range: 0xffffff8008548b28-0xffffff8008548b7b inclusive
// range: 0xffffff8008548b80-0xffffff8008548e93 inclusive
// range: 0xffffff8008548e98-0xffffff8008548f4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008548838(long param_1,long param_2,long param_3,uint param_4)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x110) == 0) {
    (**(code **)(*(long *)(param_1 + 0x428) + 0x18))(param_1,param_2);
  }
  *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfe;
  if ((((*(uint *)(param_3 + 0xc) & 0xfffff7f0) == *(uint *)(param_1 + 0x4cc)) &&
      (*(int *)(param_2 + 0x28) == *(int *)(param_1 + 0x4e0))) &&
     (-1 < *(int *)(param_1 + 0x4ec) - *(int *)(param_2 + 0x38))) {
    uVar3 = *(ushort *)(param_1 + 0x4c8);
    if ((uVar3 == 0x20) &&
       (((*(int *)(param_3 + 0x14) != 0xa080101 ||
         (cVar8 = FUN_ffffff8008542560(param_1,param_3), cVar8 == '\0')) ||
        (*(int *)(param_1 + 0x5ec) - *(int *)(param_1 + 0x5e8) < 0)))) goto LAB_ffffff8008548890;
    uVar15 = (uint)uVar3;
    uVar16 = (uint)uVar3;
    if (uVar3 < param_4) {
      lVar6 = sp_el0;
      local_1 = 0;
      if ((((*(long *)(param_1 + 0x548) == lVar6) &&
           (*(int *)(param_1 + 0x4e4) == *(int *)(param_1 + 0x4e0))) &&
          (param_4 - uVar15 <= *(uint *)(param_1 + 0x55c))) && (*(int *)(param_1 + 0x8c) != 0)) {
        *(undefined8 *)(*(long *)(param_1 + 0x548) + 0x18) = 0;
        bVar2 = *(byte *)(param_2 + 0x89) & 3;
        iVar10 = *(int *)(param_2 + 0x78) - uVar15;
        if (((bVar2 == 1) || ((*(byte *)(param_2 + 0x8a) >> 2 & 1) != 0)) ||
           ((bVar2 == 3 &&
            (-1 < (int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                       (int)*(undefined8 *)(param_2 + 0xc0)))))) {
          iVar12 = FUN_ffffff80084d21a0(param_2,uVar16,*(long *)(param_1 + 0x550) + 0x10,iVar10);
        }
        else {
          iVar12 = FUN_ffffff80084d2bc0(param_2,uVar15,*(undefined8 *)(param_1 + 0x550));
        }
        if (iVar12 != 0) goto LAB_ffffff8008548b94;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + iVar10;
        *(int *)(param_1 + 0x55c) = *(int *)(param_1 + 0x55c) - iVar10;
        FUN_ffffff8008544f10(param_1);
        if ((uVar16 == 0x20) && (*(int *)(param_1 + 0x4e0) == *(int *)(param_1 + 0x4e8))) {
          *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x5ec);
          uVar13 = FUN_ffffff80080996d0();
          *(undefined8 *)(param_1 + 0x5e0) = uVar13;
        }
        if ((*(int *)(param_1 + 0x5f0) != 0) &&
           ((uint)*(ushort *)(param_1 + 0x456) <=
            (uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)))) {
          uVar15 = *(uint *)(param_1 + 0x708);
          iVar10 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x5f0);
          if (iVar10 == 0) {
            iVar10 = 1;
          }
          uVar14 = iVar10 << 3;
          if (uVar15 != 0) {
            uVar14 = iVar10 + (uVar15 - (uVar15 >> 3));
          }
          if (uVar15 != uVar14) {
            *(uint *)(param_1 + 0x708) = uVar14;
          }
        }
        uVar16 = *(int *)(param_2 + 0x78) - uVar16;
        *(uint *)(param_2 + 0x78) = uVar16;
        if (uVar16 < *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008548f2c);
          (*pcVar7)();
        }
        puVar5 = (undefined8 *)sp_el0;
        *(ulong *)(param_2 + 200) = *(long *)(param_2 + 200) + (ulong)uVar3;
        iVar10 = *(int *)(param_2 + 0x2c);
        iVar12 = *(int *)(param_1 + 0x4e0);
        *(int *)(param_1 + 0x4e0) = iVar10;
        *(ulong *)(param_1 + 0x4d0) = *(long *)(param_1 + 0x4d0) + (ulong)(uint)(iVar10 - iVar12);
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar6 = tpidr_el1;
        plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xd8 + lVar6);
        do {
          cVar8 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar10 = *(int *)(puVar5 + 2);
        iVar12 = 1;
        *(int *)(puVar5 + 2) = iVar10 + -1;
        if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
LAB_ffffff8008548c94:
        FUN_ffffff8008543380(param_1,param_2);
        if (*(int *)(param_2 + 0x38) != *(int *)(param_1 + 0x500)) {
          FUN_ffffff8008545c88(param_1,param_2,1);
          if (*(long *)(param_1 + 0x248) != 0) {
            uVar11 = FUN_ffffff800854ba08(param_1);
            FUN_ffffff800854d760(param_1,uVar11,*(byte *)(param_1 + 0x58b) & 0xf);
          }
          FUN_ffffff800853ff80(param_1);
          if ((*(byte *)(param_1 + 0x440) & 1) == 0) goto LAB_ffffff8008548d00;
        }
        FUN_ffffff8008540d58(param_1,0);
LAB_ffffff8008548d00:
        if (iVar12 != 0) {
          FUN_ffffff80084cddf0(param_2,local_1);
        }
        (**(code **)(param_1 + 0x268))(param_1);
        return;
      }
LAB_ffffff8008548b94:
      bVar2 = *(byte *)(param_2 + 0x89) & 3;
      if ((((bVar2 == 1) || ((*(byte *)(param_2 + 0x8a) >> 2 & 1) != 0)) ||
          ((bVar2 == 3 &&
           (-1 < (int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                      (int)*(undefined8 *)(param_2 + 0xc0)))))) ||
         (sVar9 = FUN_ffffff80084d2858(param_2), sVar9 == 0)) {
        if (*(int *)(param_2 + 0xd0) <= *(int *)(param_1 + 0xd8)) {
          if ((uVar16 == 0x20) && (*(int *)(param_1 + 0x4e0) == *(int *)(param_1 + 0x4e8))) {
            *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x5ec);
            uVar13 = FUN_ffffff80080996d0();
            *(undefined8 *)(param_1 + 0x5e0) = uVar13;
          }
          if ((*(int *)(param_1 + 0x5f0) != 0) &&
             ((uint)*(ushort *)(param_1 + 0x456) <=
              (uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)))) {
            uVar15 = *(uint *)(param_1 + 0x708);
            iVar10 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x5f0);
            if (iVar10 == 0) {
              iVar10 = 1;
            }
            uVar14 = iVar10 << 3;
            if (uVar15 != 0) {
              uVar14 = iVar10 + (uVar15 - (uVar15 >> 3));
            }
            if (uVar15 != uVar14) {
              *(uint *)(param_1 + 0x708) = uVar14;
            }
          }
          puVar5 = (undefined8 *)sp_el0;
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar6 = tpidr_el1;
          plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xd0 + lVar6);
          do {
            cVar8 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar10 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar10 + -1;
          if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          iVar12 = FUN_ffffff8008543150(param_1,param_2,uVar16,&local_1);
          goto LAB_ffffff8008548c94;
        }
        goto LAB_ffffff80085489d8;
      }
      goto LAB_ffffff80085488d0;
    }
    if (uVar15 == param_4) {
      if ((uVar16 == 0x20) && (*(int *)(param_1 + 0x4e0) == *(int *)(param_1 + 0x4e8))) {
        *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x5ec);
        uVar13 = FUN_ffffff80080996d0();
        *(undefined8 *)(param_1 + 0x5e0) = uVar13;
      }
      FUN_ffffff8008545c88(param_1,param_2,0);
      FUN_ffffff80084c9e18(param_2);
      if (*(long *)(param_1 + 0x248) != 0) {
        uVar11 = FUN_ffffff800854ba08(param_1);
        FUN_ffffff800854d760(param_1,uVar11,*(byte *)(param_1 + 0x58b) & 0xf);
      }
      FUN_ffffff800853ff80(param_1);
      return;
    }
  }
  else {
LAB_ffffff8008548890:
    if (((uint)(*(byte *)(param_3 + 0xc) >> 4) << 2 <= param_4) &&
       (((bVar2 = *(byte *)(param_2 + 0x89) & 3, bVar2 == 1 ||
         ((*(byte *)(param_2 + 0x8a) >> 2 & 1) != 0)) ||
        (((bVar2 == 3 &&
          (-1 < (int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                     (int)*(undefined8 *)(param_2 + 0xc0)))) ||
         (sVar9 = FUN_ffffff80084d2858(param_2), sVar9 == 0)))))) {
      if ((*(byte *)(param_3 + 0xd) & 0x16) == 0) goto LAB_ffffff8008548964;
      cVar8 = FUN_ffffff80085474f0(param_1,param_2,param_3,1);
      if (cVar8 == '\0') {
        return;
      }
LAB_ffffff80085489d8:
      iVar10 = FUN_ffffff8008545c88(param_1,param_2,0x4100);
      if (-1 < iVar10) {
        if ((*(int *)(param_1 + 0x5f0) != 0) &&
           ((uint)*(ushort *)(param_1 + 0x456) <=
            (uint)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)))) {
          uVar16 = *(uint *)(param_1 + 0x708);
          iVar10 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x5f0);
          if (iVar10 == 0) {
            iVar10 = 1;
          }
          uVar15 = iVar10 << 3;
          if (uVar16 != 0) {
            uVar15 = iVar10 + (uVar16 - (uVar16 >> 3));
          }
          if (uVar16 != uVar15) {
            *(uint *)(param_1 + 0x708) = uVar15;
          }
        }
        FUN_ffffff8008543718(param_1,param_2,param_3);
        FUN_ffffff8008547ae0(param_1,param_2);
        if (*(long *)(param_1 + 0x248) != 0) {
          uVar11 = FUN_ffffff800854ba08(param_1);
          FUN_ffffff800854d760(param_1,uVar11,*(byte *)(param_1 + 0x58b) & 0xf);
        }
        FUN_ffffff800853ff80(param_1);
        if ((*(byte *)(param_1 + 0x440) & 1) == 0) {
          return;
        }
        FUN_ffffff8008540d58(param_1,1);
        return;
      }
      goto LAB_ffffff8008548964;
    }
LAB_ffffff80085488d0:
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar6 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x78 + lVar6);
    do {
      cVar8 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar10 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  lVar6 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x68 + lVar6);
  do {
    cVar8 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  iVar10 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff8008548964:
  FUN_ffffff8008540b48(param_1,param_2);
  return;
}

