// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_00a175ec
// address: 0xa175ec
// body: available
// range: 0xa175ec-0xa17f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a175ec(long param_1,uint param_2,long *param_3)

{
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *this;
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  uint *puVar18;
  ulong uVar19;
  uint *puVar20;
  ulong *puVar21;
  long lVar22;
  ulong *puVar23;
  int iVar24;
  ulong *puVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  ulong *puVar30;
  ushort *puVar31;
  uint local_8;
  uint local_4;
  
  local_8 = 0;
  lVar17 = *(long *)(param_1 + 0xe0);
  if (lVar17 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1787c);
    (*pcVar10)();
  }
  uVar28 = 0;
  uVar16 = 0;
  lVar2 = (ulong)*(uint *)(*(long *)(lVar17 + 8) + (ulong)param_2 * 0x18 + 4) * 2;
  sVar5 = *(short *)(*(long *)(lVar17 + 0x38) + lVar2);
  uVar7 = sVar5 + (short)param_2;
  psVar4 = (short *)(*(long *)(lVar17 + 0x38) + lVar2 + 2);
  if (sVar5 == 0) {
    psVar4 = (short *)0x0;
  }
  while (psVar4 != (short *)0x0) {
    uVar27 = *(ulong *)(*(long *)(param_1 + 0xe8) + (ulong)uVar7 * 8);
    if (uVar27 != 0) {
      uVar15 = *(uint *)(param_1 + 0x140);
      puVar30 = *(ulong **)(param_1 + 0x130);
      uVar29 = (uint)uVar27;
      if (uVar15 == 0) {
LAB_00a179c8:
        uVar11 = uVar15 * 2 - 1;
        uVar11 = uVar11 | uVar11 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
        if (uVar11 < 0x40) {
          uVar11 = 0x40;
        }
        *(uint *)(param_1 + 0x140) = uVar11;
        puVar13 = operator_new((ulong)uVar11 << 4);
        *(undefined8 **)(param_1 + 0x130) = puVar13;
        if (puVar30 == (ulong *)0x0) {
          uVar15 = *(uint *)(param_1 + 0x140);
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar3 = puVar13 + (ulong)uVar15 * 2;
          if (puVar13 == puVar3) {
            iVar26 = 1;
          }
          else {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 2;
            } while (puVar3 != puVar13);
            uVar15 = *(uint *)(param_1 + 0x140);
            puVar13 = *(undefined8 **)(param_1 + 0x130);
            iVar26 = *(int *)(param_1 + 0x138) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          puVar3 = puVar13 + (ulong)*(uint *)(param_1 + 0x140) * 2;
          for (; puVar13 != puVar3; puVar13 = puVar13 + 2) {
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
          }
          uVar9 = uRam0000000000000000;
          for (puVar21 = puVar30; puVar21 != puVar30 + (ulong)uVar15 * 2; puVar21 = puVar21 + 2) {
            uRam0000000000000000 = *puVar21;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar17 = *(long *)(param_1 + 0x130);
              if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1000,0xa17b6c);
                (*pcVar10)();
              }
              uVar11 = *(int *)(param_1 + 0x140) - 1;
              uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar11);
              puVar23 = (ulong *)(lVar17 + uVar14 * 0x10);
              uVar19 = *(ulong *)(lVar17 + uVar14 * 0x10);
              if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                iVar26 = 1;
                puVar25 = (ulong *)0x0;
                do {
                  if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar25 = puVar23;
                  }
                  uVar6 = (int)uVar14 + iVar26;
                  iVar26 = iVar26 + 1;
                  uVar14 = (ulong)(uVar6 & uVar11);
                  puVar23 = (ulong *)(lVar17 + uVar14 * 0x10);
                  uVar19 = *(ulong *)(lVar17 + uVar14 * 0x10);
                  if (uRam0000000000000000 == uVar19) goto LAB_00a17b1c;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar25 != (ulong *)0x0) {
                  puVar23 = puVar25;
                }
              }
LAB_00a17b1c:
              *puVar23 = uRam0000000000000000;
              uRam0000000000000000 = uVar9;
              *(int *)(puVar23 + 1) = (int)puVar21[1];
              *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
              uVar9 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar9;
            uVar9 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar9;
          operator_delete(puVar30);
          uVar15 = *(uint *)(param_1 + 0x140);
          puVar13 = *(undefined8 **)(param_1 + 0x130);
          iVar26 = *(int *)(param_1 + 0x138) + 1;
        }
        if (uVar15 == 0) {
LAB_00a17b6c:
          *(int *)(param_1 + 0x138) = iVar26;
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xa17b7c);
          (*pcVar10)();
        }
        uVar14 = (ulong)(uVar15 - 1 & (uVar29 >> 4 ^ uVar29 >> 9));
        puVar30 = puVar13 + uVar14 * 2;
        uVar19 = puVar13[uVar14 * 2];
        puVar21 = puVar30;
        if ((uVar27 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
          iVar24 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar23 = puVar30;
            }
            uVar29 = (int)uVar14 + iVar24;
            iVar24 = iVar24 + 1;
            uVar14 = (ulong)(uVar29 & uVar15 - 1);
            puVar30 = puVar13 + uVar14 * 2;
            uVar19 = puVar13[uVar14 * 2];
            puVar21 = puVar30;
            if (uVar27 == uVar19) goto LAB_00a17990;
          } while (uVar19 != 0xfffffffffffffff8);
          puVar21 = puVar23;
          if (puVar23 == (ulong *)0x0) {
            puVar21 = puVar30;
          }
        }
      }
      else {
        uVar6 = uVar15 - 1;
        uVar11 = (uint)(uVar27 >> 4) & 0xfffffff ^ uVar29 >> 9;
        uVar19 = (ulong)(uVar11 & uVar6);
        puVar21 = puVar30 + uVar19 * 2;
        uVar14 = puVar30[uVar19 * 2];
        puVar23 = puVar21;
        if (uVar27 == uVar14) {
LAB_00a176a4:
          if (uVar16 < (uint)puVar23[1]) {
            uVar28 = uVar27;
            uVar16 = (uint)puVar23[1];
            local_8 = (uint)uVar7;
          }
          goto LAB_00a176bc;
        }
        if (uVar14 != 0xfffffffffffffff8) {
          iVar26 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar21 = puVar23;
            }
            uVar1 = (int)uVar19 + iVar26;
            iVar26 = iVar26 + 1;
            uVar19 = (ulong)(uVar1 & uVar6);
            puVar23 = puVar30 + uVar19 * 2;
            uVar14 = puVar30[uVar19 * 2];
            if (uVar27 == uVar14) goto LAB_00a176a4;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar21 == (ulong *)0x0) {
            puVar21 = puVar23;
          }
        }
        iVar26 = *(int *)(param_1 + 0x138) + 1;
        if (uVar15 * 3 <= (uint)(iVar26 * 4)) goto LAB_00a179c8;
        if ((uVar15 - *(int *)(param_1 + 0x13c)) - iVar26 <= uVar15 >> 3) {
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar29 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar29 < 0x40) {
            uVar29 = 0x40;
          }
          *(uint *)(param_1 + 0x140) = uVar29;
          puVar13 = operator_new((ulong)uVar29 << 4);
          *(undefined8 **)(param_1 + 0x130) = puVar13;
          if (puVar30 == (ulong *)0x0) {
            uVar15 = *(uint *)(param_1 + 0x140);
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar3 = puVar13 + (ulong)uVar15 * 2;
            if (puVar13 == puVar3) {
              iVar26 = 1;
            }
            else {
              do {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              } while (puVar3 != puVar13);
              puVar13 = *(undefined8 **)(param_1 + 0x130);
              uVar15 = *(uint *)(param_1 + 0x140);
              iVar26 = *(int *)(param_1 + 0x138) + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar3 = puVar13 + (ulong)*(uint *)(param_1 + 0x140) * 2;
            while( true ) {
              puVar21 = puVar30;
              uVar9 = uRam0000000000000000;
              if (puVar13 == puVar3) break;
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 2;
            }
            for (; puVar21 != puVar30 + (ulong)uVar15 * 2; puVar21 = puVar21 + 2) {
              uRam0000000000000000 = *puVar21;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar17 = *(long *)(param_1 + 0x130);
                if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa17c80);
                  (*pcVar10)();
                }
                uVar29 = *(int *)(param_1 + 0x140) - 1;
                uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar29);
                puVar23 = (ulong *)(lVar17 + uVar14 * 0x10);
                uVar19 = *(ulong *)(lVar17 + uVar14 * 0x10);
                if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                  iVar26 = 1;
                  puVar25 = (ulong *)0x0;
                  do {
                    if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                      puVar25 = puVar23;
                    }
                    uVar6 = (int)uVar14 + iVar26;
                    iVar26 = iVar26 + 1;
                    uVar14 = (ulong)(uVar6 & uVar29);
                    puVar23 = (ulong *)(lVar17 + uVar14 * 0x10);
                    uVar19 = *(ulong *)(lVar17 + uVar14 * 0x10);
                    if (uRam0000000000000000 == uVar19) goto LAB_00a17c30;
                  } while (uVar19 != 0xfffffffffffffff8);
                  if (puVar25 != (ulong *)0x0) {
                    puVar23 = puVar25;
                  }
                }
LAB_00a17c30:
                *puVar23 = uRam0000000000000000;
                uRam0000000000000000 = uVar9;
                *(int *)(puVar23 + 1) = (int)puVar21[1];
                *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                uVar9 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar9;
              uVar9 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar9;
            operator_delete(puVar30);
            puVar13 = *(undefined8 **)(param_1 + 0x130);
            uVar15 = *(uint *)(param_1 + 0x140);
            iVar26 = *(int *)(param_1 + 0x138) + 1;
          }
          if (uVar15 == 0) goto LAB_00a17b6c;
          uVar19 = (ulong)(uVar15 - 1 & uVar11);
          puVar30 = puVar13 + uVar19 * 2;
          uVar14 = puVar13[uVar19 * 2];
          puVar21 = puVar30;
          if (uVar27 != uVar14) {
            if (uVar14 != 0xfffffffffffffff8) {
              iVar24 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar23 = puVar30;
                }
                uVar29 = (int)uVar19 + iVar24;
                iVar24 = iVar24 + 1;
                uVar19 = (ulong)(uVar29 & uVar15 - 1);
                puVar30 = puVar13 + uVar19 * 2;
                uVar14 = puVar13[uVar19 * 2];
                puVar21 = puVar30;
                if (uVar27 == uVar14) goto LAB_00a17990;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar21 = puVar23;
              if (puVar23 != (ulong *)0x0) goto LAB_00a17990;
            }
            puVar21 = puVar30;
          }
        }
      }
LAB_00a17990:
      *(int *)(param_1 + 0x138) = iVar26;
      if (*puVar21 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
      }
      *puVar21 = uVar27;
      *(undefined4 *)(puVar21 + 1) = 0;
    }
LAB_00a176bc:
    sVar5 = *psVar4;
    uVar7 = sVar5 + uVar7;
    psVar4 = psVar4 + 1;
    if (sVar5 == 0) {
      psVar4 = (short *)0x0;
    }
  }
  if (uVar28 == 0) {
    uVar28 = 0;
  }
  else {
    if (param_3[9] == 0) {
      uVar16 = *(uint *)(param_3 + 1);
      puVar20 = (uint *)*param_3;
      puVar18 = puVar20 + uVar16;
      if (puVar20 == puVar18) {
LAB_00a17728:
        if (uVar16 < 4) {
          if (*(uint *)((long)param_3 + 0xc) <= uVar16) {
            FUN_00ffe354(param_3,param_3 + 2,0,4);
            puVar18 = (uint *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 4);
          }
          *puVar18 = local_8;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
        else {
          this = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_3 + 4);
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(this,puVar20 + ((ulong)uVar16 - 1));
          uVar16 = (int)param_3[1] - 1;
          *(uint *)(param_3 + 1) = uVar16;
          while (uVar16 != 0) {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      (this,(uint *)(*param_3 + (ulong)uVar16 * 4 + -4));
            uVar16 = (int)param_3[1] - 1;
            *(uint *)(param_3 + 1) = uVar16;
          }
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(this,&local_8);
        }
      }
      else if (*puVar20 != local_8) {
        puVar12 = puVar20;
        do {
          puVar12 = puVar12 + 1;
          if (puVar18 == puVar12) goto LAB_00a17728;
        } while (*puVar12 != local_8);
      }
    }
    else {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>
                ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_3 + 4),&local_8);
    }
    iVar26 = *(int *)(uVar28 + 0x30);
    if (iVar26 != 0) {
      lVar17 = 0;
LAB_00a177c0:
      lVar2 = *(long *)(uVar28 + 0x28) + lVar17;
      if ((*(char *)(*(long *)(uVar28 + 0x28) + lVar17) == '\0') &&
         ((*(byte *)(lVar2 + 3) & 1) != 0)) {
        uVar16 = *(uint *)(lVar2 + 4);
        if (uVar16 != 0) {
          uVar29 = uVar16 & 0xffff;
          lVar22 = *(long *)(*(long *)(param_1 + 0xe0) + 0x38);
          lVar2 = *(long *)(*(long *)(param_1 + 0xe0) + 8) + (ulong)uVar16 * 0x18;
          lVar8 = (ulong)*(uint *)(lVar2 + 8) * 2;
          puVar31 = (ushort *)(lVar22 + lVar8 + 2);
          uVar15 = (uint)*(ushort *)(lVar22 + lVar8);
          uVar16 = (uVar16 & 0xffff) + uVar15;
          if (uVar15 == 0) {
            puVar31 = (ushort *)0x0;
          }
          do {
            if (puVar31 == (ushort *)0x0) break;
            if (param_2 == (uVar16 & 0xffff)) {
              puVar31 = (ushort *)(lVar22 + (ulong)*(uint *)(lVar2 + 4) * 2);
              goto LAB_00a17888;
            }
            uVar7 = *puVar31;
            uVar16 = (uint)uVar7 + (uVar16 & 0xffff);
            puVar31 = puVar31 + 1;
          } while (uVar7 != 0);
        }
      }
      goto LAB_00a17844;
    }
  }
LAB_00a17858:
  return uVar28;
LAB_00a17888:
  if (puVar31 != (ushort *)0x0) {
    local_4 = uVar29;
    if (param_3[9] == 0) {
      uVar16 = *(uint *)(param_3 + 1);
      uVar27 = (ulong)uVar16;
      puVar20 = (uint *)*param_3;
      puVar18 = puVar20 + uVar27;
      if (puVar20 == puVar18) {
LAB_00a178d8:
        if (3 < uVar16) {
          while( true ) {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)(param_3 + 4),puVar20 + (uVar27 - 1));
            uVar16 = (int)param_3[1] - 1;
            *(uint *)(param_3 + 1) = uVar16;
            if (uVar16 == 0) break;
            puVar20 = (uint *)*param_3;
            uVar27 = (ulong)uVar16;
          }
          goto LAB_00a1790c;
        }
        if (*(uint *)((long)param_3 + 0xc) <= uVar16) {
          FUN_00ffe354(param_3,param_3 + 2,0,4);
          puVar18 = (uint *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 4);
        }
        *puVar18 = local_4;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
      else if (uVar29 != *puVar20) {
        puVar12 = puVar20;
        do {
          puVar12 = puVar12 + 1;
          if (puVar18 == puVar12) goto LAB_00a178d8;
        } while (uVar29 != *puVar12);
      }
    }
    else {
LAB_00a1790c:
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>
                ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_3 + 4),&local_4);
    }
    uVar7 = *puVar31;
    uVar29 = uVar7 + uVar29 & 0xffff;
    puVar31 = puVar31 + 1;
    if (uVar7 == 0) {
      puVar31 = (ushort *)0x0;
    }
    goto LAB_00a17888;
  }
LAB_00a17844:
  lVar17 = lVar17 + 0x20;
  if (lVar17 == ((ulong)(iVar26 - 1) + 1) * 0x20) goto LAB_00a17858;
  goto LAB_00a177c0;
}

