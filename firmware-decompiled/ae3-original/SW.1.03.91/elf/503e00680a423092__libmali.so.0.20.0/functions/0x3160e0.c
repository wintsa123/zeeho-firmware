// 功能：功能未能确认；可见对 egl_color_buffer_get_format、egl_color_buffer_get_width 的调用。
// rea decompile_all
// name: eglp_read_write_buffer
// address: 0x3160e0
// body: available
// range: 0x3160e0-0x31661f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint eglp_read_write_buffer(undefined8 param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint3 uVar3;
  uint6 uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  byte bVar16;
  ushort uVar17;
  byte bVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  
  uVar12 = egl_color_buffer_get_format();
  uVar6 = egl_color_buffer_get_width(param_1);
  iVar7 = egl_color_buffer_get_height(param_1);
  puVar13 = (undefined8 *)egl_color_buffer_get_mapped_address(param_1,0);
  iVar8 = egl_color_buffer_get_line_stride(param_1,0);
  iVar9 = egl_color_buffer_rgb_format_get_bpp(uVar12);
  if (iVar9 == 4) {
    if (iVar7 != 0) {
      uVar10 = (uVar6 - 4 >> 2) + 1;
      iVar9 = 0;
      uVar11 = 0;
      uVar1 = uVar10 * 4;
      do {
        if (uVar6 != 0) {
          if (uVar6 - 1 < 4) {
            uVar14 = 0;
          }
          else {
            uVar20 = 0;
            uVar22 = 0;
            uVar21 = 0;
            uVar23 = 0;
            uVar14 = 0;
            puVar15 = puVar13;
            do {
              uVar24 = puVar15[1];
              uVar12 = *puVar15;
              puVar15[1] = 0xffffffffffffffff;
              *puVar15 = 0xffffffffffffffff;
              uVar14 = uVar14 + 1;
              uVar20 = CONCAT13((byte)(uVar20 >> 0x18) ^ (byte)((ulong)uVar12 >> 0x18),
                                CONCAT12((byte)(uVar20 >> 0x10) ^ (byte)((ulong)uVar12 >> 0x10),
                                         CONCAT11((byte)(uVar20 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar20 ^ (byte)uVar12)));
              uVar22 = CONCAT13((byte)(uVar22 >> 0x18) ^ (byte)((ulong)uVar12 >> 0x38),
                                CONCAT12((byte)(uVar22 >> 0x10) ^ (byte)((ulong)uVar12 >> 0x30),
                                         CONCAT11((byte)(uVar22 >> 8) ^
                                                  (byte)((ulong)uVar12 >> 0x28),
                                                  (byte)uVar22 ^ (byte)((ulong)uVar12 >> 0x20))));
              uVar21 = CONCAT13((byte)(uVar21 >> 0x18) ^ (byte)((ulong)uVar24 >> 0x18),
                                CONCAT12((byte)(uVar21 >> 0x10) ^ (byte)((ulong)uVar24 >> 0x10),
                                         CONCAT11((byte)(uVar21 >> 8) ^ (byte)((ulong)uVar24 >> 8),
                                                  (byte)uVar21 ^ (byte)uVar24)));
              uVar23 = CONCAT13((byte)(uVar23 >> 0x18) ^ (byte)((ulong)uVar24 >> 0x38),
                                CONCAT12((byte)(uVar23 >> 0x10) ^ (byte)((ulong)uVar24 >> 0x30),
                                         CONCAT11((byte)(uVar23 >> 8) ^
                                                  (byte)((ulong)uVar24 >> 0x28),
                                                  (byte)uVar23 ^ (byte)((ulong)uVar24 >> 0x20))));
              puVar15 = puVar15 + 2;
            } while (uVar14 < uVar10);
            uVar11 = uVar20 ^ uVar22 ^ uVar11 ^ uVar21 ^ uVar23;
            if (uVar6 == uVar1) goto LAB_0031646c;
            uVar14 = uVar1;
          }
          uVar20 = uVar14 + 1;
          uVar22 = *(uint *)((long)puVar13 + (ulong)uVar14 * 4);
          *(undefined4 *)((long)puVar13 + (ulong)uVar14 * 4) = 0xffffffff;
          uVar11 = uVar11 ^ uVar22;
          if (uVar20 < uVar6) {
            uVar22 = uVar14 + 2;
            uVar21 = *(uint *)((long)puVar13 + (ulong)uVar20 * 4);
            *(undefined4 *)((long)puVar13 + (ulong)uVar20 * 4) = 0xffffffff;
            uVar11 = uVar11 ^ uVar21;
            if (uVar22 < uVar6) {
              uVar14 = uVar14 + 3;
              uVar20 = *(uint *)((long)puVar13 + (ulong)uVar22 * 4);
              *(undefined4 *)((long)puVar13 + (ulong)uVar22 * 4) = 0xffffffff;
              uVar11 = uVar11 ^ uVar20;
              if (uVar14 < uVar6) {
                uVar20 = *(uint *)((long)puVar13 + (ulong)uVar14 * 4);
                *(undefined4 *)((long)puVar13 + (ulong)uVar14 * 4) = 0xffffffff;
                uVar11 = uVar11 ^ uVar20;
              }
            }
          }
        }
LAB_0031646c:
        iVar9 = iVar9 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + ((long)iVar8 & 0xfffffffffffffffcU));
        if (iVar7 == iVar9) {
          return uVar11;
        }
      } while( true );
    }
  }
  else if (iVar9 == 2) {
    if (iVar7 != 0) {
      uVar10 = (uVar6 - 8 >> 3) + 1;
      iVar9 = 0;
      uVar11 = 0;
      uVar1 = uVar10 * 8;
      do {
        if (uVar6 != 0) {
          if (uVar6 - 1 < 7) {
            uVar14 = 0;
          }
          else {
            uVar20 = 0;
            uVar22 = 0;
            uVar21 = 0;
            uVar23 = 0;
            uVar14 = 0;
            puVar15 = puVar13;
            do {
              uVar24 = puVar15[1];
              uVar12 = *puVar15;
              puVar15[1] = 0xffffffffffffffff;
              *puVar15 = 0xffffffffffffffff;
              uVar14 = uVar14 + 1;
              uVar4 = CONCAT24((short)((ulong)uVar12 >> 0x10),(int)uVar12) & 0xffff0000ffff;
              uVar17 = CONCAT11((byte)(uVar20 >> 8) ^
                                (byte)((ulong)uVar24 >> 8) ^ (byte)(uVar4 >> 8),
                                (byte)uVar20 ^ (byte)uVar24 ^ (byte)uVar4);
              uVar20 = (uint)uVar17;
              uVar19 = CONCAT11((byte)(uVar22 >> 8) ^
                                (byte)((ulong)uVar24 >> 0x18) ^ (byte)(uVar4 >> 0x28),
                                (byte)uVar22 ^ (byte)((ulong)uVar24 >> 0x10) ^ (byte)(uVar4 >> 0x20)
                               );
              uVar22 = (uint)uVar19;
              uVar21 = (uint)CONCAT11((byte)(uVar21 >> 8) ^
                                      (byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar12 >> 0x28),
                                      (byte)uVar21 ^
                                      (byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar12 >> 0x20))
              ;
              uVar23 = (uint)CONCAT11((byte)(uVar23 >> 8) ^
                                      (byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                                      (byte)uVar23 ^
                                      (byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30))
              ;
              puVar15 = puVar15 + 2;
            } while (uVar14 < uVar10);
            uVar11 = (uVar17 ^ uVar19) ^ uVar11 ^ uVar21 ^ uVar23;
            if (uVar6 == uVar1) goto LAB_003165e8;
            uVar14 = uVar1;
          }
          uVar17 = *(ushort *)((long)puVar13 + (ulong)uVar14 * 2);
          *(undefined2 *)((long)puVar13 + (ulong)uVar14 * 2) = 0xffff;
          uVar11 = uVar11 ^ uVar17;
          if (uVar14 + 1 < uVar6) {
            lVar5 = (ulong)(uVar14 + 1) * 2;
            uVar17 = *(ushort *)((long)puVar13 + lVar5);
            *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
            uVar11 = uVar11 ^ uVar17;
            if (uVar14 + 2 < uVar6) {
              lVar5 = (ulong)(uVar14 + 2) * 2;
              uVar17 = *(ushort *)((long)puVar13 + lVar5);
              *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
              uVar11 = uVar11 ^ uVar17;
              if (uVar14 + 3 < uVar6) {
                lVar5 = (ulong)(uVar14 + 3) * 2;
                uVar17 = *(ushort *)((long)puVar13 + lVar5);
                *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
                uVar11 = uVar11 ^ uVar17;
                if (uVar14 + 4 < uVar6) {
                  lVar5 = (ulong)(uVar14 + 4) * 2;
                  uVar17 = *(ushort *)((long)puVar13 + lVar5);
                  *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
                  uVar11 = uVar11 ^ uVar17;
                  if (uVar14 + 5 < uVar6) {
                    lVar5 = (ulong)(uVar14 + 5) * 2;
                    uVar17 = *(ushort *)((long)puVar13 + lVar5);
                    *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
                    uVar11 = uVar11 ^ uVar17;
                    if (uVar14 + 6 < uVar6) {
                      lVar5 = (ulong)(uVar14 + 6) * 2;
                      uVar17 = *(ushort *)((long)puVar13 + lVar5);
                      *(undefined2 *)((long)puVar13 + lVar5) = 0xffff;
                      uVar11 = uVar11 ^ uVar17;
                    }
                  }
                }
              }
            }
          }
        }
LAB_003165e8:
        iVar9 = iVar9 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + ((long)iVar8 & 0xfffffffffffffffeU));
        if (iVar7 == iVar9) {
          return uVar11;
        }
      } while( true );
    }
  }
  else {
    uVar10 = 0;
    if ((iVar9 == 1) && (iVar7 != 0)) {
      uVar11 = (uVar6 - 0x10 >> 4) + 1;
      iVar9 = 0;
      uVar1 = uVar11 * 0x10;
      do {
        if (uVar6 != 0) {
          if (uVar6 - 1 < 0xf) {
            uVar14 = 0;
          }
          else {
            bVar16 = 0;
            bVar18 = 0;
            uVar20 = 0;
            uVar22 = 0;
            uVar14 = 0;
            puVar15 = puVar13;
            do {
              uVar24 = puVar15[1];
              uVar12 = *puVar15;
              puVar15[1] = 0xffffffffffffffff;
              *puVar15 = 0xffffffffffffffff;
              uVar14 = uVar14 + 1;
              uVar2 = CONCAT12((char)((ulong)uVar12 >> 8),(short)uVar12) & 0xff00ff;
              uVar3 = CONCAT12((char)((ulong)uVar24 >> 8),(short)uVar24) & 0xff00ff;
              bVar16 = bVar16 ^ (byte)((ulong)uVar12 >> 0x20) ^ (byte)uVar2 ^ (byte)uVar3 ^
                                (byte)((ulong)uVar24 >> 0x20);
              bVar18 = bVar18 ^ (byte)((ulong)uVar12 >> 0x28) ^ (byte)(uVar2 >> 0x10) ^
                                (byte)(uVar3 >> 0x10) ^ (byte)((ulong)uVar24 >> 0x28);
              uVar20 = (uint)(byte)((byte)uVar20 ^
                                   (byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x10) ^
                                   (byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar24 >> 0x30));
              uVar22 = (uint)(byte)((byte)uVar22 ^
                                   (byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x18) ^
                                   (byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar24 >> 0x38));
              puVar15 = puVar15 + 2;
            } while (uVar14 < uVar11);
            uVar10 = (bVar16 ^ bVar18) ^ uVar10 ^ uVar20 ^ uVar22;
            if (uVar6 == uVar1) goto LAB_0031636c;
            uVar14 = uVar1;
          }
          uVar20 = uVar14 + 1;
          bVar16 = *(byte *)((long)puVar13 + (ulong)uVar14);
          *(undefined1 *)((long)puVar13 + (ulong)uVar14) = 0xff;
          uVar10 = uVar10 ^ bVar16;
          if (uVar20 < uVar6) {
            uVar22 = uVar14 + 2;
            bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
            *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
            uVar10 = uVar10 ^ bVar16;
            if (uVar22 < uVar6) {
              uVar20 = uVar14 + 3;
              bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
              *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
              uVar10 = uVar10 ^ bVar16;
              if (uVar20 < uVar6) {
                uVar22 = uVar14 + 4;
                bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                uVar10 = uVar10 ^ bVar16;
                if (uVar22 < uVar6) {
                  uVar20 = uVar14 + 5;
                  bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
                  *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
                  uVar10 = uVar10 ^ bVar16;
                  if (uVar20 < uVar6) {
                    uVar22 = uVar14 + 6;
                    bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                    *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                    uVar10 = uVar10 ^ bVar16;
                    if (uVar22 < uVar6) {
                      uVar20 = uVar14 + 7;
                      bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
                      *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
                      uVar10 = uVar10 ^ bVar16;
                      if (uVar20 < uVar6) {
                        uVar22 = uVar14 + 8;
                        bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                        *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                        uVar10 = uVar10 ^ bVar16;
                        if (uVar22 < uVar6) {
                          uVar20 = uVar14 + 9;
                          bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
                          *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
                          uVar10 = uVar10 ^ bVar16;
                          if (uVar20 < uVar6) {
                            uVar22 = uVar14 + 10;
                            bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                            *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                            uVar10 = uVar10 ^ bVar16;
                            if (uVar22 < uVar6) {
                              uVar20 = uVar14 + 0xb;
                              bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
                              *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
                              uVar10 = uVar10 ^ bVar16;
                              if (uVar20 < uVar6) {
                                uVar22 = uVar14 + 0xc;
                                bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                                *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                                uVar10 = uVar10 ^ bVar16;
                                if (uVar22 < uVar6) {
                                  uVar20 = uVar14 + 0xd;
                                  bVar16 = *(byte *)((long)puVar13 + (ulong)uVar22);
                                  *(undefined1 *)((long)puVar13 + (ulong)uVar22) = 0xff;
                                  uVar10 = uVar10 ^ bVar16;
                                  if (uVar20 < uVar6) {
                                    uVar14 = uVar14 + 0xe;
                                    bVar16 = *(byte *)((long)puVar13 + (ulong)uVar20);
                                    *(undefined1 *)((long)puVar13 + (ulong)uVar20) = 0xff;
                                    uVar10 = uVar10 ^ bVar16;
                                    if (uVar14 < uVar6) {
                                      bVar16 = *(byte *)((long)puVar13 + (ulong)uVar14);
                                      *(undefined1 *)((long)puVar13 + (ulong)uVar14) = 0xff;
                                      uVar10 = uVar10 ^ bVar16;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0031636c:
        iVar9 = iVar9 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + (long)iVar8);
        if (iVar7 == iVar9) {
          return uVar10;
        }
      } while( true );
    }
  }
  return 0;
}

