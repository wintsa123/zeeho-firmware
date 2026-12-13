// 功能：功能未能确认；函数体调用了 FUN_003f90c0、FUN_003d5880。
// rea decompile_all
// name: FUN_003f62c0
// address: 0x3f62c0
// body: available
// range: 0x3f62c0-0x3f67c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003f62c0(undefined8 param_1,undefined8 param_2,ushort *param_3,ushort *param_4,
                     long param_5)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  long lVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar17;
  uint uVar16;
  uint uVar18;
  undefined8 uVar19;
  
  if (param_3 == (ushort *)0x0) {
    return param_4;
  }
  if (param_4 == (ushort *)0x0) {
    return param_3;
  }
  bVar6 = *(byte *)(*(long *)(param_3 + 4) + 0x14);
  uVar15 = (uint)bVar6;
  uVar5 = *(byte *)(*(long *)(param_4 + 4) + 0x14) + uVar15;
  lVar10 = FUN_003f90c0(param_2,*(long *)(param_3 + 4),uVar5);
  if ((lVar10 != 0) && (puVar11 = (ushort *)FUN_003d5880(param_1,0x80), puVar11 != (ushort *)0x0)) {
    *puVar11 = *puVar11 & 0xfe00 | 0x21;
    puVar11[10] = 1;
    puVar11[0xb] = 0;
    puVar11[8] = 1;
    puVar11[9] = 0;
    *(ushort **)(puVar11 + 0xc) = puVar11 + 0x3c;
    puVar11[0x18] = 4;
    puVar11[0x19] = 0;
    thunk_FUN_004cd4c0();
    **(long **)(puVar11 + 0xc) = (long)param_3;
    *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param_5 + 8);
    *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(param_5 + 0x20);
    *(undefined8 *)(puVar11 + 0x12) = *(undefined8 *)(param_5 + 0x24);
    *(undefined4 *)(puVar11 + 0x16) = *(undefined4 *)(param_5 + 0x2c);
    *(long *)(puVar11 + 4) = lVar10;
    puVar12 = (ushort *)FUN_003d5880(param_1,0x80);
    if (puVar12 != (ushort *)0x0) {
      puVar2 = puVar12 + 0x1c;
      puVar12[10] = 1;
      puVar12[0xb] = 0;
      puVar12[8] = 1;
      puVar12[9] = 0;
      *puVar12 = *puVar12 & 0xfe00 | 0x21;
      puVar12[0x18] = 4;
      puVar12[0x19] = 0;
      *(ushort **)(puVar12 + 0xc) = puVar12 + 0x3c;
      thunk_FUN_004cd4c0(puVar2);
      **(long **)(puVar12 + 0xc) = (long)param_4;
      *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(param_5 + 8);
      *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(param_5 + 0x20);
      *(undefined8 *)(puVar12 + 0x12) = *(undefined8 *)(param_5 + 0x24);
      *(undefined4 *)(puVar12 + 0x16) = *(undefined4 *)(param_5 + 0x2c);
      *(long *)(puVar12 + 4) = lVar10;
      puVar13 = (ushort *)FUN_003d5880(param_1,0x88);
      if (puVar13 != (ushort *)0x0) {
        puVar3 = puVar13 + 0x1c;
        puVar13[10] = 2;
        puVar13[0xb] = 0;
        *puVar13 = *puVar13 & 0xfe00 | 0x2f;
        puVar13[8] = 2;
        puVar13[9] = 0;
        *(ushort **)(puVar13 + 0xc) = puVar13 + 0x3c;
        FUN_004ce100(puVar3);
        puVar13[0x18] = 0xc9;
        puVar13[0x19] = 0;
        *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(param_5 + 8);
        *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(param_5 + 0x20);
        *(undefined8 *)(puVar13 + 0x12) = *(undefined8 *)(param_5 + 0x24);
        *(undefined4 *)(puVar13 + 0x16) = *(undefined4 *)(param_5 + 0x2c);
        **(undefined8 **)(puVar13 + 0xc) = puVar11;
        *(ushort **)(*(long *)(puVar13 + 0xc) + 8) = puVar12;
        *(long *)(puVar13 + 4) = lVar10;
        uVar16 = (uint)bVar6;
        uVar17 = (uint)bVar6;
        if (uVar16 != 0) {
          if (((uVar16 < 9 || puVar11 + 0x1c < puVar12 + 0x20 && puVar2 < puVar11 + 0x20) ||
               puVar11 + 0x1c < puVar13 + 0x20 && puVar3 < puVar11 + 0x20) ||
             (puVar2 < puVar13 + 0x20 && puVar3 < puVar12 + 0x20)) {
            lVar10 = 0;
            do {
              *(undefined1 *)((long)puVar13 + lVar10 + 0x38) = 0;
              *(char *)((long)puVar11 + lVar10 + 0x38) = (char)lVar10;
              lVar4 = lVar10 + 1;
              *(undefined1 *)((long)puVar12 + lVar10 + 0x38) = 0xff;
              lVar10 = lVar4;
            } while (lVar4 != (ulong)(uVar17 - 1) + 1);
          }
          else {
            uVar18 = (uint)bVar6;
            uVar1 = (uVar18 - 8 >> 3) + 1;
            uVar9 = uVar1 * 8;
            if (uVar16 - 1 < 7) {
              uVar9 = 0;
            }
            else {
              uVar19 = 0x100000000;
              uVar16 = 0;
              lVar10 = 0;
              do {
                cVar7 = (char)uVar19;
                cVar8 = (char)((ulong)uVar19 >> 0x20);
                uVar16 = uVar16 + 1;
                *(undefined8 *)((long)puVar13 + lVar10 + 0x38) = 0;
                uVar19 = CONCAT44((int)((ulong)uVar19 >> 0x20) + 8,(int)uVar19 + 8);
                *(ulong *)((long)puVar11 + lVar10 + 0x38) =
                     CONCAT17(cVar8 + '\x06',
                              CONCAT16(cVar7 + '\x06',
                                       CONCAT15(cVar8 + '\x04',
                                                CONCAT14(cVar7 + '\x04',
                                                         CONCAT13(cVar8 + '\x02',
                                                                  CONCAT12(cVar7 + '\x02',
                                                                           CONCAT11(cVar8,cVar7)))))
                                      ));
                *(undefined8 *)((long)puVar12 + lVar10 + 0x38) = 0xffffffffffffffff;
                lVar10 = lVar10 + 8;
              } while (uVar16 < uVar1);
              if (uVar18 == uVar9) goto LAB_003f66c8;
            }
            uVar14 = (ulong)uVar9;
            uVar16 = uVar9 + 1;
            *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
            *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar9;
            *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
            if (uVar16 < uVar18) {
              uVar14 = (ulong)uVar16;
              uVar1 = uVar9 + 2;
              *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
              *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar16;
              *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
              if (uVar1 < uVar18) {
                uVar14 = (ulong)uVar1;
                uVar16 = uVar9 + 3;
                *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
                *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar1;
                *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
                if (uVar16 < uVar18) {
                  uVar14 = (ulong)uVar16;
                  uVar1 = uVar9 + 4;
                  *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
                  *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar16;
                  *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
                  if (uVar1 < uVar17) {
                    uVar14 = (ulong)uVar1;
                    uVar16 = uVar9 + 5;
                    *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
                    *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar1;
                    *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
                    if (uVar16 < uVar17) {
                      uVar14 = (ulong)uVar16;
                      uVar9 = uVar9 + 6;
                      *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
                      *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar16;
                      *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
                      if (uVar9 < uVar17) {
                        uVar14 = (ulong)uVar9;
                        *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 0;
                        *(char *)((long)puVar11 + uVar14 + 0x38) = (char)uVar9;
                        *(undefined1 *)((long)puVar12 + uVar14 + 0x38) = 0xff;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_003f66c8:
        if (uVar17 < uVar5) {
          do {
            uVar14 = (ulong)uVar15;
            cVar7 = (char)uVar15;
            uVar15 = uVar15 + 1;
            *(undefined1 *)((long)puVar13 + uVar14 + 0x38) = 1;
            *(undefined1 *)((long)puVar11 + uVar14 + 0x38) = 0xff;
            *(byte *)((long)puVar12 + uVar14 + 0x38) = cVar7 - bVar6;
          } while (uVar15 != uVar5);
        }
        return puVar13;
      }
    }
  }
  return (ushort *)0x0;
}

