// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080e35e8
// address: 0xffffff80080e35e8
// body: available
// range: 0xffffff80080e35e8-0xffffff80080e388b inclusive
// range: 0xffffff80080e3898-0xffffff80080e38d3 inclusive
// range: 0xffffff80080e38d8-0xffffff80080e394b inclusive
// range: 0xffffff80080e3950-0xffffff80080e39d3 inclusive
// range: 0xffffff80080e39d8-0xffffff80080e3aa3 inclusive
// range: 0xffffff80080e3aa8-0xffffff80080e3b6f inclusive
// range: 0xffffff80080e3b80-0xffffff80080e3c73 inclusive
// range: 0xffffff80080e3c84-0xffffff80080e3c87 inclusive
// range: 0xffffff80080e3c90-0xffffff80080e3deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080e35e8(undefined8 param_1,int *param_2,long param_3,char param_4)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ushort uVar8;
  uint *puVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint *puVar17;
  code *local_38;
  undefined4 local_8;
  int iStack_4;
  
  plVar12 = (long *)(param_3 + 0x18);
  if (plVar12 == (long *)*plVar12) {
LAB_ffffff80080e3aa8:
    *(undefined4 *)(param_3 + 0x28) = 0xb;
    *(undefined4 *)(param_3 + 0x2c) = 0;
    return -0x16;
  }
  puVar17 = (uint *)((long *)*plVar12 + -2);
  iVar6 = 0;
  puVar9 = puVar17;
  do {
    puVar1 = puVar9 + 4;
    if (*puVar9 != 0xb) {
      iVar6 = iVar6 + 1;
    }
    puVar9 = (uint *)(*(long **)puVar1 + -2);
  } while (plVar12 != *(long **)puVar1);
  if (0x3fff < iVar6) {
    *(undefined4 *)(param_3 + 0x28) = 9;
    *(undefined4 *)(param_3 + 0x2c) = 0;
    return -0x1c;
  }
  iVar13 = 0;
  iVar11 = 0;
  iVar5 = 0;
  puVar9 = puVar17;
  do {
    while (uVar15 = *puVar9, uVar15 != 0xb) {
      if (uVar15 < 2) {
        iVar11 = iVar11 + 1;
        iVar5 = iVar5 + -1;
      }
      else {
        iVar13 = iVar13 + 1;
        iVar5 = iVar5 - (uint)(uVar15 != 10);
        if (iVar5 < 0) goto LAB_ffffff80080e3aa8;
      }
      puVar1 = puVar9 + 4;
      puVar9 = (uint *)(*(long **)puVar1 + -2);
      if (plVar12 == *(long **)puVar1) goto LAB_ffffff80080e36ac;
    }
    puVar1 = puVar9 + 4;
    iVar5 = iVar5 + 1;
    puVar9 = (uint *)(*(long **)puVar1 + -2);
  } while (plVar12 != *(long **)puVar1);
LAB_ffffff80080e36ac:
  if ((iVar5 != 1 || iVar13 == 0) || iVar13 <= iVar11) goto LAB_ffffff80080e3aa8;
  if (param_4 == '\0') {
    uVar15 = iVar6 + 1;
    lVar14 = FUN_ffffff8008150d68
                       (-(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3,0x24080c0
                       );
    if (lVar14 == 0) {
      return -0xc;
    }
    if (*(long *)(param_2 + 2) != 0) {
      FUN_ffffff80080e2408(param_2);
    }
    lVar16 = (long)iVar6;
    lVar10 = FUN_ffffff8008150d68(lVar16 * 0x148,0x24080c0);
    *(long *)(param_2 + 2) = lVar10;
    if (lVar10 == 0) {
      iVar6 = -0xc;
      goto LAB_ffffff80080e38ac;
    }
    *param_2 = 0;
    param_2[1] = iVar6;
    if (iVar6 != 0) {
      lVar7 = 0;
      while( true ) {
        *(undefined1 **)(lVar10 + lVar7) = &LAB_ffffff80080e21b0;
        lVar7 = lVar7 + 0x148;
        if (lVar7 == ((ulong)(iVar6 - 1) + 1) * 0x148) break;
        lVar10 = *(long *)(param_2 + 2);
      }
    }
    puVar17 = (uint *)(*(long **)(param_3 + 0x18) + -2);
    if (plVar12 != *(long **)(param_3 + 0x18)) goto LAB_ffffff80080e36d4;
  }
  else {
    iVar6 = 0;
    lVar14 = 0;
LAB_ffffff80080e36d4:
    local_38 = (code *)&LAB_ffffff80080e2078;
    iVar13 = 0;
    lVar10 = 0;
    lVar16 = 0;
    do {
      uVar15 = *puVar17;
      if (uVar15 == 0xb) {
        if (lVar16 == 0) {
          lVar16 = *(long *)(puVar17 + 2);
        }
        else {
          if (lVar10 != 0) {
            iVar6 = -0x16;
            *(undefined4 *)(param_3 + 0x28) = 3;
            *(undefined4 *)(param_3 + 0x2c) = 0;
            goto LAB_ffffff80080e38ac;
          }
          lVar10 = *(long *)(puVar17 + 2);
        }
      }
      else {
        if (uVar15 != 10) {
          bVar3 = iVar13 == 0x4000;
          iVar13 = iVar13 + 1;
          if (bVar3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e3b70);
            (*pcVar2)();
          }
          FUN_ffffff8008270600(&DAT_ffffff8008ab0ac8,0,0x148);
          _DAT_ffffff8008ab0c00 = uVar15;
          if (uVar15 < 2) goto LAB_ffffff80080e3850;
          if (lVar16 == 0 || lVar10 == 0) {
            iVar6 = -0x16;
            *(undefined4 *)(param_3 + 0x28) = 10;
            *(undefined4 *)(param_3 + 0x2c) = 0;
            goto LAB_ffffff80080e38ac;
          }
          lVar16 = FUN_ffffff80080e0370(param_1,lVar16);
          if (lVar16 == 0) {
            *(undefined4 *)(param_3 + 0x28) = 5;
            *(undefined4 *)(param_3 + 0x2c) = 0;
            goto LAB_ffffff80080e3820;
          }
          FUN_ffffff8008278568(&DAT_ffffff8008ab0ad8,lVar10);
          _DAT_ffffff8008ab0bd8 = FUN_ffffff8008270990(&DAT_ffffff8008ab0ad8);
          uVar15 = _DAT_ffffff8008ab0c00;
          _DAT_ffffff8008ab0bf8 = *(undefined4 *)(lVar16 + 0x24);
          iVar5 = *(int *)(lVar16 + 0x20);
          _DAT_ffffff8008ab0bf0 = lVar16;
          if (iVar5 - 1U < 3) {
            if (_DAT_ffffff8008ab0c00 - 2 < 3) {
              FUN_ffffff80080e3468();
              uVar15 = _DAT_ffffff8008ab0c00;
              if (*(int *)(lVar16 + 0x20) == 1) {
                _DAT_ffffff8008ab0bdc = *(undefined4 *)(lVar16 + 0x28);
                _DAT_ffffff8008ab0ac8 = FUN_ffffff80080e1ff0;
              }
              else if (*(int *)(lVar16 + 0x20) == 2) {
                _DAT_ffffff8008ab0ac8 = FUN_ffffff80080e2030;
              }
              else {
                _DAT_ffffff8008ab0ac8 = FUN_ffffff80080e2630;
              }
              goto LAB_ffffff80080e3930;
            }
          }
          else if (_DAT_ffffff8008ab0c00 != 2) {
            if (iVar5 != 5) {
              if (iVar5 == 4) {
                iVar5 = FUN_ffffff8008270830(*(undefined8 *)(lVar16 + 0x10),&DAT_ffffff800878d3c0);
                if (iVar5 == 0) {
                  _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e21b0;
                  goto LAB_ffffff80080e3930;
                }
                *(undefined4 *)(param_3 + 0x28) = 0xc;
                *(undefined4 *)(param_3 + 0x2c) = 0;
              }
              else {
                if (*(int *)(lVar16 + 0x2c) == 0) {
                  iVar5 = FUN_ffffff800828a628(&DAT_ffffff8008ab0ad8,0,&local_8);
                }
                else {
                  iVar5 = FUN_ffffff800828aa88(&DAT_ffffff8008ab0ad8,0);
                }
                if (iVar5 == 0) {
                  _DAT_ffffff8008ab0ad0 = CONCAT44(iStack_4,local_8);
                  uVar15 = _DAT_ffffff8008ab0c00;
                  if (*(int *)(lVar16 + 0x20) == 6) {
                    _DAT_ffffff8008ab0ac8 = local_38;
                    goto LAB_ffffff80080e3930;
                  }
                  iVar5 = *(int *)(lVar16 + 0x2c);
                  switch(*(undefined4 *)(lVar16 + 0x28)) {
                  case 1:
                    if (_DAT_ffffff8008ab0c00 - 3 < 2) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1fd0;
                      goto LAB_ffffff80080e3930;
                    }
                    if (iVar5 == 0) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1e88;
                    }
                    else {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1d98;
                    }
                    break;
                  case 2:
                    if (_DAT_ffffff8008ab0c00 - 3 < 2) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1fb0;
                      goto LAB_ffffff80080e3930;
                    }
                    if (iVar5 == 0) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1cb0;
                    }
                    else {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1bc0;
                    }
                    break;
                  default:
                    *(undefined4 *)(param_3 + 0x28) = 1;
                    *(undefined4 *)(param_3 + 0x2c) = 0;
                    goto LAB_ffffff80080e3820;
                  case 4:
                    if (_DAT_ffffff8008ab0c00 - 3 < 2) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1f90;
                      goto LAB_ffffff80080e3930;
                    }
                    if (iVar5 == 0) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1ad8;
                    }
                    else {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e19f0;
                    }
                    break;
                  case 8:
                    if (_DAT_ffffff8008ab0c00 - 3 < 2) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1f70;
                      goto LAB_ffffff80080e3930;
                    }
                    if (iVar5 == 0) {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1908;
                    }
                    else {
                      _DAT_ffffff8008ab0ac8 = (code *)&LAB_ffffff80080e1820;
                    }
                  }
                  goto LAB_ffffff80080e3850;
                }
                *(undefined4 *)(param_3 + 0x28) = 7;
                *(undefined4 *)(param_3 + 0x2c) = 0;
              }
              goto LAB_ffffff80080e3820;
            }
            FUN_ffffff80080e3468();
            _DAT_ffffff8008ab0bdc = 0x10;
            _DAT_ffffff8008ab0ac8 = FUN_ffffff80080e2170;
            uVar15 = _DAT_ffffff8008ab0c00;
LAB_ffffff80080e3930:
            if (uVar15 == 3) {
              _DAT_ffffff8008ab0bfc = _DAT_ffffff8008ab0bfc ^ 1;
            }
LAB_ffffff80080e3850:
            if (param_4 != '\0') goto LAB_ffffff80080e3854;
            iVar5 = *param_2;
            if (iVar5 == param_2[1]) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e3c74);
              (*pcVar2)();
            }
            lVar7 = FUN_ffffff8008270300
                              (*(long *)(param_2 + 2) + (long)iVar5 * 0x148,&DAT_ffffff8008ab0ac8,
                               0x148);
            uVar4 = (ushort)iVar5;
            uVar15 = *(uint *)(lVar7 + 0x138);
            *(ushort *)(lVar7 + 0x13c) = uVar4;
            if (1 < uVar15) {
              *(ushort *)(lVar7 + 0x13c) = uVar4 | 0x8000;
              *(undefined2 *)(lVar7 + 0x140) = 0xffff;
LAB_ffffff80080e3a50:
              if (iVar6 == 0) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e3c88);
                (*pcVar2)();
              }
              iVar6 = iVar6 + -1;
              lVar10 = 0;
              lVar16 = 0;
              *(long *)(lVar14 + (long)iVar6 * 8) = lVar7;
              *param_2 = *param_2 + 1;
              goto LAB_ffffff80080e385c;
            }
            lVar10 = (long)iVar6;
            lVar16 = *(long *)(lVar14 + lVar10 * 8);
            if (lVar16 != 0) {
              iVar6 = iVar6 + 2;
              lVar10 = *(long *)(lVar14 + lVar10 * 8 + 8);
              if (lVar10 != 0) {
                uVar8 = *(ushort *)(lVar10 + 0x13c);
                if ((((short)uVar8 < 0) &&
                    ((((uVar15 == *(uint *)(lVar10 + 0x138) && (*(int *)(lVar10 + 0x134) == 0)) ||
                      (*(short *)(lVar10 + 0x140) == -1)) && (*(short *)(lVar16 + 0x13c) < 0)))) &&
                   (((uVar15 == *(uint *)(lVar16 + 0x138) && (*(int *)(lVar16 + 0x134) == 0)) ||
                    (*(short *)(lVar16 + 0x140) == -1)))) {
                  uVar4 = uVar4 | 0x8000;
                  *(ushort *)(lVar7 + 0x13c) = uVar4;
                  uVar8 = *(ushort *)(lVar10 + 0x13c);
                }
                *(ushort *)(lVar7 + 0x140) = uVar8 & 0x7fff;
                *(ushort *)(lVar7 + 0x142) = *(ushort *)(lVar16 + 0x13c) & 0x7fff;
                *(ushort *)(lVar10 + 0x13e) = uVar4 & 0x7fff;
                *(ushort *)(lVar16 + 0x13e) = *(ushort *)(lVar7 + 0x13c) | 0x8000;
                goto LAB_ffffff80080e3a50;
              }
            }
LAB_ffffff80080e3820:
            iVar6 = -0x16;
            goto LAB_ffffff80080e38ac;
          }
          iVar6 = -0x16;
          *(undefined4 *)(param_3 + 0x28) = 6;
          *(undefined4 *)(param_3 + 0x2c) = 0;
          goto LAB_ffffff80080e38ac;
        }
        if ((iVar13 == 0 || lVar16 != 0) || lVar10 != 0) {
          iVar6 = -0x16;
          *(undefined4 *)(param_3 + 0x28) = 0xd;
          *(undefined4 *)(param_3 + 0x2c) = 0;
          goto LAB_ffffff80080e38ac;
        }
        if (param_4 == '\0') {
          lVar10 = 0;
          lVar16 = 0;
          lVar7 = *(long *)(param_2 + 2) + (long)iVar13 * 0x148 + -0x148;
          *(uint *)(lVar7 + 0x134) = *(uint *)(lVar7 + 0x134) ^ 1;
          goto LAB_ffffff80080e385c;
        }
LAB_ffffff80080e3854:
        lVar10 = 0;
        lVar16 = 0;
      }
LAB_ffffff80080e385c:
      puVar9 = puVar17 + 4;
      puVar17 = (uint *)(*(long **)puVar9 + -2);
    } while (plVar12 != *(long **)puVar9);
    if (param_4 != '\0') {
      iVar6 = 0;
      goto LAB_ffffff80080e38ac;
    }
    lVar16 = (long)iVar6;
    uVar15 = iVar6 + 1;
  }
  lVar10 = *(long *)(lVar14 + lVar16 * 8);
  if (lVar10 == 0) {
    return -0x16;
  }
  if (*(long *)(lVar14 + (long)(int)uVar15 * 8) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e388c);
    (*pcVar2)();
  }
  iStack_4 = *param_2 * 3;
  local_8 = 0;
  iVar6 = FUN_ffffff80080e21b8(*(undefined8 *)(param_2 + 2),lVar10,&LAB_ffffff80080e2360,&local_8);
  if ((iVar6 == 0) &&
     (iVar6 = FUN_ffffff80080e21b8(*(undefined8 *)(param_2 + 2),lVar10,&LAB_ffffff80080e2b50),
     iVar6 == 0)) {
    *(long *)(param_2 + 4) = lVar10;
  }
LAB_ffffff80080e38ac:
  FUN_ffffff8008151e68(lVar14);
  return iVar6;
}

