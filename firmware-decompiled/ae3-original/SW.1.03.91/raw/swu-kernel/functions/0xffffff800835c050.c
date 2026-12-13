// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800835c050
// address: 0xffffff800835c050
// body: available
// range: 0xffffff800835c050-0xffffff800835c14f inclusive
// range: 0xffffff800835c15c-0xffffff800835c313 inclusive
// range: 0xffffff800835c328-0xffffff800835c3bb inclusive
// range: 0xffffff800835c3c0-0xffffff800835c54b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835c050(long param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  uVar10 = *(undefined8 *)(param_1 + 0x240);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087b58c0,s_sunxi_scr_probe_ffffff80086e9f18,0x4ca,
             s_Enter_____ffffff80087b58b0);
  _DAT_ffffff8008acf8e0 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x118);
  if (_DAT_ffffff8008acf8e0 == (long *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5bb8,s_sunxi_scr_probe_ffffff80086e9f18,0x4ce);
    return 0xfffffff4;
  }
  _DAT_ffffff8008acf8e0[3] = param_1;
  cVar4 = FUN_ffffff800846bfd8(uVar10);
  if (cVar4 == '\0') {
    uVar10 = 0xffffffea;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5be8,s_sunxi_scr_probe_ffffff80086e9f18,0x4d4);
    goto LAB_ffffff800835c394;
  }
  iVar5 = FUN_ffffff800835a8c0(_DAT_ffffff8008acf8e0);
  plVar7 = _DAT_ffffff8008acf8e0;
  if (iVar5 == 0) {
    uVar6 = FUN_ffffff8008377de8(param_1,0);
    *(undefined4 *)((long)plVar7 + 0x34) = uVar6;
    plVar7 = (long *)FUN_ffffff8008377210(param_1,0x200,0);
    if (plVar7 == (long *)0x0) {
      uVar10 = 0xfffffffa;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b5c30,s_sunxi_scr_probe_ffffff80086e9f18,0x4e8);
    }
    else {
      lVar8 = FUN_ffffff8008027cb8
                        (&DAT_ffffff80089cb608,*plVar7,(plVar7[1] + 1) - *plVar7,plVar7[2],0);
      plVar2 = _DAT_ffffff8008acf8e0;
      if (lVar8 == 0) {
        uVar10 = 0xffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b5c58,s_sunxi_scr_probe_ffffff80086e9f18,0x4ef);
      }
      else {
        uVar10 = 0xe8000000000f07;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
          uVar10 = 0xe8000000000707;
        }
        lVar8 = FUN_ffffff800801ab98(*plVar7,(plVar7[1] + 1) - *plVar7,uVar10);
        *plVar2 = lVar8;
        if (*_DAT_ffffff8008acf8e0 == 0) {
          uVar10 = 0xfffffffb;
          FUN_ffffff80080fcfec(&DAT_ffffff80087b5c88,s_sunxi_scr_probe_ffffff80086e9f18,0x4f6);
        }
        else {
          puVar1 = (undefined4 *)((long)_DAT_ffffff8008acf8e0 + 0x34);
          _DAT_ffffff8008acf8e0[5] = (long)plVar7;
          iVar5 = FUN_ffffff800807f180(*puVar1,FUN_ffffff800835bb08,0,0,&DAT_ffffff80087b5ca8);
          plVar2 = _DAT_ffffff8008acf8e0;
          if (iVar5 == 0) {
            uVar9 = FUN_ffffff80082a0188(_DAT_ffffff8008acf8e0[3] + 0x10);
            plVar2[4] = uVar9;
            if ((uVar9 == 0) || (0xfffffffffffff000 < uVar9)) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087b5db8,s_scr_request_gpio_ffffff80086e9f28,0x27d);
LAB_ffffff800835c340:
              uVar10 = 0xffffffea;
              FUN_ffffff80080fcfec(&DAT_ffffff80087b5de8,s_sunxi_scr_probe_ffffff80086e9f18,0x504);
            }
            else {
              uVar9 = FUN_ffffff800829fa88(uVar9,s_default_ffffff800879d650);
              if (0xfffffffffffff000 < uVar9) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b5cd0,s_scr_request_gpio_ffffff80086e9f28,0x284,uVar9);
                goto LAB_ffffff800835c340;
              }
              iVar5 = FUN_ffffff800829ed30(plVar2[4]);
              plVar2 = _DAT_ffffff8008acf8e0;
              if (iVar5 < 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b5d08,s_scr_request_gpio_ffffff80086e9f28,0x28a,iVar5);
                goto LAB_ffffff800835c340;
              }
              if (iVar5 != 0) goto LAB_ffffff800835c340;
              *(undefined2 *)(_DAT_ffffff8008acf8e0 + 7) = 0;
              *(undefined2 *)((long)plVar2 + 0x3a) = 0;
              FUN_ffffff800835a328(plVar2);
              FUN_ffffff800806d8e8
                        (plVar2 + 0x19,s__pscr_>scr_poll_ffffff80087b5d40,&DAT_ffffff8008acfb00);
              plVar3 = _DAT_ffffff8008acf8e0;
              plVar2 = _DAT_ffffff8008acf8e0 + 0x1c;
              _DAT_ffffff8008acf8e0[0x1e] = DAT_ffffff80089b6a80 + 2;
              plVar3[0x1f] = (long)FUN_ffffff800835bad0;
              FUN_ffffff80080921b8(plVar2,0,0,0);
              FUN_ffffff8008092d00(_DAT_ffffff8008acf8e0 + 0x1c);
              _DAT_ffffff8008acfaf4 =
                   FUN_ffffff80081608c0
                             (0,0,0x100,s_smartcard_ffffff80087b5ba0,&DAT_ffffff80086e9f40);
              if (_DAT_ffffff8008acfaf4 < 0) {
                uVar10 = 0xffffffed;
                FUN_ffffff80080fcfec(&DAT_ffffff80087b5d50,s_sunxi_scr_probe_ffffff80086e9f18,0x514)
                ;
              }
              else {
                _DAT_ffffff8008acfaf8 =
                     FUN_ffffff8008376af8(0,s_smartcard_ffffff80087b5ba0,&DAT_ffffff8008acfb00);
                if (_DAT_ffffff8008acfaf8 < 0xfffffffffffff001) {
                  uVar9 = FUN_ffffff80083726b0
                                    (_DAT_ffffff8008acfaf8,0,_DAT_ffffff8008acfaf4 << 0x14,0,
                                     s_smartcard_ffffff80087b5ba0);
                  if (uVar9 < 0xfffffffffffff001) {
                    *(long **)(param_1 + 0xb0) = _DAT_ffffff8008acf8e0;
                    return 0;
                  }
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087b5d98,s_sunxi_scr_probe_ffffff80086e9f18,0x522);
                  FUN_ffffff8008376bf8(_DAT_ffffff8008acfaf8);
                }
                else {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087b5d78,s_sunxi_scr_probe_ffffff80086e9f18,0x51a);
                }
                uVar10 = 0xffffffed;
                FUN_ffffff8008160800(_DAT_ffffff8008acfaf4,0,0x100,s_smartcard_ffffff80087b5ba0);
              }
            }
            FUN_ffffff800807d970(*(undefined4 *)((long)_DAT_ffffff8008acf8e0 + 0x34));
          }
          else {
            uVar10 = 0xffffffea;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b5cb0,s_sunxi_scr_probe_ffffff80086e9f18,0x4fe);
          }
          FUN_ffffff800801abe8(*_DAT_ffffff8008acf8e0);
        }
        FUN_ffffff8008027f00(&DAT_ffffff80089cb608,*plVar7,(plVar7[1] + 1) - *plVar7);
      }
    }
  }
  else {
    uVar10 = 0xffffffea;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5c08,s_sunxi_scr_probe_ffffff80086e9f18,0x4da);
  }
  FUN_ffffff800835bdb0(_DAT_ffffff8008acf8e0);
LAB_ffffff800835c394:
  FUN_ffffff8008151e68(_DAT_ffffff8008acf8e0);
  return uVar10;
}

