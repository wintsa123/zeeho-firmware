// 功能：功能未能确认；根据 plVar12 分派处理分支。
// rea decompile_all
// name: FUN_00be06d0
// address: 0xbe06d0
// body: available
// range: 0xbe06d0-0xbe0877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00be06d0(undefined8 param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined4 uVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  double dVar26;
  char *apcStack_88 [2];
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined8 local_70;
  
  uVar16 = 0;
  lVar19 = param_3[3];
  if (lVar19 != 0) {
    lVar17 = param_3[1];
    lVar22 = *(long *)(param_2 + 0x280) + lVar17;
    uVar18 = *(undefined4 *)(param_2 + 0x18);
    uVar21 = *(undefined8 *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    uVar24 = *param_3;
    uVar2 = *(undefined1 *)(param_3 + 2);
    if ((lVar17 < lVar22 == 0 < *(long *)(param_2 + 0x280)) &&
       (lVar14 = *(long *)(param_2 + 0x288) + lVar17,
       lVar17 < lVar14 == 0 < *(long *)(param_2 + 0x288))) {
      local_70 = 0;
      cVar6 = FUN_00bde4d4(param_1,uVar18,uVar21,uVar1,uVar24,lVar22,uVar2);
      if (cVar6 != '\0') {
        local_70 = 0;
        cVar6 = FUN_00bde4d4(param_1,uVar18,uVar21,uVar1,uVar24,lVar14,uVar2,lVar19);
        if (cVar6 != '\0') {
          plVar12 = (long *)(ulong)*(uint *)(param_2 + 0x18);
          switch(plVar12) {
          case (long *)0x0:
          case (long *)0x1:
          case (long *)0x3:
            return 0;
          case (long *)0x2:
            uVar11 = FUN_00e3b134(param_1,*(undefined8 *)(param_2 + 0x20),*param_3,
                                  param_3[1] + *(long *)(param_2 + 0x280),
                                  *(undefined1 *)(param_3 + 2),param_3[3],
                                  *(undefined4 *)(param_2 + 0x28));
            uVar8 = FUN_00e3b134(param_1,*(undefined8 *)(param_2 + 0x20),*param_3,
                                 param_3[1] + *(long *)(param_2 + 0x288),
                                 *(undefined1 *)(param_3 + 2),param_3[3],
                                 *(undefined4 *)(param_2 + 0x28));
            if ((int)uVar8 < (int)uVar11) {
              uVar8 = uVar11;
            }
            return (ulong)uVar8;
          }
          FUN_00dfa4f4(plVar12[1],plVar12[5]);
          bVar7 = FUN_00de2888();
          uVar16 = (ulong)bVar7;
          if (bVar7 == 0) {
            lVar19 = *plVar12;
            uVar16 = *(ulong *)(lVar19 + 0xd0);
joined_r0x00be08bc:
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          if (uVar16 == lVar19 + 200U) {
                            return uVar16;
                          }
                          plVar20 = *(long **)(uVar16 - 8);
                          uVar16 = *(ulong *)(uVar16 + 8);
                          if ((char)plVar20[2] == 'B') {
                            lVar22 = *plVar20;
                            bVar5 = false;
                          }
                          else {
                            if ((char)plVar20[2] != 'C') goto joined_r0x00be08bc;
                            lVar22 = *plVar20;
                            bVar5 = true;
                          }
                        } while ((lVar22 == 0) ||
                                (cVar6 = FUN_00e3b214(plVar12[4],lVar22), cVar6 == '\0'));
                        if ((*(byte *)((long)plVar20 + 0x17) >> 6 & 1) == 0) {
                          plVar13 = plVar20 + ((ulong)*(uint *)((long)plVar20 + 0x14) & 0xfffffff) *
                                              -3;
                        }
                        else {
                          plVar13 = (long *)plVar20[-1];
                        }
                        puVar23 = (undefined8 *)*plVar13;
                      } while (((*(char *)(puVar23 + 2) != 'N') ||
                               ((*(uint *)((long)puVar23 + 0x14) & 0xfffffff) != 2)) ||
                              (lVar17 = FUN_00dff4d4(plVar12[1],puVar23,0),
                              *(short *)(lVar17 + 0x18) != 7));
                      if (bVar5) {
                        uVar3 = *(ushort *)(lVar17 + 0x1c) >> 2;
                      }
                      else {
                        uVar3 = *(ushort *)(lVar17 + 0x1c) >> 1;
                      }
                    } while ((uVar3 & 1) == 0);
                    uVar21 = *puVar23;
                    iVar9 = thunk_FUN_00f04e44(lVar22);
                  } while ((iVar9 == -1) ||
                          (iVar10 = FUN_00de34b0(plVar12[1],uVar21), iVar9 < iVar10));
                  plVar13 = (long *)FUN_009b728c(puVar23);
                  lVar14 = *plVar13;
                  lVar17 = FUN_00db1a10(plVar12[5]);
                  bVar4 = lVar17 == lVar14;
                  lVar17 = 0;
                  if (!bVar4) {
                    lVar17 = 8;
                  }
                  lVar14 = FUN_00bd4268(puVar23,!bVar4);
                } while (*(char *)(lVar14 + 0x10) != '\r');
                if (bVar5) {
                  if (*(uint *)(lVar14 + 0x20) < 0x41) {
                    uVar15 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
                    lVar14 = ((long)*(long **)(lVar14 + 0x18) << (uVar15 & 0x3f)) >> (uVar15 & 0x3f)
                    ;
                  }
                  else {
                    lVar14 = **(long **)(lVar14 + 0x18);
                  }
                  dVar26 = (double)lVar14;
                }
                else {
                  puVar25 = *(undefined8 **)(lVar14 + 0x18);
                  if (0x40 < *(uint *)(lVar14 + 0x20)) {
                    puVar25 = (undefined8 *)*puVar25;
                  }
                  dVar26 = (double)puVar25;
                }
                uVar21 = FUN_00e991d0(dVar26,lVar22);
                lVar14 = FUN_00bd4268(puVar23,(ulong)bVar4);
              } while ((0x11 < (byte)(*(byte *)(lVar14 + 0x10) - 0x24)) ||
                      ((*(byte *)(lVar14 + 0x10) & 0xfd) != 0x24));
              puVar25 = *(undefined8 **)(lVar14 + -0x30);
              if ((puVar25 == (undefined8 *)0x0) || (puVar25 != puVar23)) {
                if ((*(undefined8 **)(lVar14 + -0x18) == (undefined8 *)0x0) ||
                   (*(undefined8 **)(lVar14 + -0x18) != puVar23)) goto joined_r0x00be08bc;
                cVar6 = *(char *)(puVar25 + 2);
              }
              else {
                puVar25 = *(undefined8 **)(lVar14 + -0x18);
                cVar6 = *(char *)(puVar25 + 2);
              }
              if (cVar6 != '\r') goto joined_r0x00be08bc;
              uVar8 = *(uint *)(puVar25 + 4);
              uVar15 = 1L << (uVar8 - 1 & 0x3f);
              if (uVar8 < 0x41) {
                if ((uVar15 & puVar25[3]) != 0) goto joined_r0x00be08bc;
                bVar5 = puVar25[3] == 0;
              }
              else {
                if ((uVar15 & *(ulong *)(puVar25[3] + (ulong)(uVar8 - 1 >> 6) * 8)) != 0)
                goto joined_r0x00be08bc;
                uVar11 = FUN_00fd9f6c();
                bVar5 = uVar8 == uVar11;
              }
            } while (bVar5);
            apcStack_88[0] = "IV.S.";
            uStack_78 = 3;
            uStack_77 = 1;
            lVar19 = FUN_00f0bd04(0x40);
            FUN_00ecda34(lVar19,lVar22,0x36,0,0,puVar23);
            *(undefined4 *)(lVar19 + 0x38) = 2;
            FUN_00f115ec(lVar19,apcStack_88,1);
            FUN_00f0b9ec(lVar19,*(undefined4 *)(lVar19 + 0x38),1);
            if (*(uint *)(puVar25 + 4) < 0x41) {
              uVar16 = puVar25[3];
            }
            else {
              uVar16 = *(ulong *)puVar25[3];
            }
            uVar24 = FUN_00e991d0((double)uVar16,lVar22);
            uStack_77 = 1;
            uVar18 = 0xd;
            if (*(char *)(lVar14 + 0x10) != '$') {
              uVar18 = 0xf;
            }
            apcStack_88[0] = "IV.S.next.";
            uStack_78 = 3;
            uVar24 = FUN_00ed403c(uVar18,lVar19,uVar24,apcStack_88,lVar14);
            lVar22 = FUN_009b728c(puVar23);
            FUN_0078117c(lVar19,uVar21,*(undefined8 *)(lVar22 + lVar17));
            lVar22 = FUN_009b728c(puVar23);
            FUN_0078117c(lVar19,uVar24,*(undefined8 *)(lVar22 + (ulong)bVar4 * 8));
            FUN_00f11284(plVar20,lVar19);
            uVar16 = FUN_00ecdbac(plVar20);
            *(undefined1 *)(plVar12 + 6) = 1;
          }
          return uVar16;
        }
      }
      lVar19 = param_3[3];
    }
    uVar16 = (ulong)(lVar19 != 1);
  }
  return uVar16;
}

