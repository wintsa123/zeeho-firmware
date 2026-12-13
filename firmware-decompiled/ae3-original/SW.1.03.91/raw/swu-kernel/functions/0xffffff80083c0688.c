// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083c0688
// address: 0xffffff80083c0688
// body: available
// range: 0xffffff80083c0688-0xffffff80083c075b inclusive
// range: 0xffffff80083c0760-0xffffff80083c084b inclusive
// range: 0xffffff80083c0850-0xffffff80083c0a63 inclusive
// range: 0xffffff80083c0a68-0xffffff80083c0a9b inclusive
// range: 0xffffff80083c0aa0-0xffffff80083c0bd3 inclusive
// range: 0xffffff80083c0be0-0xffffff80083c0c13 inclusive
// range: 0xffffff80083c0c18-0xffffff80083c104b inclusive
// range: 0xffffff80083c1050-0xffffff80083c109b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083c0688(long *param_1)

{
  uint uVar1;
  byte bVar13;
  undefined1 uVar12;
  undefined1 uVar11;
  undefined1 uVar10;
  undefined1 uVar9;
  undefined1 uVar8;
  undefined1 uVar7;
  undefined1 uVar6;
  undefined1 uVar5;
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar2;
  undefined8 uVar14;
  code *pcVar15;
  byte bVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  byte bVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  undefined2 *puVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined1 uVar29;
  long lVar30;
  long *plVar31;
  int iVar32;
  long lVar33;
  undefined8 *puVar34;
  byte bVar35;
  long lVar36;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar33 = param_1[0x1d];
  uVar18 = *(ulong *)(lVar33 + 0x48) >> 0x3d;
  if ((5 < uVar18) || (5 < (uint)(*(ulong *)(lVar33 + 0x48) >> 0x3d))) {
switchD_ffffff80083c0704_caseD_3:
    if (DAT_ffffff8008a8b69b == '\0') {
      DAT_ffffff8008a8b69b = 1;
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c0bd4);
      (*pcVar15)();
    }
    return 1;
  }
  switch(uVar18) {
  default:
    uVar27 = *(uint *)(lVar33 + 0x58);
    lVar23 = *param_1;
    uVar19 = *(ulong *)(lVar33 + 0x60);
    lVar36 = *(long *)(lVar33 + 0xc0);
    uVar18 = FUN_ffffff80083b4320(param_1);
    if ((int)uVar18 != 0) {
      return uVar18;
    }
    if (lVar23 == 0) {
      return 1;
    }
    if (*(int *)(lVar23 + 0x744) - 6U < 2 || *(int *)(lVar23 + 0x744) == 4) {
      return 1;
    }
    uVar18 = *(ulong *)(lVar36 + 0x50);
    uVar17 = *(uint *)(lVar33 + 0x58) >> 9;
    if (uVar18 < uVar17 + uVar19) {
      return 1;
    }
    if ((*(byte *)(lVar23 + 0x130) >> 1 & 1) != 0) {
      return 1;
    }
    uVar27 = uVar27 >> 9;
    uVar1 = *(uint *)(lVar23 + 0x94);
    if ((*(byte *)(lVar23 + 0x134) >> 2 & 1) != 0) {
      uVar18 = uVar18 + (ulong)(uVar1 >> 9) * -8;
      if ((uVar18 < uVar27 + uVar19) && (uVar27 = (int)uVar18 - (int)uVar19, uVar18 <= uVar19)) {
        uVar27 = uVar1 >> 9;
      }
    }
    puVar34 = *(undefined8 **)(lVar33 + 0xe0);
    lVar36 = *(long *)(lVar36 + 0x3a8);
    if (uVar1 == 0x400) {
      if (((uVar19 & 1) != 0) || ((uVar17 & 1) != 0)) {
LAB_ffffff80083c0d34:
        FUN_ffffff80083bdb10
                  (&DAT_ffffff8008796c78,puVar34,s_Bad_block_number_requested_ffffff80087c1b60);
        return 1;
      }
      uVar19 = uVar19 >> 1;
      uVar27 = uVar27 >> 1;
LAB_ffffff80083c0950:
      if (*(ulong *)(lVar33 + 0x48) >> 0x3d == 0) goto LAB_ffffff80083c095c;
LAB_ffffff80083c0d10:
      *(undefined1 *)puVar34[0x17] = 10;
    }
    else {
      if (uVar1 != 0x800) {
        if (uVar1 == 0x1000) {
          if (((uVar19 & 7) != 0) || ((uVar17 & 7) != 0)) goto LAB_ffffff80083c0d34;
          uVar19 = uVar19 >> 3;
          uVar27 = uVar27 >> 3;
        }
        goto LAB_ffffff80083c0950;
      }
      if (((uVar19 & 3) != 0) || ((uVar17 & 3) != 0)) goto LAB_ffffff80083c0d34;
      uVar19 = uVar19 >> 2;
      uVar27 = uVar27 >> 2;
      if (*(ulong *)(lVar33 + 0x48) >> 0x3d != 0) goto LAB_ffffff80083c0d10;
LAB_ffffff80083c095c:
      *(undefined1 *)puVar34[0x17] = 8;
    }
    uVar14 = DAT_ffffff80086f2ab8;
    bVar16 = *(byte *)(lVar36 + 0x302);
    plVar31 = (long *)*puVar34;
    uVar2 = (undefined1)uVar19;
    uVar3 = (undefined1)(uVar19 >> 0x30);
    uVar4 = (undefined1)(uVar19 >> 0x28);
    uVar5 = (undefined1)(uVar19 >> 0x20);
    uVar6 = (undefined1)uVar27;
    uVar7 = (undefined1)(uVar19 >> 0x38);
    uVar8 = (undefined1)(uVar27 >> 8);
    uVar9 = (undefined1)(uVar27 >> 0x10);
    uVar10 = (undefined1)(uVar27 >> 0x18);
    uVar11 = (undefined1)(uVar19 >> 8);
    uVar12 = (undefined1)(uVar19 >> 0x18);
    bVar13 = (byte)(uVar19 >> 0x10);
    if (puVar34[0x1b] == 0) {
      iVar32 = 0;
      lVar25 = *plVar31;
      if (bVar16 < 4) goto LAB_ffffff80083c0d50;
      bVar35 = 0;
    }
    else {
      iVar32 = *(int *)(puVar34[0x1b] + 8);
      lVar25 = *plVar31;
      if (bVar16 < 4) {
LAB_ffffff80083c0d50:
        if (((uint)(byte)(&DAT_ffffff80086f2af0)[bVar16] & *(uint *)(lVar25 + 0x1e0)) == 0) {
          bVar16 = 0;
        }
      }
      else {
        bVar16 = 0;
      }
      bVar35 = 0;
      if (iVar32 != 0 || bVar16 != 0) {
        local_20 = DAT_ffffff80086f2aa0;
        uStack_18 = DAT_ffffff80086f2aa8;
        local_10 = DAT_ffffff80086f2ab0;
        local_8 = DAT_ffffff80086f2ab8;
        uVar17 = *(uint *)((long)&local_20 +
                          (long)(int)((uint)(bVar16 != 0) |
                                      (uint)((uint)((ulong)*(undefined8 *)(puVar34[0x1d] + 0x48) >>
                                                   0x3d) != 0) << 2 | (uint)(iVar32 != 0) << 1) * 4)
        ;
        if (iVar32 == 0) {
          bVar22 = *(byte *)((long)puVar34 + 0xaa);
        }
        else {
          bVar22 = *(byte *)((long)puVar34 + 0xaa) | 2;
          *(byte *)((long)puVar34 + 0xaa) = bVar22;
        }
        local_8._4_4_ = (undefined4)((ulong)uVar14 >> 0x20);
        if (bVar16 != 3) {
          bVar22 = bVar22 | 0xc;
          *(byte *)((long)puVar34 + 0xaa) = bVar22;
          if (bVar16 == 0) {
            *(char *)(puVar34 + 0x15) = (char)uVar17;
            bVar35 = 0;
            *(undefined1 *)((long)puVar34 + 0xa9) = 0;
            local_20 = DAT_ffffff80086f2ac0;
            uStack_18 = DAT_ffffff80086f2ac8;
            local_10 = DAT_ffffff80086f2ad0;
            local_8 = CONCAT44(local_8._4_4_,DAT_ffffff80086f2ad8);
            *(byte *)((long)puVar34 + 0xaa) =
                 bVar22 & (byte)*(undefined4 *)((long)&local_20 + (ulong)uVar17 * 4);
            goto LAB_ffffff80083c0998;
          }
        }
        *(byte *)((long)puVar34 + 0xa9) = bVar16;
        *(char *)(puVar34 + 0x15) = (char)uVar17;
        bVar35 = 0x20;
        local_8 = CONCAT44(local_8._4_4_,DAT_ffffff80086f2ad8);
        local_10 = DAT_ffffff80086f2ad0;
        local_20 = DAT_ffffff80086f2ac0;
        uStack_18 = DAT_ffffff80086f2ac8;
        *(byte *)((long)puVar34 + 0xaa) =
             (bVar22 | 1) & (byte)*(undefined4 *)((long)&local_20 + (ulong)uVar17 * 4);
        if (*(char *)(lVar36 + 0x302) == '\x02') {
          puVar21 = (undefined8 *)FUN_ffffff8008102d48(_DAT_ffffff8008ad1110,0x2080020);
          puVar34[0x17] = puVar21;
          if (puVar21 == (undefined8 *)0x0) {
            return 2;
          }
          *(undefined2 *)((long)puVar34 + 0xac) = 0x20;
          puVar21[2] = 0;
          puVar21[3] = 0;
          *puVar21 = 0;
          puVar21[1] = 0;
          *(undefined1 *)puVar34[0x17] = 0x7f;
          *(undefined1 *)(puVar34[0x17] + 7) = 0x18;
          uVar29 = 0xb;
          if (*(ulong *)(lVar33 + 0x48) >> 0x3d == 0) {
            uVar29 = 9;
          }
          *(undefined1 *)(puVar34[0x17] + 9) = uVar29;
          *(byte *)(puVar34[0x17] + 10) =
               (byte)(((uint)((ulong)*(undefined8 *)(lVar33 + 0x48) >> 8) & 1) << 3) | 0x20;
          *(undefined1 *)(puVar34[0x17] + 0xc) = uVar7;
          *(undefined1 *)(puVar34[0x17] + 0xd) = uVar3;
          *(undefined1 *)(puVar34[0x17] + 0xe) = uVar4;
          *(undefined1 *)(puVar34[0x17] + 0xf) = uVar5;
          *(undefined1 *)(puVar34[0x17] + 0x10) = uVar12;
          *(byte *)(puVar34[0x17] + 0x11) = bVar13;
          *(undefined1 *)(puVar34[0x17] + 0x12) = uVar11;
          *(undefined1 *)(puVar34[0x17] + 0x13) = uVar2;
          *(undefined1 *)(puVar34[0x17] + 0x14) = uVar12;
          *(byte *)(puVar34[0x17] + 0x15) = bVar13;
          *(undefined1 *)(puVar34[0x17] + 0x16) = uVar11;
          *(undefined1 *)(puVar34[0x17] + 0x17) = uVar2;
          *(undefined1 *)(puVar34[0x17] + 0x1c) = uVar10;
          *(undefined1 *)(puVar34[0x17] + 0x1d) = uVar9;
          *(undefined1 *)(puVar34[0x17] + 0x1e) = uVar8;
          *(undefined1 *)(puVar34[0x17] + 0x1f) = uVar6;
          goto LAB_ffffff80083c0a28;
        }
      }
    }
LAB_ffffff80083c0998:
    if ((*(byte *)(lVar23 + 0x132) & 8) == 0 && uVar27 < 0x10000) {
      if (((uVar27 < 0x100 && uVar19 < 0x200000) &&
          ((((*(byte *)((long)plVar31 + 0x135) & 1) != 0 || (*(byte *)((long)plVar31 + 0xa1) < 4))
           || ((*(byte *)(plVar31[0x1b] + 5) & 1) == 0)))) &&
         (-1 < *(char *)((long)plVar31 + 0x131))) {
        if (((uint)*(undefined8 *)(lVar33 + 0x48) >> 8 & 1) != 0) {
          FUN_ffffff80083bdb10
                    (&DAT_ffffff8008796c78,puVar34,
                     s_FUA_write_on_READ_WRITE_6__drive_ffffff80087c1b80);
          return 1;
        }
        *(byte *)(puVar34[0x17] + 1) = *(byte *)(puVar34[0x17] + 1) | bVar13;
        *(undefined1 *)(puVar34[0x17] + 2) = uVar11;
        *(undefined1 *)(puVar34[0x17] + 3) = uVar2;
        *(undefined1 *)(puVar34[0x17] + 4) = uVar6;
        *(undefined1 *)(puVar34[0x17] + 5) = 0;
      }
      else {
        *(char *)puVar34[0x17] = *(char *)puVar34[0x17] + ' ';
        *(byte *)(puVar34[0x17] + 1) =
             bVar35 | (byte)(((uint)((ulong)*(undefined8 *)(lVar33 + 0x48) >> 8) & 1) << 3);
        *(undefined1 *)(puVar34[0x17] + 2) = uVar12;
        *(byte *)(puVar34[0x17] + 3) = bVar13;
        *(undefined1 *)(puVar34[0x17] + 4) = uVar11;
        *(undefined1 *)(puVar34[0x17] + 5) = uVar2;
        lVar33 = puVar34[0x17];
        *(undefined1 *)(lVar33 + 9) = 0;
        *(undefined1 *)(lVar33 + 6) = 0;
        *(undefined1 *)(puVar34[0x17] + 7) = uVar8;
        *(undefined1 *)(puVar34[0x17] + 8) = uVar6;
      }
    }
    else {
      *(char *)puVar34[0x17] = *(char *)puVar34[0x17] + -0x80;
      *(byte *)(puVar34[0x17] + 1) =
           bVar35 | (byte)(((uint)((ulong)*(undefined8 *)(lVar33 + 0x48) >> 8) & 1) << 3);
      *(undefined1 *)(puVar34[0x17] + 2) = uVar7;
      *(undefined1 *)(puVar34[0x17] + 3) = uVar3;
      *(undefined1 *)(puVar34[0x17] + 4) = uVar4;
      *(undefined1 *)(puVar34[0x17] + 5) = uVar5;
      *(undefined1 *)(puVar34[0x17] + 6) = uVar12;
      *(byte *)(puVar34[0x17] + 7) = bVar13;
      *(undefined1 *)(puVar34[0x17] + 8) = uVar11;
      *(undefined1 *)(puVar34[0x17] + 9) = uVar2;
      *(undefined1 *)(puVar34[0x17] + 10) = uVar10;
      *(undefined1 *)(puVar34[0x17] + 0xb) = uVar9;
      *(undefined1 *)(puVar34[0x17] + 0xc) = uVar8;
      *(undefined1 *)(puVar34[0x17] + 0xd) = uVar6;
      lVar33 = puVar34[0x17];
      *(undefined1 *)(lVar33 + 0xf) = 0;
      *(undefined1 *)(lVar33 + 0xe) = 0;
    }
LAB_ffffff80083c0a28:
    *(uint *)(puVar34 + 0x1a) = *(int *)(lVar23 + 0x94) * uVar27;
    uVar28 = *(undefined4 *)(lVar23 + 0x94);
    *(undefined4 *)((long)puVar34 + 0xa4) = 5;
    *(uint *)(puVar34 + 0x1c) = uVar27 << 9;
    *(undefined4 *)((long)puVar34 + 0xe4) = uVar28;
    return 0;
  case 2:
    uVar27 = *(uint *)(lVar33 + 0x58);
    lVar23 = *(long *)(*(long *)(lVar33 + 0xc0) + 0x3a8);
    if (*(int *)(*param_1 + 0x94) == 0) {
      uVar18 = *(ulong *)(lVar33 + 0x60) >> 0x36;
      uVar17 = 0xfffffff6;
    }
    else {
      uVar17 = 0x16 - (int)LZCOUNT(*(int *)(*param_1 + 0x94));
      uVar18 = *(ulong *)(lVar33 + 0x60) >> ((ulong)uVar17 & 0x3f);
    }
    uVar19 = FUN_ffffff8008108e18(0x2088020,0,&DAT_ffffff8008a86a00,0);
    if (uVar19 == 0) {
      return 2;
    }
    break;
  case 3:
    goto switchD_ffffff80083c0704_caseD_3;
  case 4:
    lVar23 = *(long *)(*(long *)(lVar33 + 0xc0) + 0x3a8);
    if ((*(byte *)(*(long *)(lVar23 + 8) + 0x132) >> 2 & 1) != 0) {
      return 3;
    }
    lVar25 = *(long *)(lVar33 + 0x68);
    lVar36 = *(long *)(lVar25 + 0x60) + (ulong)*(uint *)(lVar25 + 0x2c) * 0x10;
    if (*(int *)(lVar25 + 0x30) + *(int *)(lVar36 + 0xc) != 0) {
LAB_ffffff80083c0c10:
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c0c14);
      (*pcVar15)();
    }
    lVar30 = *param_1;
    uVar27 = *(int *)(lVar36 + 8) - *(int *)(lVar25 + 0x30);
    if (*(uint *)(lVar25 + 0x28) < uVar27) {
      uVar27 = *(uint *)(lVar25 + 0x28);
    }
    if (uVar27 != *(uint *)(lVar30 + 0x94)) goto LAB_ffffff80083c0c10;
    if (uVar27 == 0) {
      uVar18 = *(ulong *)(lVar33 + 0x60) >> 0x36;
      uVar27 = 0xfffffff6;
    }
    else {
      uVar27 = 0x16 - (int)LZCOUNT(uVar27);
      uVar18 = *(ulong *)(lVar33 + 0x60) >> ((ulong)uVar27 & 0x3f);
    }
    uVar17 = *(uint *)(lVar33 + 0x58);
    *(undefined4 *)(lVar33 + 0x138) = 30000;
    uVar27 = (uVar17 >> 9) >> (ulong)(uVar27 & 0x1f);
    if ((*(byte *)(lVar23 + 0x305) >> 5 & 1) == 0) {
      puVar24 = (undefined1 *)param_1[0x17];
      if (uVar18 < 0x100000000 && uVar27 < 0x10000) {
        uVar1 = ((uint)uVar18 & 0xff00ff00) >> 8 | ((uint)uVar18 & 0xff00ff) << 8;
        *(undefined2 *)((long)param_1 + 0xac) = 10;
        *puVar24 = 0x41;
        *(uint *)(param_1[0x17] + 2) = uVar1 >> 0x10 | uVar1 << 0x10;
        *(ushort *)(param_1[0x17] + 7) =
             (ushort)(uVar27 >> 8) & 0xff | (ushort)((uVar27 & 0xff00ff) << 8);
        goto LAB_ffffff80083c0824;
      }
    }
    else {
      puVar24 = (undefined1 *)param_1[0x17];
    }
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    uVar27 = (uVar27 & 0xff00ff00) >> 8 | (uVar27 & 0xff00ff) << 8;
    *(undefined2 *)((long)param_1 + 0xac) = 0x10;
    *puVar24 = 0x93;
    *(ulong *)(param_1[0x17] + 2) = uVar18 >> 0x20 | uVar18 << 0x20;
    *(uint *)(param_1[0x17] + 10) = uVar27 >> 0x10 | uVar27 << 0x10;
LAB_ffffff80083c0824:
    uVar28 = *(undefined4 *)(lVar30 + 0x94);
    *(undefined4 *)((long)param_1 + 0xa4) = 5;
    *(undefined4 *)((long)param_1 + 0xe4) = uVar28;
    *(undefined4 *)(lVar33 + 0x58) = *(undefined4 *)(lVar30 + 0x94);
    uVar18 = FUN_ffffff80083b4320(param_1);
    *(uint *)(lVar33 + 0x58) = uVar17;
    return uVar18;
  case 5:
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    *(undefined1 *)param_1[0x17] = 0x35;
    *(undefined2 *)((long)param_1 + 0xac) = 10;
    *(undefined4 *)((long)param_1 + 0xa4) = 5;
    *(undefined4 *)((long)param_1 + 0xe4) = 0;
    *(int *)(lVar33 + 0x138) = *(int *)(*(long *)(lVar33 + 0x30) + 0x540) << 1;
    return 0;
  }
  uVar17 = (uVar27 >> 9) >> (ulong)(uVar17 & 0x1f);
  switch(*(undefined1 *)(lVar23 + 0x303)) {
  case 1:
    *(undefined2 *)((long)param_1 + 0xac) = 10;
    puVar26 = (undefined2 *)((uVar19 & 0xffffffff) << 6 | 0xffffffc000000000);
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    *(undefined1 *)param_1[0x17] = 0x42;
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    *(undefined1 *)(param_1[0x17] + 8) = 0x18;
    *(ulong *)(puVar26 + 4) = uVar18 >> 0x20 | uVar18 << 0x20;
    puVar26[1] = 0x1000;
    uVar28 = 0x18;
    *puVar26 = 0x1600;
    *(uint *)(puVar26 + 8) = uVar17 >> 0x10 | uVar17 << 0x10;
    break;
  case 2:
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    *(undefined2 *)((long)param_1 + 0xac) = 0x10;
    uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    *(undefined1 *)param_1[0x17] = 0x93;
    *(undefined1 *)(param_1[0x17] + 1) = 8;
    *(ulong *)(param_1[0x17] + 2) = uVar18 >> 0x20 | uVar18 << 0x20;
    *(uint *)(param_1[0x17] + 10) = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar28 = *(undefined4 *)(*(long *)(lVar23 + 8) + 0x94);
    break;
  case 3:
  case 4:
    *(undefined2 *)((long)param_1 + 0xac) = 10;
    *(undefined1 *)param_1[0x17] = 0x41;
    if (*(char *)(lVar23 + 0x303) == '\x03') {
      *(undefined1 *)(param_1[0x17] + 1) = 8;
      lVar36 = param_1[0x17];
    }
    else {
      lVar36 = param_1[0x17];
    }
    uVar1 = ((uint)uVar18 & 0xff00ff00) >> 8 | ((uint)uVar18 & 0xff00ff) << 8;
    *(uint *)(lVar36 + 2) = uVar1 >> 0x10 | uVar1 << 0x10;
    *(ushort *)(param_1[0x17] + 7) = (ushort)((uVar17 & 0xffff) << 8) | (ushort)(uVar17 >> 8) & 0xff
    ;
    uVar28 = *(undefined4 *)(*(long *)(lVar23 + 8) + 0x94);
    break;
  default:
    uVar18 = 3;
    goto LAB_ffffff80083c08b4;
  }
  *(ulong *)(lVar33 + 0x88) = uVar19;
  *(undefined4 *)(lVar33 + 0x138) = 0x1d4c;
  *(undefined4 *)((long)param_1 + 0xa4) = 5;
  *(undefined4 *)((long)param_1 + 0xe4) = uVar28;
  FUN_ffffff8008246e78(lVar33,uVar19,0,uVar28);
  uVar17 = FUN_ffffff80083b4320(param_1);
  *(uint *)(lVar33 + 0x58) = uVar27;
  uVar20 = 0;
  uVar18 = (ulong)uVar17;
  if (uVar17 != 0) {
LAB_ffffff80083c08b4:
    uVar20 = uVar18;
    FUN_ffffff8008107888(uVar19,0);
  }
  return uVar20;
}

