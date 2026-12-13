// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008294d60
// address: 0xffffff8008294d60
// body: available
// range: 0xffffff8008294d60-0xffffff8008294f93 inclusive
// range: 0xffffff8008294f98-0xffffff8008294fc3 inclusive
// range: 0xffffff8008294fc8-0xffffff800829532b inclusive
// range: 0xffffff8008295330-0xffffff800829539b inclusive
// range: 0xffffff80082953a0-0xffffff800829542b inclusive
// range: 0xffffff8008295430-0xffffff8008295587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008294d60(undefined4 *param_1,long *param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  ulong uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  
  plVar1 = (long *)(param_1 + 10);
  puVar2 = param_1 + 0x1bc4;
  iVar7 = param_1[0x1a];
  uVar14 = param_2[1];
  uVar11 = param_2[2];
switchD_ffffff8008294f74_default:
  do {
    if (uVar14 < uVar11) goto LAB_ffffff8008294f60;
LAB_ffffff8008294da4:
    if (iVar7 != 7) {
      return 0;
    }
switchD_ffffff8008294f74_caseD_7:
    uVar9 = param_1[0x1d];
LAB_ffffff8008294db0:
    uVar14 = param_2[5] - param_2[4];
    if ((ulong)(uint)param_1[0x1c] < (ulong)(param_2[5] - param_2[4])) {
      uVar14 = (ulong)(uint)param_1[0x1c];
    }
    if (uVar14 < (ulong)(*(long *)(param_1 + 0x14) - *(long *)(param_1 + 0xe))) {
      *(ulong *)(param_1 + 0x12) = uVar14 + *(long *)(param_1 + 0xe);
      lVar10 = param_2[1];
      uVar8 = param_1[0x1bc3];
      uVar14 = param_2[2] - lVar10;
      if (uVar8 == 0) goto LAB_ffffff8008294df0;
LAB_ffffff80082953bc:
      uVar13 = 0x2a - uVar8;
      if (uVar9 - uVar8 < 0x2a - uVar8) {
        uVar13 = uVar9 - uVar8;
      }
      uVar11 = (ulong)uVar13;
      if (uVar14 < uVar13) {
        uVar13 = (uint)uVar14;
        uVar11 = uVar14;
      }
LAB_ffffff8008294dfc:
      FUN_ffffff8008270300((long)puVar2 + (ulong)uVar8,*param_2 + lVar10,uVar11);
      uVar8 = param_1[0x1bc3];
      uVar9 = uVar13 + uVar8;
      if (uVar9 == param_1[0x1d]) {
        FUN_ffffff8008270600((long)puVar2 + uVar8 + uVar11,0,(0x3f - (ulong)uVar8) - uVar11);
        *(ulong *)(param_1 + 8) = (ulong)(uVar13 + param_1[0x1bc3]);
LAB_ffffff8008294e34:
        *(undefined4 **)(param_1 + 4) = puVar2;
        *(undefined8 *)(param_1 + 6) = 0;
        cVar6 = FUN_ffffff8008294400(param_1);
        if (cVar6 == '\0') {
          return 7;
        }
        uVar9 = param_1[0x1bc3];
        uVar14 = *(ulong *)(param_1 + 6);
        if (uVar13 + uVar9 < uVar14) {
          return 7;
        }
        param_1[0x1d] = param_1[0x1d] - (int)uVar14;
        if (uVar9 <= uVar14) {
          param_2[1] = (uVar14 + param_2[1]) - (ulong)uVar9;
          param_1[0x1bc3] = 0;
          lVar10 = param_2[1];
          uVar9 = param_1[0x1d];
          uVar14 = param_2[2] - lVar10;
          goto LAB_ffffff8008294e94;
        }
        param_1[0x1bc3] = uVar9 - (int)uVar14;
        FUN_ffffff8008270480(puVar2,(long)puVar2 + uVar14);
      }
      else {
        if (0x14 < uVar9) {
          *(ulong *)(param_1 + 8) = (ulong)(uVar9 - 0x15);
          goto LAB_ffffff8008294e34;
        }
        param_1[0x1bc3] = uVar9;
        param_2[1] = param_2[1] + uVar11;
      }
    }
    else {
      *(long *)(param_1 + 0x12) = *(long *)(param_1 + 0x14);
      lVar10 = param_2[1];
      uVar8 = param_1[0x1bc3];
      uVar14 = param_2[2] - lVar10;
      if (uVar8 != 0) goto LAB_ffffff80082953bc;
LAB_ffffff8008294df0:
      if (uVar9 == 0) {
        uVar13 = 0;
        uVar11 = 0;
        goto LAB_ffffff8008294dfc;
      }
LAB_ffffff8008294e94:
      uVar11 = (ulong)uVar9;
      if (0x14 < uVar14) {
        *(long *)(param_1 + 4) = *param_2;
        *(long *)(param_1 + 6) = param_2[1];
        if (uVar14 < uVar9 + 0x15) {
          *(long *)(param_1 + 8) = param_2[2] + -0x15;
        }
        else {
          *(ulong *)(param_1 + 8) = param_2[1] + uVar11;
        }
        cVar6 = FUN_ffffff8008294400(param_1);
        if (cVar6 == '\0') {
          return 7;
        }
        lVar10 = *(long *)(param_1 + 6);
        if ((ulong)(uint)param_1[0x1d] < (ulong)(lVar10 - param_2[1])) {
          return 7;
        }
        param_1[0x1d] = param_1[0x1d] - (int)(lVar10 - param_2[1]);
        param_2[1] = lVar10;
        uVar14 = param_2[2] - lVar10;
        if (0x14 < uVar14) goto LAB_ffffff8008294ecc;
        uVar11 = (ulong)(uint)param_1[0x1d];
      }
      if (uVar14 < uVar11) {
        uVar11 = uVar14;
      }
      FUN_ffffff8008270300(puVar2,*param_2 + lVar10,uVar11);
      param_1[0x1bc3] = (int)uVar11;
      param_2[1] = param_2[1] + uVar11;
    }
LAB_ffffff8008294ecc:
    lVar10 = *(long *)(param_1 + 0xe);
    lVar17 = lVar10 - *(long *)(param_1 + 0xc);
    if (param_1[0x19] != 0) {
      if (lVar10 == *(long *)(param_1 + 0x14)) {
        *(undefined8 *)(param_1 + 0xe) = 0;
      }
      FUN_ffffff8008270300(param_2[3] + param_2[4],*plVar1 + *(long *)(param_1 + 0xc),lVar17);
      lVar10 = *(long *)(param_1 + 0xe);
    }
    *(long *)(param_1 + 0xc) = lVar10;
    param_2[4] = param_2[4] + lVar17;
    iVar7 = param_1[0x1c] - (int)lVar17;
    param_1[0x1c] = iVar7;
    if (iVar7 != 0) {
      if (param_2[4] == param_2[5]) {
        return 0;
      }
      uVar14 = param_2[1];
      if (uVar14 == param_2[2]) {
        if ((uint)param_1[0x1bc3] < (uint)param_1[0x1d]) {
          return 0;
        }
        iVar7 = param_1[0x1a];
        uVar11 = uVar14;
      }
      else {
        iVar7 = param_1[0x1a];
        uVar11 = param_2[2];
      }
      goto switchD_ffffff8008294f74_default;
    }
    if (param_1[0x1d] != 0) {
      return 7;
    }
    if (param_1[0x24] != 0) {
      return 7;
    }
    if (param_1[1] != 0) {
      return 7;
    }
    param_1[0x1a] = 0;
    param_1[2] = 5;
    iVar7 = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    uVar14 = param_2[1];
    uVar11 = param_2[2];
    if (uVar11 <= uVar14) goto LAB_ffffff8008294da4;
LAB_ffffff8008294f60:
    switch(iVar7) {
    case 0:
      param_2[1] = uVar14 + 1;
      bVar5 = *(byte *)(*param_2 + uVar14);
      if (bVar5 == 0) {
        return 1;
      }
      if (bVar5 < 0xe0 && bVar5 != 1) {
        if (*(char *)(param_1 + 0x1e) != '\0') {
          return 7;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1e) = 0;
        *(undefined1 *)((long)param_1 + 0x79) = 1;
        if (param_1[0x19] == 0) {
          *plVar1 = param_2[3] + param_2[4];
          *(long *)(param_1 + 0x14) = param_2[5] - param_2[4];
        }
        *(undefined8 *)(param_1 + 0xc) = 0;
        *(undefined8 *)(param_1 + 0xe) = 0;
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x12) = 0;
      }
      if (bVar5 < 0x80) {
        if (2 < bVar5) {
          return 7;
        }
        iVar7 = 3;
        param_1[0x1a] = 3;
        param_1[0x1b] = 8;
        uVar14 = param_2[1];
        uVar11 = param_2[2];
      }
      else {
        iVar7 = 1;
        uVar9 = (uint)bVar5;
        param_1[0x1c] = (uVar9 & 0x1f) << 0x10;
        param_1[0x1a] = 1;
        if (uVar9 < 0xc0) {
          if (*(char *)((long)param_1 + 0x79) != '\0') {
            return 7;
          }
          param_1[0x1b] = 6;
          if (uVar9 < 0xa0) {
            uVar14 = param_2[1];
            uVar11 = param_2[2];
          }
          else {
            lVar10 = 0;
            param_1[0x1f] = 0;
            param_1[0x20] = 0;
            param_1[0x21] = 0;
            param_1[0x22] = 0;
            param_1[0x23] = 0;
            do {
              *(undefined2 *)((long)param_1 + lVar10 * 2 + 0xa0) = 0x400;
              lVar10 = lVar10 + 1;
            } while (lVar10 != 0x3736);
            iVar7 = param_1[0x1a];
            *param_1 = 0xffffffff;
            param_1[1] = 0;
            param_1[2] = 5;
            uVar14 = param_2[1];
            uVar11 = param_2[2];
          }
        }
        else {
          *(undefined1 *)((long)param_1 + 0x79) = 0;
          param_1[0x1b] = 5;
          uVar14 = param_2[1];
          uVar11 = param_2[2];
        }
      }
      break;
    case 1:
      param_2[1] = uVar14 + 1;
      iVar7 = 2;
      bVar5 = *(byte *)(*param_2 + uVar14);
      param_1[0x1a] = 2;
      param_1[0x1c] = param_1[0x1c] + (uint)bVar5 * 0x100;
      uVar14 = param_2[1];
      uVar11 = param_2[2];
      break;
    case 2:
      param_2[1] = uVar14 + 1;
      iVar7 = 3;
      bVar5 = *(byte *)(*param_2 + uVar14);
      param_1[0x1a] = 3;
      param_1[0x1c] = (uint)bVar5 + param_1[0x1c] + 1;
      uVar14 = param_2[1];
      uVar11 = param_2[2];
      break;
    case 3:
      param_2[1] = uVar14 + 1;
      iVar7 = 4;
      bVar5 = *(byte *)(*param_2 + uVar14);
      param_1[0x1a] = 4;
      param_1[0x1d] = (uint)bVar5 << 8;
      uVar14 = param_2[1];
      uVar11 = param_2[2];
      break;
    case 4:
      param_2[1] = uVar14 + 1;
      bVar5 = *(byte *)(*param_2 + uVar14);
      iVar7 = param_1[0x1b];
      param_1[0x1a] = iVar7;
      param_1[0x1d] = (uint)bVar5 + param_1[0x1d] + 1;
      uVar14 = param_2[1];
      uVar11 = param_2[2];
      break;
    case 5:
      param_2[1] = uVar14 + 1;
      bVar5 = *(byte *)(*param_2 + uVar14);
      uVar9 = (uint)bVar5;
      if (0xe0 < bVar5) {
        return 7;
      }
      param_1[0x27] = 0;
      if (bVar5 < 0x2d) {
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        if (8 < bVar5) goto LAB_ffffff8008294ff8;
LAB_ffffff8008295578:
        uVar13 = 0;
      }
      else {
        uVar8 = 1;
        do {
          uVar13 = uVar8;
          uVar9 = uVar9 - 0x2d & 0xff;
          uVar8 = uVar13 + 1;
        } while (0x2c < uVar9);
        param_1[0x26] = 0;
        param_1[0x27] = (1 << (ulong)(uVar13 & 0x1f)) + -1;
        if (uVar9 < 9) goto LAB_ffffff8008295578;
LAB_ffffff8008294ff8:
        uVar8 = 1;
        do {
          uVar13 = uVar8;
          uVar9 = uVar9 - 9 & 0xff;
          uVar8 = uVar13 + 1;
        } while (8 < uVar9);
        param_1[0x26] = uVar13;
      }
      param_1[0x25] = uVar9;
      if (4 < uVar9 + uVar13) {
        return 7;
      }
      param_1[0x26] = (1 << (ulong)(uVar13 & 0x1f)) + -1;
      lVar10 = 0;
      param_1[0x1f] = 0;
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      do {
        *(undefined2 *)((long)param_1 + lVar10 * 2 + 0xa0) = 0x400;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x3736);
      *param_1 = 0xffffffff;
      param_1[1] = 0;
      param_1[2] = 5;
      param_1[0x1a] = 6;
    case 6:
      uVar9 = param_1[0x1d];
      if (uVar9 < 5) {
        return 7;
      }
      if (param_1[2] != 0) {
        lVar10 = param_2[1];
        if (param_2[2] == lVar10) {
          return 0;
        }
        iVar7 = param_1[1];
        while( true ) {
          param_2[1] = lVar10 + 1;
          iVar4 = param_1[2];
          iVar7 = (uint)*(byte *)(*param_2 + lVar10) + iVar7 * 0x100;
          param_1[1] = iVar7;
          param_1[2] = iVar4 + -1;
          if (iVar4 + -1 == 0) break;
          lVar10 = param_2[1];
          if (lVar10 == param_2[2]) {
            return 0;
          }
        }
        uVar9 = param_1[0x1d];
      }
      uVar9 = uVar9 - 5;
      param_1[0x1d] = uVar9;
      param_1[0x1a] = 7;
      goto LAB_ffffff8008294db0;
    case 7:
      goto switchD_ffffff8008294f74_caseD_7;
    case 8:
      uVar9 = param_1[0x1d];
      if (uVar9 != 0) {
        uVar15 = param_2[4];
        uVar16 = param_2[5];
        if (uVar16 <= uVar15) {
          return 0;
        }
        while( true ) {
          uVar12 = *(long *)(param_1 + 0x14) - *(long *)(param_1 + 0xe);
          if (uVar9 < uVar12) {
            uVar12 = (ulong)uVar9;
          }
          uVar3 = uVar11 - uVar14;
          if (uVar16 - uVar15 < uVar11 - uVar14) {
            uVar3 = uVar16 - uVar15;
          }
          if (uVar12 < uVar3) {
            uVar3 = uVar12;
          }
          param_1[0x1d] = uVar9 - (int)uVar3;
          FUN_ffffff8008270300(*plVar1 + *(long *)(param_1 + 0xe),*param_2 + param_2[1],uVar3);
          uVar14 = uVar3 + *(long *)(param_1 + 0xe);
          *(ulong *)(param_1 + 0xe) = uVar14;
          if (*(ulong *)(param_1 + 0x10) < uVar14) {
            *(ulong *)(param_1 + 0x10) = uVar14;
          }
          if (param_1[0x19] != 0) {
            if (uVar14 == *(ulong *)(param_1 + 0x14)) {
              *(undefined8 *)(param_1 + 0xe) = 0;
            }
            FUN_ffffff8008270300(param_2[3] + param_2[4],*param_2 + param_2[1],uVar3);
            uVar14 = *(ulong *)(param_1 + 0xe);
          }
          *(ulong *)(param_1 + 0xc) = uVar14;
          uVar15 = uVar3 + param_2[4];
          uVar14 = uVar3 + param_2[1];
          param_2[1] = uVar14;
          param_2[4] = uVar15;
          uVar9 = param_1[0x1d];
          if (uVar9 == 0) break;
          uVar11 = param_2[2];
          if (uVar11 <= uVar14) {
            return 0;
          }
          uVar16 = param_2[5];
          if (uVar16 <= uVar15) {
            return 0;
          }
        }
      }
      param_1[0x1a] = 0;
      iVar7 = 0;
      uVar14 = param_2[1];
      uVar11 = param_2[2];
      break;
    default:
      break;
    }
  } while( true );
}

