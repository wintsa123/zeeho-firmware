// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800808b6f8
// address: 0xffffff800808b6f8
// body: available
// range: 0xffffff800808b6f8-0xffffff800808b91b inclusive
// range: 0xffffff800808b920-0xffffff800808ba27 inclusive
// range: 0xffffff800808ba2c-0xffffff800808bb4b inclusive
// range: 0xffffff800808bb50-0xffffff800808bbe3 inclusive
// range: 0xffffff800808bbe8-0xffffff800808bc57 inclusive
// range: 0xffffff800808bc60-0xffffff800808bc73 inclusive
// range: 0xffffff800808bc78-0xffffff800808bce3 inclusive
// range: 0xffffff800808bce8-0xffffff800808bd73 inclusive
// range: 0xffffff800808bd7c-0xffffff800808bd8f inclusive
// range: 0xffffff800808bd94-0xffffff800808be5b inclusive
// range: 0xffffff800808be60-0xffffff800808be63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808b6f8(ulong param_1)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  undefined1 local_19;
  undefined1 auStack_18 [8];
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  lVar1 = param_1 + 800;
  FUN_ffffff8008014090();
LAB_ffffff800808b730:
  do {
    *(undefined2 *)(param_1 + 0x33a) = 1;
    if ((*(ushort *)(param_1 + 0x338) & 1) == 0) {
      local_10 = &local_10;
      local_8 = local_10;
      while (lVar9 = FUN_ffffff800806e6b0(lVar1,auStack_18,1),
            lVar9 == 0 && (*(ushort *)(param_1 + 0x338) & 1) == 0) {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806e4c0(lVar1,auStack_18);
    }
    lVar9 = DAT_ffffff80089b6a80;
    *(undefined2 *)(param_1 + 0x33a) = 2;
    *(long *)(param_1 + 0x4c8) = lVar9;
    FUN_ffffff8008683ba8(param_1);
    if (*(short *)(param_1 + 0x338) != 0) {
      *(undefined2 *)(param_1 + 0x338) = 0;
      lVar9 = DAT_ffffff80089b6a80;
      if (*(long *)(param_1 + 0x310) == *(long *)(param_1 + 0x308)) {
        *(long *)(param_1 + 0x4c0) = DAT_ffffff80089b6a80;
        DataMemoryBarrier(2,2);
        iVar8 = FUN_ffffff8008086f78();
        *(long *)(param_1 + 0x4d0) = lVar9 + iVar8;
        *(ulong *)(param_1 + 0x4d8) = lVar9 + ((ulong)(long)iVar8 >> 1);
        *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x4a8);
        *(long *)(param_1 + 0x308) = *(long *)(param_1 + 0x308) + 1;
        FUN_ffffff8008684060(param_1);
        uVar11 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
        uVar14 = *(ulong *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
        lVar9 = uVar14 + 0x68;
        if (uVar14 < uVar11) {
          do {
            FUN_ffffff8008683ba8(uVar14);
            lVar13 = *(long *)(uVar14 + 0x20);
            lVar10 = *(long *)(uVar14 + 0x28);
            if (lVar13 == lVar10) {
              if (*(char *)(uVar14 + 0x5a) != '\0') {
                if (*(long *)(uVar14 + 0x68) == lVar9) goto LAB_ffffff800808b8d4;
                goto LAB_ffffff800808b880;
              }
            }
            else {
              *(long *)(uVar14 + 0x20) = lVar10;
              if ((lVar13 == 0) == (lVar10 == 0)) {
LAB_ffffff800808b90c:
                cVar6 = *(char *)(uVar14 + 0x5a);
joined_r0xffffff800808b958:
                if (cVar6 == '\0') goto LAB_ffffff800808b888;
                lVar10 = *(long *)(uVar14 + 0x20);
              }
              else {
                if (lVar13 == 0) {
                  lVar13 = *(long *)(uVar14 + 0x60);
                  uVar11 = *(ulong *)(uVar14 + 0x48);
                  if (lVar13 == 0) goto LAB_ffffff800808b90c;
                  do {
                    FUN_ffffff8008683b40(lVar13);
                    *(ulong *)(lVar13 + 0x20) = *(ulong *)(lVar13 + 0x20) | uVar11;
                    FUN_ffffff8008683fb8(lVar13);
                    uVar11 = *(ulong *)(lVar13 + 0x48);
                    lVar13 = *(long *)(lVar13 + 0x60);
                  } while (lVar13 != 0);
                  cVar6 = *(char *)(uVar14 + 0x5a);
                  goto joined_r0xffffff800808b958;
                }
                if (lVar9 == *(long *)(uVar14 + 0x68)) {
                  if ((lVar10 == 0) && (lVar9 == *(long *)(uVar14 + 0x68))) {
                    FUN_ffffff80080890a0(uVar14);
                  }
                  goto LAB_ffffff800808b90c;
                }
                *(undefined1 *)(uVar14 + 0x5a) = 1;
              }
              if (*(long *)(uVar14 + 0x68) == lVar9) {
LAB_ffffff800808b8d4:
                *(undefined1 *)(uVar14 + 0x5a) = 0;
                if ((lVar10 == 0) && (lVar9 == *(long *)(uVar14 + 0x68))) {
                  FUN_ffffff80080890a0(uVar14);
                }
              }
              else {
LAB_ffffff800808b880:
                if (lVar10 != 0) {
                  *(undefined1 *)(uVar14 + 0x5a) = 0;
                }
              }
            }
LAB_ffffff800808b888:
            uVar2 = uVar14 + 0x280;
            lVar9 = lVar9 + 0x280;
            FUN_ffffff8008684060(uVar14);
            uVar11 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
            uVar14 = uVar2;
          } while (uVar2 < uVar11);
        }
        if (param_1 < uVar11) {
          uVar11 = param_1;
          do {
            FUN_ffffff8008683ba8(uVar11);
            lVar9 = tpidr_el1;
            lVar9 = *(long *)(param_1 + 0x298) + lVar9;
            if ((*(long *)(uVar11 + 0x78) != 0) && (DAT_ffffff8008a8b535 == '\0')) {
              DAT_ffffff8008a8b535 = 1;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808ba28);
              (*pcVar5)();
            }
            if ((long *)(uVar11 + 0x68) != *(long **)(uVar11 + 0x68)) {
              *(undefined8 *)(uVar11 + 0x78) = *(undefined8 *)(uVar11 + 0x68);
            }
            if ((*(long *)(uVar11 + 0x18) != 0) && (DAT_ffffff8008a8b536 == '\0')) {
              DAT_ffffff8008a8b536 = 1;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808bc74);
              (*pcVar5)();
            }
            *(undefined8 *)(uVar11 + 0x18) = *(undefined8 *)(uVar11 + 0x20);
            *(undefined8 *)(uVar11 + 8) = *(undefined8 *)(param_1 + 0x308);
            if (*(long *)(uVar11 + 0x10) == *(long *)(param_1 + 0x310)) {
              uVar14 = *(ulong *)(lVar9 + 0x20);
            }
            else {
              if (DAT_ffffff8008a8b537 == '\0') {
                DAT_ffffff8008a8b537 = 1;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808bc58);
                (*pcVar5)();
              }
              *(long *)(uVar11 + 0x10) = *(long *)(param_1 + 0x310);
              uVar14 = *(ulong *)(lVar9 + 0x20);
            }
            if (uVar11 == uVar14) {
              FUN_ffffff800808aad8(param_1,uVar11);
            }
            uVar14 = uVar11 + 0x280;
            FUN_ffffff8008684060(uVar11);
            FUN_ffffff800808b420();
            lVar9 = (long)DAT_ffffff80089bd99c;
            *(long *)(param_1 + 0x4c8) = DAT_ffffff80089b6a80;
            uVar11 = uVar14;
          } while (uVar14 < param_1 + lVar9 * 0x280);
        }
        if (0xfa < DAT_ffffff80089d4ab0) {
          DAT_ffffff80089d4ab0 = 0xfa;
        }
        bVar4 = true;
        uVar11 = DAT_ffffff80089d4ab0;
LAB_ffffff800808bab8:
        lVar9 = uVar11 * 3 + DAT_ffffff80089b6a80;
        *(ulong *)(param_1 + 0x498) = uVar11 + DAT_ffffff80089b6a80;
        *(long *)(param_1 + 0x4a0) = lVar9;
LAB_ffffff800808bad4:
        *(undefined2 *)(param_1 + 0x33a) = 3;
        uVar15 = (uint)*(short *)(param_1 + 0x338);
        if (((uVar15 >> 1 & 1) == 0) &&
           (((*(long *)(param_1 + 0x18) != 0 || (*(long *)(param_1 + 0x78) != 0)) && (uVar11 != 0)))
           ) {
          local_10 = &local_10;
          local_8 = local_10;
          while( true ) {
            lVar9 = FUN_ffffff800806e6b0(lVar1,auStack_18,1);
            uVar15 = (uint)*(short *)(param_1 + 0x338);
            if ((uVar15 >> 1 & 1) != 0) break;
            if (((*(long *)(param_1 + 0x18) == 0) && (*(long *)(param_1 + 0x78) == 0)) ||
               (uVar11 == 0 || lVar9 != 0)) break;
            uVar11 = FUN_ffffff8008682bc0(uVar11);
          }
          FUN_ffffff800806e4c0(lVar1,auStack_18);
        }
        *(undefined2 *)(param_1 + 0x33a) = 4;
        lVar9 = DAT_ffffff80089b6a80;
        if ((*(long *)(param_1 + 0x18) != 0) || (*(long *)(param_1 + 0x78) != 0)) {
          if ((-1 < DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x498)) || ((uVar15 >> 1 & 1) != 0))
          break;
          FUN_ffffff800808b420();
          puVar3 = (ulong *)sp_el0;
          *(long *)(param_1 + 0x4c8) = DAT_ffffff80089b6a80;
          if ((*puVar3 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808be64);
            (*pcVar5)();
          }
          uVar11 = *(long *)(param_1 + 0x498) - DAT_ffffff80089b6a80;
          if (*(long *)(param_1 + 0x498) - DAT_ffffff80089b6a80 < 0) {
            uVar11 = 1;
          }
          goto LAB_ffffff800808bad4;
        }
        *(undefined2 *)(param_1 + 0x33a) = 5;
        *(long *)(param_1 + 0x4c8) = lVar9;
        FUN_ffffff8008683ba8(param_1);
        uVar11 = DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x4c0);
        if (*(ulong *)(param_1 + 0x4e8) < uVar11) {
          *(ulong *)(param_1 + 0x4e8) = uVar11;
        }
        FUN_ffffff8008684060(param_1);
        if (param_1 < param_1 + (long)DAT_ffffff80089bd99c * 0x280) {
          bVar12 = 0;
          uVar11 = param_1;
          do {
            FUN_ffffff8008683ba8(uVar11);
            if ((*(long *)(uVar11 + 0x78) != 0) && (DAT_ffffff8008a8b538 == '\0')) {
              DAT_ffffff8008a8b538 = 1;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808bd74);
              (*pcVar5)();
            }
            if ((*(long *)(uVar11 + 0x18) != 0) && (DAT_ffffff8008a8b539 == '\0')) {
              DAT_ffffff8008a8b539 = 1;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808bd90);
              (*pcVar5)();
            }
            lVar9 = tpidr_el1;
            *(undefined8 *)(uVar11 + 0x10) = *(undefined8 *)(param_1 + 0x308);
            if (uVar11 == *(ulong *)(*(long *)(param_1 + 0x298) + lVar9 + 0x20)) {
              bVar7 = FUN_ffffff800808aad8(param_1,uVar11);
              bVar12 = bVar12 | bVar7;
            }
            uVar14 = uVar11 + 0x280;
            *(undefined4 *)(uVar11 + ((*(ulong *)(uVar11 + 0x10) & 1) + 0x40) * 4 + 0x10) = 0;
            FUN_ffffff8008684060(uVar11);
            FUN_ffffff800808b420();
            lVar9 = (long)DAT_ffffff80089bd99c;
            *(long *)(param_1 + 0x4c8) = DAT_ffffff80089b6a80;
            uVar11 = uVar14;
          } while (uVar14 < param_1 + lVar9 * 0x280);
        }
        else {
          bVar12 = 0;
        }
        FUN_ffffff8008683ba8(param_1);
        lVar9 = tpidr_el1;
        lVar9 = *(long *)(param_1 + 0x298) + lVar9;
        *(undefined2 *)(param_1 + 0x33a) = 0;
        *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x308);
        cVar6 = FUN_ffffff800808a940(param_1,param_1,lVar9);
        if ((bVar12 != 0 || cVar6 != '\0') ||
           (cVar6 = FUN_ffffff8008088ff0(param_1,lVar9), cVar6 != '\0')) {
          *(undefined2 *)(param_1 + 0x338) = 1;
        }
        FUN_ffffff8008684060(param_1);
        *(undefined2 *)(param_1 + 0x33a) = 6;
        goto LAB_ffffff800808b730;
      }
      if (DAT_ffffff8008a8b534 == '\0') {
        DAT_ffffff8008a8b534 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808be38);
        (*pcVar5)();
      }
    }
    FUN_ffffff8008684060(param_1);
    FUN_ffffff800808b420();
    puVar3 = (ulong *)sp_el0;
    *(long *)(param_1 + 0x4c8) = DAT_ffffff80089b6a80;
    if ((*puVar3 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800808be5c);
      (*pcVar5)();
    }
  } while( true );
  local_19 = 0;
  *(long *)(param_1 + 0x4a8) = *(long *)(param_1 + 0x4a8) + 1;
  *(long *)(param_1 + 0x4c8) = lVar9;
  if (bVar4) {
    FUN_ffffff800808b508(param_1,FUN_ffffff8008089110,&local_19,auStack_18);
  }
  else {
    local_19 = 1;
    FUN_ffffff800808b508(param_1,FUN_ffffff800808a3b0,&local_19,auStack_18);
  }
  if ((*(ushort *)(param_1 + 0x338) >> 1 & 1) != 0) {
    FUN_ffffff8008683ba8(param_1);
    *(ushort *)(param_1 + 0x338) = *(ushort *)(param_1 + 0x338) & 0xfffd;
    FUN_ffffff8008684060(param_1);
  }
  FUN_ffffff800808b420();
  *(long *)(param_1 + 0x4c8) = DAT_ffffff80089b6a80;
  if (DAT_ffffff80089d4ab8 < 0xfb) {
    bVar4 = false;
    uVar11 = DAT_ffffff80089d4ab8;
    if (DAT_ffffff80089d4ab8 == 0) {
      uVar11 = 1;
      DAT_ffffff80089d4ab8 = 1;
    }
  }
  else {
    uVar11 = 0xfa;
    bVar4 = false;
    DAT_ffffff80089d4ab8 = 0xfa;
  }
  goto LAB_ffffff800808bab8;
}

