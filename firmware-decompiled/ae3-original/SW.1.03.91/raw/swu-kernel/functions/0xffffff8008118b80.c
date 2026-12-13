// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008118b80
// address: 0xffffff8008118b80
// body: available
// range: 0xffffff8008118b80-0xffffff8008118bb3 inclusive
// range: 0xffffff8008118bc0-0xffffff8008118ca3 inclusive
// range: 0xffffff8008118d3c-0xffffff8008118d4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008118b80(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long in_x5;
  bool bVar14;
  uint uVar15;
  int *unaff_x21;
  uint uVar16;
  uint uVar17;
  long unaff_x23;
  long unaff_x25;
  long unaff_x26;
  long unaff_x28;
  long unaff_x29;
  
code_r0xffffff8008118b80:
  cVar3 = '\x01';
  bVar14 = (bool)ExclusiveMonitorPass(param_1,0x10);
  if (bVar14) {
    *param_1 = in_x5;
    cVar3 = ExclusiveMonitorsStatus();
  }
  if (cVar3 == '\0') {
    iVar6 = *(int *)(param_2 + 2);
    *(int *)(param_2 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*param_2 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      FUN_ffffff800806dd70(unaff_x23,unaff_x29 + 0x80);
      do {
        iVar6 = *unaff_x21;
        uVar16 = *(uint *)(unaff_x28 + 0x1420);
        uVar15 = *(uint *)(unaff_x28 + 0x1424);
        *(undefined4 *)(unaff_x28 + 0x1420) = 0;
        *(undefined4 *)(unaff_x28 + 0x1424) = 0;
        uVar7 = sp_el0;
        if ((iVar6 == 0) || (cVar3 = FUN_ffffff800808dca0(uVar7), cVar3 == '\0')) {
          cVar3 = FUN_ffffff8008042b98();
          if (cVar3 != '\0') goto LAB_ffffff8008118710;
code_r0xffffff800811877c:
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined8 *)(unaff_x29 + 0xa8) = 0;
          iVar6 = _DAT_ffffff8008ab111c;
          *(undefined8 *)(unaff_x29 + 0x80) = 0;
          *(undefined8 *)(unaff_x29 + 0x88) = 0;
          *(undefined8 *)(unaff_x29 + 0x90) = 0;
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xb0) = 0;
          *(undefined8 *)(unaff_x29 + 0xb8) = 0;
          *(undefined4 *)(unaff_x29 + 0x88) = 0x24000c0;
          *(uint *)(unaff_x29 + 0x8c) = uVar16;
          *(undefined4 *)(unaff_x29 + 0xa0) = 0xc;
          *(byte *)(unaff_x29 + 0xa8) = *(byte *)(unaff_x29 + 0xa8) & 0xfe | iVar6 == 0 | 6;
          puVar2 = (undefined8 *)sp_el0;
          *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
          lVar9 = tpidr_el1;
          plVar1 = (long *)(&DAT_ffffff80089810e0 + lVar9);
          do {
            cVar3 = '\x01';
            bVar14 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar14) {
              *plVar1 = *plVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar6 = *(int *)(puVar2 + 2);
          *(int *)(puVar2 + 2) = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(long *)(unaff_x29 + 0x68) = unaff_x28 + 0x1488;
          lVar9 = *(long *)(unaff_x29 + 0xb8);
LAB_ffffff8008118820:
          iVar6 = _DAT_ffffff8008ab7d78;
          *(uint *)(unaff_x29 + 0xa4) = uVar15;
          if (iVar6 != 0) {
            if (*(long *)(unaff_x28 + 0xd50) == 0) {
              if (*(long *)(unaff_x28 + 0x6d0) == 0) {
                if (*(long *)(unaff_x28 + 0x50) == 0) goto LAB_ffffff800811884c;
                uVar5 = 0;
              }
              else {
                uVar5 = 1;
              }
            }
            else {
              uVar5 = 2;
            }
            *(undefined4 *)(unaff_x29 + 0xa4) = uVar5;
          }
LAB_ffffff800811884c:
          uVar17 = uVar15;
          if (-1 < (int)uVar15) {
            do {
              lVar13 = unaff_x28 + (long)(int)uVar17 * 0x680;
              uVar17 = uVar17 - 1;
              if ((*(long *)(lVar13 + 0x50) != 0) &&
                 (cVar3 = FUN_ffffff80081142a0(lVar13,*(undefined4 *)(unaff_x29 + 0x8c),uVar15),
                 cVar3 != '\0')) goto LAB_ffffff800811888c;
            } while (uVar17 != 0xffffffff);
          }
          if ((_DAT_ffffff8008ab2d90 != 0) &&
             (cVar3 = FUN_ffffff8008114468(*(undefined8 *)(unaff_x29 + 0x68),0,unaff_x29 + 0xa4),
             cVar3 != '\0')) {
            FUN_ffffff8008117648(0x20,*(undefined8 *)(unaff_x29 + 0x68),unaff_x29 + 0x80,1);
          }
          if (*(int *)(unaff_x29 + 0xa0) < 10) {
            *(byte *)(unaff_x29 + 0xa8) = *(byte *)(unaff_x29 + 0xa8) | 1;
          }
          bVar14 = false;
          lVar13 = 0;
          uVar17 = 0;
          *(undefined8 *)(unaff_x29 + 0x80) = 0;
          *(undefined8 *)(unaff_x29 + 0xb0) = 0;
          do {
            lVar10 = unaff_x28 + (long)(int)uVar17 * 0x680;
            uVar17 = uVar17 + 1;
            if (*(long *)(lVar10 + 0x50) != 0) {
              uVar11 = *(ulong *)(lVar10 + 0x10);
              bVar14 = true;
              if (uVar11 < 0x20) {
                uVar11 = 0x20;
              }
              lVar13 = lVar13 + uVar11;
            }
          } while (uVar17 <= *(uint *)(unaff_x29 + 0xa4));
          if (bVar14) {
            *(long *)(unaff_x29 + 0x80) = lVar13;
          }
          FUN_ffffff8008118018();
          if ((*(uint *)(unaff_x29 + 0x8c) != 0) &&
             ((ulong)(2L << ((ulong)*(uint *)(unaff_x29 + 0x8c) & 0x3f)) <=
              *(ulong *)(unaff_x29 + 0xb8))) {
            *(undefined4 *)(unaff_x29 + 0x8c) = 0;
          }
          uVar11 = *(ulong *)(unaff_x29 + 0x80);
          uVar12 = *(ulong *)(unaff_x29 + 0xb0);
          if (unaff_x25 != *(long *)(unaff_x28 + 0x1408)) {
            if ((0xf < *(int *)(unaff_x28 + 0x1428)) ||
               (cVar3 = FUN_ffffff8008114c38(), cVar3 != '\0')) {
              FUN_ffffff800806db08(*(undefined8 *)(unaff_x29 + 0x60),3,0,0);
              goto LAB_ffffff8008118988;
            }
            uVar7 = sp_el0;
            if (*unaff_x21 != 0) goto LAB_ffffff8008118a24;
LAB_ffffff8008118994:
            cVar3 = FUN_ffffff8008042b98();
            if (cVar3 != '\0') goto LAB_ffffff8008118a40;
            lVar13 = *(long *)(unaff_x29 + 0xb8);
            iVar6 = *(int *)(unaff_x29 + 0xa0);
            if (uVar12 < uVar11 || lVar9 == lVar13) {
              iVar6 = iVar6 + -1;
              *(int *)(unaff_x29 + 0xa0) = iVar6;
            }
            if (iVar6 < 1) goto LAB_ffffff8008118a44;
            lVar9 = lVar13;
            goto LAB_ffffff8008118820;
          }
LAB_ffffff8008118988:
          uVar7 = sp_el0;
          if (*unaff_x21 == 0) goto LAB_ffffff8008118994;
LAB_ffffff8008118a24:
          cVar3 = FUN_ffffff800808dca0(uVar7);
          if ((cVar3 == '\0') || (cVar3 = FUN_ffffff800808dd00(0), cVar3 == '\0'))
          goto LAB_ffffff8008118994;
LAB_ffffff8008118a40:
          lVar13 = *(long *)(unaff_x29 + 0xb8);
LAB_ffffff8008118a44:
          if (lVar13 == 0) {
            *(int *)(unaff_x28 + 0x1428) = *(int *)(unaff_x28 + 0x1428) + 1;
          }
LAB_ffffff800811888c:
          bVar14 = uVar16 <= *(uint *)(unaff_x29 + 0x8c);
          uVar16 = *(uint *)(unaff_x29 + 0x8c);
          if (bVar14) {
            uVar16 = *(uint *)(unaff_x28 + 0x1420);
            uVar15 = *(uint *)(unaff_x28 + 0x1424);
          }
        }
        else {
          cVar3 = FUN_ffffff800808dd00(0);
          cVar4 = FUN_ffffff8008042b98();
          if (cVar4 != '\0') {
LAB_ffffff8008118710:
            *(uint *)(unaff_x26 + 0x2c) = *(uint *)(unaff_x26 + 0x2c) & 0xff7bf7ff;
            lVar9 = sp_el0;
            *(undefined8 *)(lVar9 + 0x6c0) = 0;
            return 0;
          }
          if (cVar3 == '\0') goto code_r0xffffff800811877c;
        }
        iVar6 = *unaff_x21;
        *(undefined8 *)(unaff_x29 + 0x80) = 0;
        *(undefined8 *)(unaff_x29 + 0x88) = 0;
        uVar7 = sp_el0;
        *(long *)(unaff_x29 + 0x98) = unaff_x29 + 0x98;
        *(long *)(unaff_x29 + 0xa0) = unaff_x29 + 0x98;
        *(undefined8 *)(unaff_x29 + 0x88) = uVar7;
        *(code **)(unaff_x29 + 0x90) = FUN_ffffff800806e278;
      } while (((iVar6 != 0) && (cVar3 = FUN_ffffff800808dca0(), cVar3 != '\0')) ||
              (cVar3 = FUN_ffffff8008042b98(), cVar3 != '\0'));
      unaff_x23 = unaff_x28 + 0x13e8;
      FUN_ffffff800806dc18(unaff_x23,unaff_x29 + 0x80,1);
      cVar3 = FUN_ffffff8008114330();
      if (cVar3 == '\0') {
        cVar3 = FUN_ffffff8008114330();
      }
      else {
        FUN_ffffff800812ab90();
        FUN_ffffff800812c390();
        lVar9 = FUN_ffffff8008682bc0(0x19);
        if (lVar9 != 0) {
          uVar17 = *(uint *)(unaff_x28 + 0x1424);
          if (*(uint *)(unaff_x28 + 0x1424) < uVar15) {
            uVar17 = uVar15;
          }
          *(uint *)(unaff_x28 + 0x1424) = uVar17;
          uVar15 = *(uint *)(unaff_x28 + 0x1420);
          if ((int)*(uint *)(unaff_x28 + 0x1420) < (int)uVar16) {
            uVar15 = uVar16;
          }
          *(uint *)(unaff_x28 + 0x1420) = uVar15;
          FUN_ffffff800806dd70(unaff_x23,unaff_x29 + 0x80);
          FUN_ffffff800806dc18(unaff_x23,unaff_x29 + 0x80,1);
          param_2 = (undefined8 *)sp_el0;
          *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
          puVar8 = &DAT_ffffff80089810d0;
          goto LAB_ffffff8008118b70;
        }
        FUN_ffffff800806dd70(unaff_x23,unaff_x29 + 0x80);
        FUN_ffffff800806dc18(unaff_x23,unaff_x29 + 0x80,1);
        cVar3 = FUN_ffffff8008114330();
      }
      if (cVar3 == '\0') goto LAB_ffffff8008118b58;
      FUN_ffffff8008121cb0();
      cVar3 = FUN_ffffff8008042b98();
      if (cVar3 == '\0') {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff8008121cb0();
    } while( true );
  }
  goto LAB_ffffff8008118b78;
LAB_ffffff8008118b58:
  param_2 = (undefined8 *)sp_el0;
  *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
  puVar8 = &DAT_ffffff80089810d8;
LAB_ffffff8008118b70:
  lVar9 = tpidr_el1;
  param_1 = (long *)(puVar8 + lVar9);
LAB_ffffff8008118b78:
  in_x5 = *param_1 + 1;
  goto code_r0xffffff8008118b80;
}

