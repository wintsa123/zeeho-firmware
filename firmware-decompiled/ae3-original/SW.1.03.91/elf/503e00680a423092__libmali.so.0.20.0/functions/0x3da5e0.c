// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_003da5e0
// address: 0x3da5e0
// body: available
// range: 0x3da5e0-0x3dcfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_003da5e0(ushort *param_1,long param_2,int param_3,char param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined1 uVar29;
  int iVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ushort *puVar33;
  uint uVar34;
  ushort *puVar35;
  ushort *puVar36;
  ulong unaff_x24;
  long *plVar37;
  ulong uVar38;
  ushort *puVar39;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  switch(*param_1 & 0x1ff) {
  case 0x21:
    iVar8 = *(int *)(param_1 + 0x18);
    puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
    switch(iVar8) {
    case 3:
      if (param_3 == 0) {
        iVar8 = FUN_0053bac0(param_2 + 0xf8,puVar33,&local_20);
        if (iVar8 == 0) {
          puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
          if ((*puVar33 & 0x1ff) != 0x25) {
            lVar19 = FUN_004c8ea0(local_20,*(undefined4 *)(*(long *)(param_1 + 0x1c) + 0x70));
            return lVar19;
          }
        }
        else {
          puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
        }
        lVar19 = FUN_003da420(puVar33,param_2,0);
        if (lVar19 == 0) {
          return 0;
        }
        lVar19 = FUN_003dfa60(param_2,param_1);
        return lVar19;
      }
switchD_003dabf0_caseD_bc:
      iVar8 = FUN_003dfc20(param_1,param_2,param_3);
      goto joined_r0x003da87c;
    case 4:
      if (param_3 != 0) {
        do {
          uVar7 = *puVar33 & 0x1ff;
          if (uVar7 == 0x21) {
            if (*(int *)(puVar33 + 0x18) != 4) goto switchD_003dabc8_caseD_b;
          }
          else {
            if (uVar7 == 0x22) {
              if ((*(int *)(puVar33 + 0x18) != 0x31) || (*(long *)(*(long *)(puVar33 + 4) + 8) != 0)
                 ) goto switchD_003dabc8_caseD_b;
            }
            else {
              if (uVar7 != 0x2e) goto switchD_003dabc8_caseD_b;
              if (*(int *)(puVar33 + 0x18) != 0x31) goto LAB_003db48c;
            }
            lVar19 = FUN_003da420(*(undefined8 *)(*(long *)(puVar33 + 0xc) + 8),param_2,0);
            if (lVar19 == 0) {
              return 0;
            }
          }
LAB_003db48c:
          puVar33 = (ushort *)**(undefined8 **)(puVar33 + 0xc);
        } while( true );
      }
      break;
    case 6:
    case 7:
    case 8:
    case 9:
      if ((iVar8 == 7) || (bVar4 = true, iVar8 == 9)) {
        bVar4 = false;
      }
      iVar8 = FUN_003d90e0(puVar33,&local_30,&local_28,*(undefined8 *)(param_2 + 0x18));
      if (iVar8 == 0) {
        return 0;
      }
      piVar22 = *(int **)(param_1 + 4);
      uVar27 = FUN_003f77e0(piVar22);
      lVar19 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),uVar27);
      if (lVar19 == 0) {
        return 0;
      }
      if (*piVar22 == 1) {
        puVar28 = *(undefined8 **)(lVar19 + 0x38);
        uVar32 = FUN_0041ed80(0x3ff0000000000000);
        *puVar28 = uVar32;
      }
      else if (*piVar22 == 2) {
        puVar28 = *(undefined8 **)(lVar19 + 0x38);
        uVar32 = FUN_0041eda0(1);
        *puVar28 = uVar32;
      }
      if (1 < uVar27) {
        lVar23 = 8;
        do {
          *(undefined8 *)((long)*(undefined8 **)(lVar19 + 0x38) + lVar23) =
               **(undefined8 **)(lVar19 + 0x38);
          lVar23 = lVar23 + 8;
        } while (lVar23 != ((ulong)(uVar27 - 2) + 2) * 8);
      }
      *(int **)(lVar19 + 8) = piVar22;
      if (*(int *)(param_1 + 0x18) - 6U < 0x3c) {
        uVar29 = (&DAT_011ae4e0)[*(int *)(param_1 + 0x18) - 6U];
      }
      else {
        uVar29 = 0;
      }
      lVar19 = FUN_003f4f00(*(undefined8 *)(param_2 + 0x18),local_28,uVar29,lVar19);
      if (lVar19 == 0) {
        return 0;
      }
      FUN_003f5c00(lVar19,param_1);
      iVar8 = FUN_003ded40(param_2,local_30,lVar19);
      if (iVar8 == 0) {
        return 0;
      }
      FUN_0053bac0(param_2 + 0xf8,lVar19,&local_20);
      if (!bVar4) {
        lVar19 = FUN_004c8ea0(local_20,0);
        return lVar19;
      }
      return local_20;
    case 0xb:
switchD_003dabc8_caseD_b:
      lVar19 = FUN_003da420(puVar33,param_2,param_3);
      return lVar19;
    }
    break;
  case 0x22:
    puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
    puVar35 = (ushort *)(*(undefined8 **)(param_1 + 0xc))[1];
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0x31:
      if (((param_3 != 0) && ((*puVar33 & 0x1ff) == 0x26)) &&
         (cVar5 = FUN_003e2080(param_2,*(undefined8 *)(puVar33 + 0x1c)), cVar5 != '\0')) {
        lVar19 = FUN_003da420(puVar35,param_2,0);
        if (lVar19 == 0) {
          return 0;
        }
        lVar19 = FUN_003da420(puVar33,param_2,param_3);
        return lVar19;
      }
      if ((**(int **)(param_1 + 4) == 0x2d) && ((*(int **)(param_1 + 4))[0xe] == 2)) {
        uVar9 = FUN_0041ee00(*(undefined8 *)(puVar35 + 4),**(undefined8 **)(puVar35 + 0x1c));
        *(undefined4 *)(param_2 + 0x338) = uVar9;
        if (param_3 == 0) {
          lVar19 = FUN_003df760(param_2,param_1);
        }
        else {
          lVar19 = FUN_003da420(puVar33,param_2,param_3);
        }
        if (lVar19 == 0) {
          return 0;
        }
        *(undefined4 *)(param_2 + 0x338) = 0;
        return lVar19;
      }
      cVar5 = thunk_FUN_003f93a8();
      cVar6 = thunk_FUN_003f9428(*(undefined8 *)(param_1 + 4));
      if (((cVar6 == '\0') && (cVar5 == '\0')) || (lVar19 = FUN_003e2ee0(param_1), lVar19 == 0)) {
        if ((**(int **)(puVar33 + 4) == 0xb) && ((*puVar33 & 0x1ff) != 0x2a)) {
          lVar19 = FUN_003f5c40(param_1);
          lVar19 = FUN_003da420(puVar33,param_2,lVar19 != 0);
          if (lVar19 == 0) {
            return 0;
          }
          lVar23 = FUN_003da420(puVar35,param_2,0);
          if (lVar23 == 0) {
            return 0;
          }
          lVar19 = FUN_005152c0(param_2,puVar33,lVar19,lVar23,0,param_3 == 1);
          return lVar19;
        }
        if (param_3 == 0) {
          if (*(long *)(*(int **)(puVar33 + 4) + 2) == 0) {
            iVar8 = FUN_003dfc20(param_1,param_2,0);
            if (iVar8 == 0) {
              return 0;
            }
            if ((*puVar35 & 0x1ff) == 0x27) {
              uVar9 = FUN_0041ee00(*(undefined8 *)(puVar35 + 4),**(undefined8 **)(puVar35 + 0x1c));
              param_1[0x18] = 4;
              param_1[0x19] = 0;
              *param_1 = *param_1 & 0xfe00 | 0x21;
              iVar8 = FUN_003f4ba0(param_1,1,*(undefined8 *)(param_2 + 0x18));
              if (iVar8 == 0) {
                return 0;
              }
              FUN_004cd640(param_1 + 0x1c,uVar9);
            }
            else {
              param_1[0x18] = 0x3c;
              param_1[0x19] = 0;
            }
LAB_003dba00:
            lVar19 = FUN_003d9220(param_2,param_1);
            return lVar19;
          }
          iVar8 = FUN_0053bac0(param_2 + 0xf8,puVar33,&local_28);
          if ((iVar8 == 0) && ((*puVar33 & 0x1ff) != 0x25)) {
            lVar19 = FUN_003da420(puVar35,param_2,0);
            if (lVar19 == 0) {
              return 0;
            }
            uVar9 = FUN_0041ee00(*(undefined8 *)(puVar35 + 4),**(undefined8 **)(puVar35 + 0x1c));
            lVar19 = FUN_004c8ea0(local_28,uVar9);
            return lVar19;
          }
          lVar19 = FUN_003f5c40(param_1);
          if (lVar19 != 0) {
            lVar19 = FUN_003da420(**(undefined8 **)(param_1 + 0xc),param_2,1);
            if (lVar19 == 0) {
              return 0;
            }
            lVar19 = FUN_003da420(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0);
            if (lVar19 == 0) {
              return 0;
            }
            goto LAB_003da8c4;
          }
          lVar19 = FUN_003da420(**(undefined8 **)(param_1 + 0xc),param_2,0);
          if (lVar19 == 0) {
            return 0;
          }
          lVar19 = FUN_003da420(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0);
          if (lVar19 == 0) {
            return 0;
          }
          lVar19 = **(long **)(param_1 + 0xc);
          if (lVar19 == 0) {
            return 0;
          }
          puVar33 = (ushort *)(*(long **)(param_1 + 0xc))[1];
          if (puVar33 == (ushort *)0x0) {
            return 0;
          }
          if (((*puVar33 & 0x1ff) == 0x27) &&
             (iVar8 = FUN_0041ee00(*(undefined8 *)(puVar33 + 4),**(undefined8 **)(puVar33 + 0x1c)),
             iVar8 != -1)) {
            lVar19 = FUN_003dd000(**(undefined8 **)(param_1 + 0xc),param_2,0,0);
            if (lVar19 == 0) {
              return 0;
            }
            if (1 < *(int *)(lVar19 + 0x48) - 0x13dU) {
              return 0;
            }
            lVar19 = FUN_004c8ea0(lVar19,iVar8);
            if (lVar19 == 0) {
              return 0;
            }
            return lVar19;
          }
          lVar23 = FUN_00514580(*(undefined8 *)(param_2 + 0x18),"%matrix_spill_temp",0x12,
                                *(undefined8 *)(lVar19 + 8),1,0,0,0);
          if (lVar23 == 0) {
            return 0;
          }
          FUN_0053bac0(param_2 + 0x1f8,lVar23,&local_20);
          lVar24 = local_20;
          if (local_20 == 0) {
            uVar32 = *(undefined8 *)(lVar23 + 0x20);
            lVar24 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
            if (lVar24 == 0) {
              return 0;
            }
            *(undefined4 *)(lVar24 + 0x30) = 0xca;
            uVar9 = FUN_003f3fa0(uVar32,*(undefined4 *)(lVar23 + 0xc),0,0);
            *(undefined4 *)(lVar24 + 0x38) = uVar9;
            uVar9 = FUN_003f32a0(uVar32,0,0,0);
            *(long *)(lVar24 + 0x40) = lVar23;
            *(undefined4 *)(lVar24 + 0x3c) = uVar9;
            *(undefined8 *)(lVar24 + 8) = uVar32;
            iVar8 = FUN_0053bd20(param_2 + 0x1f8,lVar23,lVar24);
            if (iVar8 != 0) {
              return 0;
            }
          }
          FUN_003f5c00(lVar24,param_1);
          *(undefined8 *)(lVar24 + 8) = *(undefined8 *)(lVar19 + 8);
          lVar19 = FUN_003f4f60(*(undefined8 *)(param_2 + 0x18),lVar24,0x3d,lVar19);
          if (lVar19 == 0) {
            return 0;
          }
          FUN_003f5c00(lVar19,lVar24);
          lVar19 = FUN_003dd000(lVar19,param_2,0,0);
          if (lVar19 == 0) {
            return 0;
          }
          **(long **)(param_1 + 0xc) = lVar24;
          lVar19 = FUN_003dd000(param_1,param_2,0,0);
          goto joined_r0x003db118;
        }
        puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
        if (*(long *)(*(long *)(puVar33 + 4) + 8) == 0) {
          uVar7 = *puVar33 & 0x1ff;
          if (uVar7 != 0x22) goto LAB_003da854;
          if (*(int *)(puVar33 + 0x18) != 0x31) goto LAB_003da854;
          lVar19 = **(long **)(puVar33 + 0xc);
          if (**(int **)(lVar19 + 8) != 0xb) goto LAB_003da854;
          if ((*(ushort *)(*(undefined8 **)(param_1 + 0xc))[1] & 0x1ff) == 0x27) goto LAB_003da854;
          lVar23 = FUN_003e2e40(lVar19);
          if ((*(byte *)(lVar23 + 0x44) >> 1 & 1) != 0) {
            bVar2 = *(byte *)(lVar23 + 0x43);
            uVar31 = *(undefined8 *)(*(long *)(puVar33 + 0xc) + 8);
            uVar32 = *(undefined8 *)(*(long *)(param_1 + 0xc) + 8);
            lVar23 = FUN_003f9280(*(undefined8 *)(lVar19 + 8));
            iVar8 = FUN_003f9600(*(undefined4 *)(lVar23 + 0x18));
            lVar24 = FUN_003dec60(lVar19,param_2,1,0);
            if (lVar24 == 0) {
              return 0;
            }
            lVar25 = FUN_003dd000(uVar31,param_2,0,0);
            if (lVar25 == 0) {
              return 0;
            }
            lVar26 = FUN_003dd000(uVar32,param_2,0,0);
            if (lVar26 == 0) {
              return 0;
            }
            uVar9 = FUN_003e2da0(lVar19,lVar24);
            uVar27 = FUN_0050b460(*(undefined4 *)(lVar24 + 0x44));
            uVar32 = FUN_003f3fc0(lVar23,uVar9,0,bVar2 >> 1 & 3);
            lVar19 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  (long)iVar8,1,uVar27);
            if (lVar19 == 0) {
              return 0;
            }
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar25 + 0x44));
            if ((uVar10 < uVar27) &&
               (lVar25 = FUN_004d1660(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200)
                                      ,0x3f,*(undefined4 *)(lVar19 + 0x44),lVar25), lVar25 == 0)) {
              return 0;
            }
            lVar23 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xc
                                  ,*(undefined4 *)(lVar19 + 0x44),lVar25,lVar19);
            if (lVar23 == 0) {
              return 0;
            }
            lVar25 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  uVar32,1,uVar27);
            if (lVar25 == 0) {
              return 0;
            }
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar26 + 0x44));
            if ((uVar10 < uVar27) &&
               (lVar26 = FUN_004d1660(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200)
                                      ,0x3f,*(undefined4 *)(lVar19 + 0x44),lVar26), lVar26 == 0)) {
              return 0;
            }
            lVar19 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xc
                                  ,*(undefined4 *)(lVar25 + 0x44),lVar26,lVar25);
            if (lVar19 == 0) {
              return 0;
            }
            lVar19 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                                  *(undefined4 *)(lVar24 + 0x44),lVar24,lVar19);
            if (lVar19 == 0) {
              return 0;
            }
            lVar19 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                                  *(undefined4 *)(lVar24 + 0x44),lVar19,lVar23);
            return lVar19;
          }
          do {
            uVar7 = *puVar33 & 0x1ff;
LAB_003da854:
            if (uVar7 == 0x21) {
              if (*(int *)(puVar33 + 0x18) != 4) break;
            }
            else {
              if (uVar7 == 0x22) {
                if ((*(int *)(puVar33 + 0x18) != 0x31) ||
                   (*(long *)(*(long *)(puVar33 + 4) + 8) != 0)) break;
              }
              else {
                if (uVar7 != 0x2e) break;
                if (*(int *)(puVar33 + 0x18) != 0x31) goto LAB_003da844;
              }
              lVar19 = FUN_003da420(*(undefined8 *)(*(long *)(puVar33 + 0xc) + 8),param_2,0);
              if (lVar19 == 0) {
                return 0;
              }
            }
LAB_003da844:
            puVar33 = (ushort *)**(undefined8 **)(puVar33 + 0xc);
          } while( true );
        }
        goto switchD_003da688_caseD_27;
      }
      if (cVar5 == '\0') {
        lVar23 = *(long *)(lVar19 + 0x128);
        if (*(long *)(lVar19 + 0x128) == 0) {
          lVar23 = lVar19;
        }
        lVar19 = FUN_003e37a0(param_2,lVar23);
        if (lVar19 == 0) {
          return 0;
        }
        uVar9 = FUN_003e36c0(*(undefined4 *)(lVar23 + 0xc));
        lVar19 = thunk_FUN_004cc0e0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                    uVar9,lVar19);
        if (lVar19 == 0) {
          return 0;
        }
        uVar27 = FUN_0050b460(uVar9);
        uVar13 = FUN_004c1c80(*(undefined8 *)(param_2 + 0x10),2,uVar27,1);
        if ((*param_1 & 0x1ff) != 0x21) {
          if ((*param_1 & 0x1ff) != 0x22) {
            return lVar19;
          }
          if (*(int *)(param_1 + 0x18) != 0x31) {
            return lVar19;
          }
          local_20 = 0;
          lVar23 = FUN_003dd000(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0,0);
          if (lVar23 == 0) {
            return 0;
          }
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar23 + 0x44));
          if (uVar10 <= uVar27) goto LAB_003dce58;
          lVar23 = FUN_004c0be0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x38,
                                uVar13,lVar23);
          goto joined_r0x003dc374;
        }
        if (*(int *)(param_1 + 0x18) != 3) {
          return lVar19;
        }
        lVar23 = **(long **)(param_1 + 0xc);
        plVar20 = *(long **)(*(long *)(lVar23 + 8) + 0x20);
        local_20 = 0;
        if ((plVar20 == (long *)0x0) ||
           ((int)plVar20[0xe] == *(int *)(*(long *)(param_1 + 0x1c) + 0x70))) {
          iVar8 = FUN_003dd980(param_2,lVar23,&local_20,uVar9);
          goto joined_r0x003dce50;
        }
        lVar24 = 0;
        do {
          iVar8 = FUN_0050b4c0(uVar9);
          if (iVar8 == 4) {
            lVar25 = FUN_003d9420(plVar20[1],thunk_FUN_003f93a8);
            lVar24 = lVar24 + lVar25;
          }
          else {
            iVar8 = FUN_0050b4c0(uVar9);
            if (iVar8 == 3) {
              lVar25 = FUN_003d9420(plVar20[1],thunk_FUN_003f9428);
              lVar24 = lVar24 + lVar25;
            }
          }
          plVar20 = (long *)*plVar20;
        } while ((plVar20 != (long *)0x0) &&
                (*(int *)(plVar20 + 0xe) != *(int *)(*(long *)(param_1 + 0x1c) + 0x70)));
        iVar8 = FUN_003dd980(param_2,lVar23,&local_20,uVar9);
        if (iVar8 == 0) {
          return 0;
        }
        if (lVar24 != 0) {
          lVar24 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                lVar24,1,uVar27);
          if (lVar24 == 0) {
            return 0;
          }
          if (local_20 == 0) goto LAB_003dcf5c;
          local_20 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                                  *(undefined4 *)(local_20 + 0x44));
          goto joined_r0x003dcb80;
        }
      }
      else {
        lVar23 = *(long *)(lVar19 + 0x120);
        if (*(long *)(lVar19 + 0x120) == 0) {
          lVar23 = lVar19;
        }
        lVar19 = FUN_003e37a0(param_2,lVar23);
        if (lVar19 == 0) {
          return 0;
        }
        uVar9 = FUN_003e36c0(*(undefined4 *)(lVar23 + 0xc));
        lVar19 = thunk_FUN_004cc0e0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                    uVar9,lVar19);
        if (lVar19 == 0) {
          return 0;
        }
        uVar27 = FUN_0050b460(uVar9);
        uVar13 = FUN_004c1c80(*(undefined8 *)(param_2 + 0x10),2,uVar27,1);
        if ((*param_1 & 0x1ff) != 0x21) {
          if ((*param_1 & 0x1ff) != 0x22) {
            return lVar19;
          }
          if (*(int *)(param_1 + 0x18) != 0x31) {
            return lVar19;
          }
          local_20 = 0;
          lVar23 = FUN_003dd000(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0,0);
          if (lVar23 == 0) {
            return 0;
          }
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar23 + 0x44));
          if (uVar27 < uVar10) {
            lVar23 = FUN_004c0be0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  0x38,uVar13,lVar23);
joined_r0x003dc374:
            if (lVar23 == 0) {
              return 0;
            }
          }
          else {
LAB_003dce58:
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar23 + 0x44));
            if (uVar10 < uVar27) {
              lVar23 = FUN_004c0be0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                    0x3f,uVar13,lVar23);
              goto joined_r0x003dc374;
            }
          }
          iVar8 = FUN_0050b4c0(uVar9);
          if (iVar8 == 3) {
            uVar32 = FUN_003d9420(*(undefined8 *)(*(long *)(**(long **)(param_1 + 0xc) + 8) + 8),
                                  thunk_FUN_003f9428);
          }
          else {
            uVar32 = FUN_003d9420(*(undefined8 *)(*(long *)(**(long **)(param_1 + 0xc) + 8) + 8),
                                  thunk_FUN_003f93a8);
          }
          lVar24 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                uVar32,1,uVar27);
          if (lVar24 == 0) {
            return 0;
          }
          lVar24 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xc,
                                *(undefined4 *)(lVar23 + 0x44),lVar23,lVar24);
          if (lVar24 == 0) {
            return 0;
          }
          iVar8 = FUN_003dd980(param_2,**(undefined8 **)(param_1 + 0xc),&local_20,uVar9);
          if (iVar8 == 0) {
            return 0;
          }
          if (local_20 != 0) {
            lVar24 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                                  *(undefined4 *)(lVar23 + 0x44),local_20,lVar24);
            if (lVar24 == 0) {
              return 0;
            }
          }
          goto LAB_003dbd4c;
        }
        if (*(int *)(param_1 + 0x18) != 3) {
          return lVar19;
        }
        lVar23 = **(long **)(param_1 + 0xc);
        plVar20 = *(long **)(*(long *)(lVar23 + 8) + 0x20);
        local_20 = 0;
        if ((plVar20 == (long *)0x0) ||
           ((int)plVar20[0xe] == *(int *)(*(long *)(param_1 + 0x1c) + 0x70))) {
          iVar8 = FUN_003dd980(param_2,lVar23,&local_20,uVar9);
joined_r0x003dce50:
          if (iVar8 == 0) {
            return 0;
          }
        }
        else {
          lVar24 = 0;
          do {
            iVar8 = FUN_0050b4c0(uVar9);
            if (iVar8 == 4) {
              lVar25 = FUN_003d9420(plVar20[1],thunk_FUN_003f93a8);
              lVar24 = lVar24 + lVar25;
            }
            else {
              iVar8 = FUN_0050b4c0(uVar9);
              if (iVar8 == 3) {
                lVar25 = FUN_003d9420(plVar20[1],thunk_FUN_003f9428);
                lVar24 = lVar24 + lVar25;
              }
            }
            plVar20 = (long *)*plVar20;
          } while ((plVar20 != (long *)0x0) &&
                  (*(int *)(plVar20 + 0xe) != *(int *)(*(long *)(param_1 + 0x1c) + 0x70)));
          iVar8 = FUN_003dd980(param_2,lVar23,&local_20,uVar9);
          if (iVar8 == 0) {
            return 0;
          }
          if (lVar24 != 0) {
            lVar24 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  lVar24,1,uVar27);
            if (lVar24 == 0) {
              return 0;
            }
            if (local_20 == 0) {
LAB_003dcf5c:
              local_20 = lVar24;
              goto LAB_003dbd4c;
            }
            local_20 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0
                                    ,*(undefined4 *)(local_20 + 0x44));
joined_r0x003dcb80:
            if (local_20 == 0) {
              return 0;
            }
          }
        }
      }
      lVar24 = local_20;
      if (local_20 == 0) {
        return lVar19;
      }
LAB_003dbd4c:
      lVar19 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                            *(undefined4 *)(lVar19 + 0x44),lVar19,lVar24);
      return lVar19;
    case 0x32:
      if ((*puVar33 & 0x1ff) == 0x49) {
        uVar32 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
        if ((char)puVar33[0x12] != '\0') {
          *(ushort **)(*(long *)(param_2 + 0x38) + 0x40) = puVar33 + 0x12;
        }
        iVar8 = FUN_003e02e0(puVar33,param_2,0,0,0,0);
        *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar32;
        if (iVar8 == 0) {
          return 0;
        }
      }
      else {
        lVar19 = FUN_003da420(puVar33,param_2,0);
        if (lVar19 == 0) {
          return 0;
        }
      }
      lVar19 = FUN_003da420(puVar35,param_2,param_3);
      return lVar19;
    case 0x33:
    case 0x34:
      lVar19 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar19 == 0) {
        return 0;
      }
      lVar23 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar23 == 0) {
        return 0;
      }
      lVar24 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar24 == 0) {
        return 0;
      }
      lVar25 = FUN_00514580(*(undefined8 *)(param_2 + 0x18),"%and_or_tmp",0xb,
                            *(undefined8 *)(param_1 + 4),1,0,0,0);
      if (lVar25 == 0) {
        return 0;
      }
      iVar8 = FUN_003dff40(param_1,param_2,lVar19,lVar23);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar19,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      FUN_0053bac0(param_2 + 0x1f8,lVar25,&local_20);
      lVar19 = local_20;
      if (local_20 == 0) {
        uVar32 = *(undefined8 *)(lVar25 + 0x20);
        lVar19 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
        if (lVar19 == 0) {
          return 0;
        }
        *(undefined4 *)(lVar19 + 0x30) = 0xca;
        uVar9 = FUN_003f3fa0(uVar32,*(undefined4 *)(lVar25 + 0xc),0,0);
        *(undefined4 *)(lVar19 + 0x38) = uVar9;
        uVar9 = FUN_003f32a0(uVar32,0,0,0);
        *(long *)(lVar19 + 0x40) = lVar25;
        *(undefined4 *)(lVar19 + 0x3c) = uVar9;
        *(undefined8 *)(lVar19 + 8) = uVar32;
        iVar8 = FUN_0053bd20(param_2 + 0x1f8,lVar25,lVar19);
        if (iVar8 != 0) {
          return 0;
        }
      }
      lVar25 = *(long *)(lVar25 + 0x20);
      *(long *)(lVar19 + 8) = lVar25;
      uVar9 = *(undefined4 *)(lVar25 + 0x18);
      local_30 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),1);
      if (local_30 == 0) {
        return 0;
      }
      puVar28 = *(undefined8 **)(local_30 + 0x38);
      uVar32 = FUN_0041edc0(1);
      *puVar28 = uVar32;
      lVar25 = FUN_003f7380(*(undefined8 *)(param_2 + 8),3,1,uVar9);
      *(long *)(local_30 + 8) = lVar25;
      if (lVar25 == 0) {
        return 0;
      }
      iVar8 = FUN_003ded40(param_2,lVar19,local_30);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54a0(param_2,lVar24);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar23,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      uVar9 = *(undefined4 *)(*(long *)(lVar19 + 8) + 0x18);
      local_28 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),1);
      if (local_28 == 0) {
        return 0;
      }
      puVar28 = *(undefined8 **)(local_28 + 0x38);
      uVar32 = FUN_0041edc0(0);
      *puVar28 = uVar32;
      lVar23 = FUN_003f7380(*(undefined8 *)(param_2 + 8),3,1,uVar9);
      *(long *)(local_28 + 8) = lVar23;
      if (lVar23 == 0) {
        return 0;
      }
      iVar8 = FUN_003ded40(param_2,lVar19,local_28);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54a0(param_2,lVar24);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar24,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      goto LAB_003daf24;
    }
    break;
  case 0x23:
    lVar23 = **(long **)(param_1 + 0xc);
    lVar19 = (*(long **)(param_1 + 0xc))[1];
    if (((*(int *)(lVar23 + 0x30) == 0xca) && (*(int *)(lVar19 + 0x30) == 0xca)) &&
       (0x10 < *(uint *)(lVar23 + 0x38))) {
      uVar10 = *(uint *)(lVar19 + 0x3c);
      uVar27 = *(uint *)(lVar23 + 0x3c);
      lVar24 = FUN_003da420(lVar23,param_2,1);
      if (lVar24 == 0) {
        return 0;
      }
      lVar25 = FUN_003da420(lVar19,param_2,1);
      if (lVar25 == 0) {
        return 0;
      }
      lVar26 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                            *(undefined4 *)(lVar23 + 0x38),1,3);
      if (lVar26 == 0) {
        return 0;
      }
      lVar21 = FUN_004cb140(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,1,0);
      if (lVar21 == 0) {
        return 0;
      }
      if (uVar10 < uVar27) {
        uVar27 = uVar10;
      }
      lVar24 = FUN_004c1300(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),uVar27,
                            lVar24,lVar25,lVar26,lVar21);
      if (lVar24 == 0) {
        return 0;
      }
      FUN_0053c080(param_2 + 0xf8,lVar19,0);
    }
    else {
      iVar8 = FUN_003ded40(param_2,lVar23,lVar19);
      if (iVar8 == 0) {
        return 0;
      }
    }
    if (param_3 != 0) {
      FUN_0053bac0(param_2 + 0x138,lVar23,&local_20);
      return local_20;
    }
    if (param_4 != '\0') {
      if (*(long *)(param_2 + 0xe0) != 0) {
        return *(long *)(param_2 + 0xe0);
      }
      lVar19 = FUN_004c0b40(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x4a,
                            0x10202);
      *(long *)(param_2 + 0xe0) = lVar19;
joined_r0x003db118:
      if (lVar19 == 0) {
        return 0;
      }
      return lVar19;
    }
    FUN_0053bac0(param_2 + 0xf8,lVar19,&local_20);
    if (local_20 != 0) {
      return local_20;
    }
LAB_003daf24:
    lVar19 = FUN_003df760(param_2,lVar19);
    return lVar19;
  case 0x24:
    uVar32 = **(undefined8 **)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x18) == 0x48) {
      lVar19 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar19 == 0) {
        return 0;
      }
      lVar23 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar23 == 0) {
        return 0;
      }
      lVar24 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar24 == 0) {
        return 0;
      }
      bVar4 = **(int **)(param_1 + 4) == 0x5e;
      if (bVar4) {
        lVar25 = 0;
      }
      else {
        lVar25 = FUN_00514580(*(undefined8 *)(param_2 + 0x18),"%ternary_tmp",0xc,
                              *(int **)(param_1 + 4),1,0,0,0);
        if (lVar25 == 0) {
          return 0;
        }
      }
      iVar8 = FUN_003dff40(uVar32,param_2,lVar19,lVar23);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar19,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      lVar19 = FUN_003da420(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0);
      if (lVar19 == 0) {
        return 0;
      }
      if (bVar4) {
        lVar19 = 0;
      }
      else {
        FUN_0053bac0(param_2 + 0x1f8,lVar25,&local_20);
        lVar19 = local_20;
        if (local_20 == 0) {
          uVar32 = *(undefined8 *)(lVar25 + 0x20);
          lVar19 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
          if (lVar19 == 0) {
            return 0;
          }
          *(undefined4 *)(lVar19 + 0x30) = 0xca;
          uVar9 = FUN_003f3fa0(uVar32,*(undefined4 *)(lVar25 + 0xc),0,0);
          *(undefined4 *)(lVar19 + 0x38) = uVar9;
          uVar9 = FUN_003f32a0(uVar32,0,0,0);
          *(long *)(lVar19 + 0x40) = lVar25;
          *(undefined4 *)(lVar19 + 0x3c) = uVar9;
          *(undefined8 *)(lVar19 + 8) = uVar32;
          iVar8 = FUN_0053bd20(param_2 + 0x1f8,lVar25,lVar19);
          if (iVar8 != 0) {
            return 0;
          }
        }
        *(undefined8 *)(lVar19 + 8) = *(undefined8 *)(lVar25 + 0x20);
        iVar8 = FUN_003ded40(param_2,lVar19,*(undefined8 *)(*(long *)(param_1 + 0xc) + 8));
        if (iVar8 == 0) {
          return 0;
        }
      }
      iVar8 = FUN_003e54a0(param_2,lVar24);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar23,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      lVar23 = FUN_003da420(*(undefined8 *)(*(long *)(param_1 + 0xc) + 0x10),param_2,0);
      if (lVar23 == 0) {
        return 0;
      }
      if ((!bVar4) &&
         (iVar8 = FUN_003ded40(param_2,lVar19,*(undefined8 *)(*(long *)(param_1 + 0xc) + 0x10)),
         iVar8 == 0)) {
        return 0;
      }
      iVar8 = FUN_003e54a0(param_2,lVar24);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_003e54e0(lVar24,param_2);
      if (iVar8 == 0) {
        return 0;
      }
      if (bVar4) {
        lVar19 = FUN_004cc620(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x4a,
                              0x10202);
        return lVar19;
      }
      if (param_3 != 0) {
        lVar19 = FUN_003da420(lVar19,param_2,1);
        return lVar19;
      }
      goto LAB_003daf24;
    }
    break;
  case 0x25:
  case 0x26:
    if (param_3 == 0) {
LAB_003da8c4:
      lVar19 = FUN_003df760(param_2,param_1);
      return lVar19;
    }
    goto LAB_003da880;
  case 0x27:
  case 0x2d:
switchD_003da688_caseD_27:
    iVar8 = FUN_003dfc20(param_1,param_2,1);
joined_r0x003da87c:
    if (iVar8 == 0) {
      return 0;
    }
LAB_003da880:
    iVar8 = FUN_0053bac0(param_2 + 0x1b8,param_1,&local_20);
    if (iVar8 != 0) {
      lVar23 = FUN_003e3c40(param_2,param_1,*(undefined8 *)(param_2 + 0xe8));
      if (lVar23 == 0) {
        return 0;
      }
      if (*(int *)(lVar23 + 0x48) != 0xe1) {
        return lVar23;
      }
      iVar8 = FUN_0053bd20(param_2 + 0x1b8,param_1,lVar23);
joined_r0x003daca0:
      if (iVar8 == 0) {
        return lVar23;
      }
      return 0;
    }
LAB_003da898:
    if (local_20 == 0) {
      return 0;
    }
    return local_20;
  case 0x28:
    FUN_0053c2a0(&local_20,param_2 + 0x238);
    while (iVar8 = FUN_0053c2e0(&local_20,&local_28,&local_30), iVar8 == 0) {
      while( true ) {
        if (local_28 == 0) goto LAB_003da93c;
        if (*(int *)(local_28 + 0xc) == 4) break;
        FUN_0053c080(param_2 + 0x238,local_28,0);
        iVar8 = FUN_0053c2e0(&local_20,&local_28,&local_30);
        if (iVar8 != 0) goto LAB_003da93c;
      }
    }
LAB_003da93c:
    plVar20 = *(long **)(*(long *)(param_1 + 0x1c) + 0x88);
    if (plVar20 == (long *)0x0) {
      lVar19 = 0;
    }
    else {
      uVar38 = 0;
      do {
        plVar20 = (long *)*plVar20;
        uVar38 = (ulong)((int)uVar38 + 1);
      } while (plVar20 != (long *)0x0);
      lVar19 = uVar38 << 3;
    }
    lVar23 = FUN_003d5880(*(undefined8 *)(param_2 + 0x20),lVar19);
    if (lVar23 == 0) {
      return 0;
    }
    lVar19 = FUN_003d5880(*(undefined8 *)(param_2 + 0x20),lVar19);
    if (lVar19 == 0) {
      return 0;
    }
    lVar24 = *(long *)(param_1 + 0x1c);
    uVar38 = 0;
    plVar20 = *(long **)(lVar24 + 0x88);
    if (plVar20 != (long *)0x0) {
      do {
        uVar32 = *(undefined8 *)(plVar20[0x10] + 0x20);
        lVar24 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
        if (lVar24 == 0) {
          return 0;
        }
        *(undefined4 *)(lVar24 + 0x30) = 0xca;
        uVar9 = FUN_003f3fa0(uVar32,*(undefined4 *)(plVar20[0x10] + 0xc),0,0);
        *(undefined4 *)(lVar24 + 0x38) = uVar9;
        uVar9 = FUN_003f32a0(uVar32,0,0,0);
        *(undefined4 *)(lVar24 + 0x3c) = uVar9;
        *(long *)(lVar24 + 0x40) = plVar20[0x10];
        *(undefined8 *)(lVar24 + 8) = uVar32;
        if ((*(ushort *)((long)plVar20 + 0x5a) >> 7 & 1) == 0) {
          plVar37 = (long *)(lVar23 + uVar38 * 8);
        }
        else {
          lVar25 = *(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8);
          if ((*(int *)(lVar25 + 0x30) == 0xca) && (0x10 < *(uint *)(lVar25 + 0x38))) {
            plVar37 = (long *)(lVar23 + uVar38 * 8);
            lVar25 = FUN_003da420(lVar24,param_2,1);
            *(long *)(lVar23 + uVar38 * 8) = lVar25;
            if (lVar25 == 0) {
              return 0;
            }
            uVar10 = *(uint *)(lVar24 + 0x3c);
            lVar25 = *(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8);
            uVar27 = *(uint *)(lVar25 + 0x3c);
            lVar25 = FUN_003da420(lVar25,param_2,1);
            if (lVar25 == 0) {
              return 0;
            }
            lVar26 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  *(undefined4 *)
                                   (*(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8) + 0x38),1,3);
            if (lVar26 == 0) {
              return 0;
            }
            lVar21 = FUN_004cb140(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,1
                                  ,0);
            if (lVar21 == 0) {
              return 0;
            }
            if (uVar10 < uVar27) {
              uVar27 = uVar10;
            }
            lVar25 = FUN_004c1300(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                  uVar27,*plVar37,lVar25,lVar26,lVar21);
            if (lVar25 == 0) {
              return 0;
            }
          }
          else {
            iVar8 = FUN_003ded40(param_2,lVar24);
            if (iVar8 == 0) {
              return 0;
            }
            plVar37 = (long *)(lVar23 + uVar38 * 8);
          }
        }
        lVar25 = FUN_003dd000(lVar24,param_2,1,0);
        *plVar37 = lVar25;
        if (lVar25 == 0) {
          return 0;
        }
        *(long *)(lVar19 + uVar38 * 8) = lVar24;
        uVar38 = (ulong)((int)uVar38 + 1);
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
      lVar24 = *(long *)(param_1 + 0x1c);
    }
    FUN_0053bac0(param_2 + 0x178,lVar24,&local_20);
    lVar24 = FUN_004c19e0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),local_20,
                          uVar38,lVar23);
    if (lVar24 == 0) {
      return 0;
    }
    uVar27 = 0;
    plVar20 = *(long **)(*(long *)(param_1 + 0x1c) + 0x88);
    do {
      if (plVar20 == (long *)0x0) {
        iVar8 = FUN_003f4ba0(param_1,0,*(undefined8 *)(param_2 + 0x18));
        if (iVar8 == 0) {
          return 0;
        }
        if (**(int **)(*(long *)(param_1 + 0x1c) + 0x20) == 0x5e) {
          return lVar24;
        }
        uVar32 = *(undefined8 *)(param_2 + 0x10);
        uVar31 = *(undefined8 *)(param_2 + 200);
        uVar9 = FUN_003e3720();
        lVar19 = FUN_004c4a40(uVar32,uVar31,uVar9,lVar24,0);
        return lVar19;
      }
      if ((*(ushort *)((long)plVar20 + 0x5a) >> 8 & 1) != 0) {
        uVar38 = (ulong)uVar27;
        lVar25 = *(long *)(*(long *)(param_1 + 0xc) + (ulong)uVar27 * 8);
        if ((*(int *)(lVar25 + 0x30) == 0xca) && (0x10 < *(uint *)(lVar25 + 0x38))) {
          uVar10 = *(uint *)(lVar25 + 0x3c);
          uVar11 = *(uint *)(*(long *)(lVar19 + uVar38 * 8) + 0x3c);
          lVar25 = FUN_003da420(lVar25,param_2,1);
          if (lVar25 == 0) {
            return 0;
          }
          lVar26 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                *(undefined4 *)
                                 (*(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8) + 0x38),1,3);
          if (lVar26 == 0) {
            return 0;
          }
          lVar21 = FUN_004cb140(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,1,0
                               );
          if (lVar21 == 0) {
            return 0;
          }
          if (uVar11 < uVar10) {
            uVar10 = uVar11;
          }
          lVar25 = FUN_004c1300(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                uVar10,lVar25,*(undefined8 *)(lVar23 + uVar38 * 8),lVar26,lVar21);
          if (lVar25 == 0) {
            return 0;
          }
        }
        else {
          iVar8 = FUN_003ded40(param_2,lVar25,*(undefined8 *)(lVar19 + uVar38 * 8));
          if (iVar8 == 0) {
            return 0;
          }
        }
      }
      plVar20 = (long *)*plVar20;
      uVar27 = uVar27 + 1;
    } while( true );
  case 0x29:
    switch(*(undefined4 *)(param_1 + 0x18)) {
    case 0xbc:
    case 0xbd:
      goto switchD_003dabf0_caseD_bc;
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
      plVar20 = *(long **)(*(long *)(param_1 + 0x1c) + 0x88);
      if (plVar20 == (long *)0x0) {
        lVar19 = 0;
      }
      else {
        uVar38 = 0;
        do {
          plVar20 = (long *)*plVar20;
          uVar38 = (ulong)((int)uVar38 + 1);
        } while (plVar20 != (long *)0x0);
        lVar19 = uVar38 << 3;
      }
      lVar19 = FUN_003d5880(*(undefined8 *)(param_2 + 0x20),lVar19);
      if (lVar19 == 0) {
        return 0;
      }
      uVar27 = 0;
      plVar20 = *(long **)(*(long *)(param_1 + 0x1c) + 0x88);
      if (plVar20 != (long *)0x0) {
        do {
          if ((*(ushort *)((long)plVar20 + 0x5a) & 0x180) == 0x100) {
            unaff_x24 = unaff_x24 & 0xffffffff00000000 | 0xe;
            uVar38 = (ulong)uVar27;
            lVar23 = FUN_00514580(*(undefined8 *)(param_2 + 0x18),"%out_param_tmp",unaff_x24,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(param_1 + 0xc) + (ulong)uVar27 * 8) + 8),1,0
                                  ,0,0);
            if (lVar23 == 0) {
              return 0;
            }
            FUN_0053bac0(param_2 + 0x1f8,lVar23,&local_20);
            lVar24 = local_20;
            if (local_20 == 0) {
              uVar32 = *(undefined8 *)(lVar23 + 0x20);
              lVar24 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
              if (lVar24 == 0) {
                return 0;
              }
              *(undefined4 *)(lVar24 + 0x30) = 0xca;
              uVar9 = FUN_003f3fa0(uVar32,*(undefined4 *)(lVar23 + 0xc),0,0);
              *(undefined4 *)(lVar24 + 0x38) = uVar9;
              uVar9 = FUN_003f32a0(uVar32,0,0,0);
              *(undefined4 *)(lVar24 + 0x3c) = uVar9;
              *(long *)(lVar24 + 0x40) = lVar23;
              *(undefined8 *)(lVar24 + 8) = uVar32;
              iVar8 = FUN_0053bd20(param_2 + 0x1f8,lVar23,lVar24);
              if (iVar8 != 0) {
                return 0;
              }
            }
            FUN_003f5c00(lVar24,*(undefined8 *)(*(long *)(param_1 + 0xc) + uVar38 * 8));
            *(undefined8 *)(lVar19 + uVar38 * 8) =
                 *(undefined8 *)(*(long *)(param_1 + 0xc) + uVar38 * 8);
            *(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8) = lVar24;
          }
          plVar20 = (long *)*plVar20;
          uVar27 = uVar27 + 1;
        } while (plVar20 != (long *)0x0);
      }
      iVar8 = FUN_003dfc20(param_1,param_2,param_3);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_0053bac0(param_2 + 0x1b8,param_1,&local_20);
      if (iVar8 == 0) {
        lVar23 = local_20;
        if (local_20 == 0) {
          return 0;
        }
      }
      else {
        lVar23 = FUN_003e3c40(param_2,param_1,*(undefined8 *)(param_2 + 0xe8));
        if (lVar23 == 0) {
          return 0;
        }
        if ((*(int *)(lVar23 + 0x48) == 0xe1) &&
           (iVar8 = FUN_0053bd20(param_2 + 0x1b8,param_1,lVar23), iVar8 != 0)) {
          return 0;
        }
      }
      FUN_0053c2a0(&local_20,param_2 + 0x238);
      while (iVar8 = FUN_0053c2e0(&local_20,&local_28,&local_30), iVar8 == 0) {
        while( true ) {
          if (local_28 == 0) goto LAB_003dbab4;
          if (*(int *)(local_28 + 0xc) == 4) break;
          FUN_0053c080(param_2 + 0x238,local_28,0);
          iVar8 = FUN_0053c2e0(&local_20,&local_28,&local_30);
          if (iVar8 != 0) goto LAB_003dbab4;
        }
      }
LAB_003dbab4:
      plVar20 = *(long **)(*(long *)(param_1 + 0x1c) + 0x88);
      if (plVar20 == (long *)0x0) {
        return lVar23;
      }
      uVar27 = 0;
      while (((*(ushort *)((long)plVar20 + 0x5a) & 0x180) != 0x100 ||
             (iVar8 = FUN_003ded40(param_2,*(undefined8 *)(lVar19 + (ulong)uVar27 * 8),
                                   *(undefined8 *)(*(long *)(param_1 + 0xc) + (ulong)uVar27 * 8)),
             iVar8 != 0))) {
        plVar20 = (long *)*plVar20;
        uVar27 = uVar27 + 1;
        if (plVar20 == (long *)0x0) {
          return lVar23;
        }
      }
      return 0;
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
      iVar8 = FUN_003dfc20(param_1,param_2,1);
      if (iVar8 == 0) {
        return 0;
      }
      puVar33 = (ushort *)**(undefined8 **)(param_1 + 0xc);
      if ((*puVar33 & 0x1ff) == 0x22) {
        if (((*(int *)(puVar33 + 0x18) != 0x31) ||
            (puVar35 = (ushort *)**(undefined8 **)(puVar33 + 0xc), (*puVar35 & 0x1ff) != 0x21)) ||
           (*(int *)(puVar35 + 0x18) != 4)) goto LAB_003db550;
      }
      else {
        if (((*puVar33 & 0x1ff) != 0x21) || (*(int *)(puVar33 + 0x18) != 4)) goto LAB_003db550;
        puVar35 = puVar33;
      }
      puVar35 = (ushort *)FUN_003f4640(*(undefined8 *)(param_2 + 0x18),puVar35);
      if (puVar35 == (ushort *)0x0) {
        return 0;
      }
      if (((((*puVar35 & 0x1ff) == 0x21) && (*(int *)(puVar35 + 0x18) == 4)) &&
          (puVar39 = (ushort *)**(undefined8 **)(puVar35 + 0xc), (*puVar39 & 0x1ff) == 0x21)) &&
         (*(int *)(puVar39 + 0x18) == 4)) {
        puVar36 = puVar35;
        puVar35 = puVar39;
        while( true ) {
          FUN_004cdbe0(*(undefined8 *)(puVar36 + 0x1c),*(undefined8 *)(puVar36 + 0x20),
                       *(undefined8 *)(puVar35 + 0x1c),*(undefined8 *)(puVar35 + 0x20),&local_20);
          *(long *)(puVar35 + 0x1c) = local_20;
          *(undefined8 *)(puVar35 + 0x20) = uStack_18;
          FUN_003f5c00(puVar35,puVar36);
          if ((((*puVar35 & 0x1ff) != 0x21) || (*(int *)(puVar35 + 0x18) != 4)) ||
             ((puVar39 = (ushort *)**(undefined8 **)(puVar35 + 0xc), (*puVar39 & 0x1ff) != 0x21 ||
              (*(int *)(puVar39 + 0x18) != 4)))) break;
          puVar36 = puVar35;
          puVar35 = puVar39;
        }
      }
      lVar19 = FUN_003dec60(puVar35,param_2,1,0);
      if (lVar19 == 0) {
        return 0;
      }
      FUN_003e2ce0(puVar33);
      uVar9 = FUN_003e36c0();
      uVar13 = FUN_0050b420(2,2,1);
      thunk_FUN_003f8808(*(undefined8 *)(puVar33 + 4));
      iVar8 = FUN_003f9600();
      lVar23 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                            (long)iVar8,1,2);
      if (lVar23 == 0) {
        return 0;
      }
      if (((*puVar33 & 0x1ff) == 0x22) && (*(int *)(puVar33 + 0x18) == 0x31)) {
        lVar24 = FUN_003dd000(*(undefined8 *)(*(long *)(puVar33 + 0xc) + 8),param_2,0,0);
        if (lVar24 == 0) {
          return 0;
        }
        if (*(int *)(lVar24 + 0x48) == 0x43) {
          lVar24 = FUN_004cea40(lVar24,0);
          lVar24 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                (long)*(char *)((long)puVar35 + lVar24 + 0x38),1,2);
        }
        else {
          bVar2 = *(byte *)(*(long *)(puVar35 + 4) + 0x14);
          plVar20 = (long *)FUN_003d5880(*(undefined8 *)(param_2 + 0x20),(ulong)bVar2 << 3);
          if (plVar20 == (long *)0x0) {
            return 0;
          }
          lVar25 = 0;
          while ((uint)lVar25 < (uint)bVar2) {
            lVar26 = FUN_004ca5a0(*(long *)(param_2 + 0x10),
                                  *(undefined8 *)(*(long *)(param_2 + 0x10) + 0xa0),
                                  (long)*(char *)((long)puVar35 + lVar25 + 0x38),1,2);
            plVar20[lVar25] = lVar26;
            lVar25 = lVar25 + 1;
            if (lVar26 == 0) {
              return 0;
            }
          }
          iVar8 = FUN_004c09e0(*plVar20);
          snprintf((char *)&local_20,0x20,"const_swz_%d",iVar8);
          lVar25 = FUN_0050b220(*(undefined8 *)(param_2 + 0x10),&local_20,8,bVar2,1,(ulong)bVar2,
                                plVar20);
          if (lVar25 == 0) {
            return 0;
          }
          uVar17 = FUN_0050b440(3,8);
          lVar25 = FUN_004cc0e0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                uVar17,lVar25);
          if (lVar25 == 0) {
            return 0;
          }
          uVar32 = *(undefined8 *)(param_2 + 200);
          uVar31 = *(undefined8 *)(param_2 + 0x10);
          uVar18 = FUN_0050b4e0(*(undefined4 *)(*plVar20 + 0x44));
          lVar26 = FUN_004ca5a0(uVar31,uVar32,uVar18,1,2);
          if (lVar26 == 0) {
            return 0;
          }
          uVar27 = FUN_0050b460(*(undefined4 *)(lVar24 + 0x44));
          if ((uVar27 < 2) &&
             (lVar24 = FUN_004d1660(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                                    0x3c,0x10202,lVar24), lVar24 == 0)) {
            return 0;
          }
          lVar24 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xc,
                                *(undefined4 *)(lVar24 + 0x44),lVar24,lVar26);
          if (lVar24 == 0) {
            return 0;
          }
          lVar24 = FUN_004c0be0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x3c,
                                0x10302,lVar24);
          if (lVar24 == 0) {
            return 0;
          }
          lVar24 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,
                                uVar17,lVar25,lVar24);
          if (lVar24 == 0) {
            return 0;
          }
          lVar24 = FUN_004d1f80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xff,
                                uVar13,1,lVar24);
        }
      }
      else {
        lVar24 = FUN_004ca5a0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),
                              (long)(char)puVar35[0x1c],1,2);
      }
      if (lVar24 == 0) {
        return 0;
      }
      lVar23 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0xc,
                            *(undefined4 *)(lVar24 + 0x44),lVar24,lVar23);
      if (lVar23 == 0) {
        return 0;
      }
      uVar31 = *(undefined8 *)(param_2 + 0x10);
      uVar32 = *(undefined8 *)(param_2 + 200);
      uVar13 = FUN_0050b3c0(uVar13,3);
      lVar23 = FUN_004c0be0(uVar31,uVar32,0x3f,uVar13,lVar23);
      if (lVar23 == 0) {
        return 0;
      }
      lVar19 = FUN_004c0c80(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0,uVar9,
                            lVar19,lVar23);
      if (lVar19 == 0) {
        return 0;
      }
      **(long **)(param_2 + 0xe8) = lVar19;
LAB_003db550:
      iVar8 = FUN_0053bac0(param_2 + 0x1b8,param_1,&local_20);
      if (iVar8 == 0) {
        lVar19 = local_20;
        if (local_20 == 0) {
          return 0;
        }
      }
      else {
        lVar19 = FUN_003e3c40(param_2,param_1,*(undefined8 *)(param_2 + 0xe8));
        if (lVar19 == 0) {
          return 0;
        }
        if ((*(int *)(lVar19 + 0x48) == 0xe1) &&
           (iVar8 = FUN_0053bd20(param_2 + 0x1b8,param_1,lVar19), iVar8 != 0)) {
          return 0;
        }
      }
      lVar23 = FUN_003e2820(**(undefined8 **)(param_1 + 0xc));
      FUN_0053c080(param_2 + 0x238,*(undefined8 *)(lVar23 + 0x38),0);
      return lVar19;
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
      goto switchD_003da688_caseD_27;
    }
    break;
  case 0x2a:
    piVar22 = *(int **)(param_1 + 4);
    iVar8 = *piVar22;
    if (iVar8 == 0xc) goto switchD_003dabf0_caseD_bc;
    if (((*(int *)(param_1 + 10) == 1) && (**(long **)(param_1 + 0xc) != 0)) &&
       (lVar19 = *(long *)(**(long **)(param_1 + 0xc) + 8), lVar19 != 0)) {
      iVar8 = FUN_003f77e0(lVar19);
      piVar22 = *(int **)(param_1 + 4);
      if (iVar8 != 1) {
        iVar8 = *piVar22;
        goto LAB_003dac10;
      }
      uVar32 = **(undefined8 **)(param_1 + 0xc);
      if (*piVar22 == 0xb) {
        iVar8 = FUN_003f87e0();
        iVar14 = FUN_003f87c0(*(undefined8 *)(param_1 + 4));
        lVar19 = FUN_003d9340(param_2 + 8,param_2 + 0x18,*(undefined8 *)(*(long *)(param_1 + 4) + 8)
                              ,uVar32,param_1);
        if (lVar19 == 0) {
          return 0;
        }
        lVar23 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),1);
        if (lVar23 == 0) {
          return 0;
        }
        puVar28 = *(undefined8 **)(lVar23 + 0x38);
        uVar32 = FUN_0041ed80(0);
        *puVar28 = uVar32;
        lVar24 = FUN_003f90c0(*(undefined8 *)(param_2 + 8),
                              *(undefined8 *)(*(long *)(param_1 + 4) + 8),1);
        *(long *)(lVar23 + 8) = lVar24;
        if (lVar24 == 0) {
          return 0;
        }
        uVar9 = FUN_003f77e0(*(undefined8 *)(param_1 + 4));
        iVar15 = FUN_003f4ba0(param_1,uVar9,*(undefined8 *)(param_2 + 0x18));
        if (iVar15 == 0) {
          return 0;
        }
        if (iVar14 != 0) {
          uVar38 = 0;
          iVar30 = 0;
          iVar15 = 0;
          do {
            if (iVar8 != 0) {
              iVar16 = 0;
              do {
                if (iVar15 == iVar16) {
                  *(long *)(*(long *)(param_1 + 0xc) + uVar38 * 8) = lVar19;
                }
                else {
                  *(long *)(*(long *)(param_1 + 0xc) + (ulong)(uint)(iVar16 + iVar30) * 8) = lVar23;
                }
                iVar16 = iVar16 + 1;
              } while (iVar16 != iVar8);
            }
            iVar15 = iVar15 + 1;
            iVar30 = iVar30 + iVar8;
            uVar38 = (ulong)(uint)((int)uVar38 + iVar8 + 1);
          } while (iVar15 != iVar14);
        }
        piVar22 = *(int **)(param_1 + 4);
        iVar8 = *piVar22;
        goto LAB_003dac10;
      }
      uVar27 = (uint)*(byte *)(piVar22 + 5);
      if (1 < *(byte *)(piVar22 + 5)) {
        lVar19 = FUN_003d9340(param_2 + 8,param_2 + 0x18,piVar22,uVar32,param_1);
        if (lVar19 == 0) {
          return 0;
        }
        *param_1 = *param_1 & 0xfe00 | 0x21;
        param_1[0x18] = 4;
        param_1[0x19] = 0;
        FUN_004cd4c0(param_1 + 0x1c);
        memset(param_1 + 0x1c,0,(ulong)(uVar27 - 1) + 1);
        **(long **)(param_1 + 0xc) = lVar19;
        iVar8 = FUN_003dfc20(param_1,param_2,param_3);
        if (iVar8 == 0) {
          return 0;
        }
        goto LAB_003dba00;
      }
LAB_003dac1c:
      local_28 = (ulong)local_28._4_4_ << 0x20;
      local_20 = (ulong)local_20._4_4_ << 0x20;
      lVar19 = FUN_003de060(param_2,uVar27,&local_28,&local_20,param_1);
      if (lVar19 == 0) {
        return 0;
      }
    }
    else {
LAB_003dac10:
      if (iVar8 != 0xb) {
        uVar27 = (uint)*(byte *)(piVar22 + 5);
        goto LAB_003dac1c;
      }
      uVar32 = *(undefined8 *)(param_2 + 0x18);
      local_28 = (ulong)local_28._4_4_ << 0x20;
      local_20 = (ulong)local_20._4_4_ << 0x20;
      uVar9 = FUN_003f87c0();
      lVar19 = FUN_003f51a0(uVar32,uVar9);
      if (lVar19 == 0) {
        return 0;
      }
      uVar38 = 0;
      FUN_003f5c00(lVar19,param_1);
      if ((*(int *)(param_1 + 10) == 1) &&
         (lVar23 = **(long **)(param_1 + 0xc), **(int **)(lVar23 + 8) == 0xb)) {
        uVar27 = FUN_003f87c0();
        uVar10 = FUN_003f87e0(*(undefined8 *)(lVar23 + 8));
        uVar11 = FUN_003f87c0(*(undefined8 *)(lVar19 + 8));
        uVar12 = FUN_003f87e0(*(undefined8 *)(lVar19 + 8));
        if (uVar11 != 0) {
          uVar3 = uVar12 - uVar10;
          iVar8 = 0;
          lVar23 = 0;
          uVar34 = 0;
          do {
            if (uVar34 < uVar27) {
              uVar1 = uVar12;
              if (uVar10 < uVar12) {
                uVar1 = uVar10;
              }
              local_28 = local_28 & 0xffffffff00000000;
              local_20 = CONCAT44(local_20._4_4_,iVar8);
              lVar24 = FUN_003de060(param_2,uVar1,&local_28,&local_20,param_1);
              if (lVar24 == 0) {
                return 0;
              }
              if (uVar10 < uVar12) {
                uVar9 = thunk_FUN_003f8808(*(undefined8 *)(param_1 + 4));
                lVar25 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),uVar3);
                if (lVar25 == 0) {
                  return 0;
                }
                puVar28 = *(undefined8 **)(lVar25 + 0x38);
                uVar32 = FUN_0041ed80(0);
                *puVar28 = uVar32;
                lVar26 = 8;
                if (1 < uVar3) {
                  do {
                    *(undefined8 *)((long)*(undefined8 **)(lVar25 + 0x38) + lVar26) =
                         **(undefined8 **)(lVar25 + 0x38);
                    lVar26 = lVar26 + 8;
                  } while (lVar26 != ((ulong)(uVar3 - 2) + 2) * 8);
                }
                lVar26 = FUN_003f7380(*(undefined8 *)(param_2 + 8),1,uVar3,uVar9);
                *(long *)(lVar25 + 8) = lVar26;
                if (lVar26 == 0) {
                  return 0;
                }
                if (uVar10 <= uVar34) {
                  uVar32 = FUN_0041ed80(0x3ff0000000000000);
                  *(undefined8 *)(*(long *)(lVar25 + 0x38) + (ulong)(uVar34 - uVar10) * 8) = uVar32;
                }
                lVar24 = FUN_003f62c0(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 8),
                                      lVar24,lVar25,param_1);
                if (lVar24 == 0) {
                  return 0;
                }
              }
            }
            else {
              uVar9 = thunk_FUN_003f8808(*(undefined8 *)(param_1 + 4));
              lVar24 = FUN_003f50c0(*(undefined8 *)(param_2 + 0x18),uVar12);
              if (lVar24 == 0) {
                return 0;
              }
              puVar28 = *(undefined8 **)(lVar24 + 0x38);
              uVar32 = FUN_0041ed80(0);
              *puVar28 = uVar32;
              lVar25 = 8;
              if (1 < uVar12) {
                do {
                  *(undefined8 *)((long)*(undefined8 **)(lVar24 + 0x38) + lVar25) =
                       **(undefined8 **)(lVar24 + 0x38);
                  lVar25 = lVar25 + 8;
                } while (lVar25 != ((ulong)(uVar12 - 2) + 2) * 8);
              }
              lVar25 = FUN_003f7380(*(undefined8 *)(param_2 + 8),1,uVar12,uVar9);
              *(long *)(lVar24 + 8) = lVar25;
              if (lVar25 == 0) {
                return 0;
              }
              uVar32 = FUN_0041ed80(0x3ff0000000000000);
              *(undefined8 *)(*(long *)(lVar24 + 0x38) + lVar23) = uVar32;
            }
            uVar34 = uVar34 + 1;
            *(long *)(*(long *)(lVar19 + 0x18) + lVar23) = lVar24;
            iVar8 = iVar8 + uVar10;
            lVar23 = lVar23 + 8;
          } while (uVar34 != uVar11);
        }
      }
      else {
        while( true ) {
          uVar27 = FUN_003f87c0(*(undefined8 *)(param_1 + 4));
          if (uVar27 <= (uint)uVar38) break;
          uVar9 = FUN_003f87e0(*(undefined8 *)(param_1 + 4));
          lVar23 = FUN_003de060(param_2,uVar9,&local_28,&local_20,param_1);
          if (lVar23 == 0) {
            return 0;
          }
          *(long *)(*(long *)(lVar19 + 0x18) + uVar38 * 8) = lVar23;
          uVar38 = (ulong)((uint)uVar38 + 1);
        }
      }
    }
    iVar8 = FUN_003dfc20(lVar19,param_2,param_3);
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_0053bac0(param_2 + 0x1b8,lVar19,&local_20);
    if (iVar8 != 0) {
      lVar23 = FUN_003e3c40(param_2,lVar19,*(undefined8 *)(param_2 + 0xe8));
      if (lVar23 == 0) {
        return 0;
      }
      if (*(int *)(lVar23 + 0x48) != 0xe1) {
        return lVar23;
      }
      iVar8 = FUN_0053bd20(param_2 + 0x1b8,lVar19,lVar23);
      goto joined_r0x003daca0;
    }
    goto LAB_003da898;
  case 0x2e:
    if (param_3 != 0) {
LAB_003dacac:
      do {
        while( true ) {
          param_1 = (ushort *)**(undefined8 **)(param_1 + 0xc);
          uVar7 = *param_1 & 0x1ff;
          if (uVar7 != 0x21) break;
          if (*(int *)(param_1 + 0x18) != 4) {
            lVar19 = FUN_003dd000(param_1,param_2,param_3,0);
            return lVar19;
          }
        }
        if (uVar7 == 0x22) {
          if ((*(int *)(param_1 + 0x18) != 0x31) || (*(long *)(*(long *)(param_1 + 4) + 8) != 0))
          goto LAB_003daf78;
        }
        else {
          if (uVar7 != 0x2e) {
LAB_003daf78:
            lVar19 = FUN_003dd000(param_1,param_2,param_3,0);
            return lVar19;
          }
          if (*(int *)(param_1 + 0x18) != 0x31) goto LAB_003dacac;
        }
        lVar19 = FUN_003dd000(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),param_2,0,0);
        if (lVar19 == 0) {
          return 0;
        }
      } while( true );
    }
    break;
  case 0x30:
    cVar5 = FUN_003f68a0(*(undefined4 *)(param_1 + 0x18));
    if (cVar5 != '\0') goto switchD_003dabf0_caseD_bc;
  }
  iVar8 = FUN_003dfc20(param_1,param_2,param_3);
  if (iVar8 != 0) {
    iVar8 = FUN_0053bac0(param_2 + 0x1b8,param_1,&local_20);
    if (iVar8 == 0) {
      lVar19 = local_20;
      if (local_20 != 0) goto LAB_003da650;
    }
    else {
      lVar19 = FUN_003e3c40(param_2,param_1,*(undefined8 *)(param_2 + 0xe8));
      if ((lVar19 != 0) &&
         ((*(int *)(lVar19 + 0x48) != 0xe1 ||
          (iVar8 = FUN_0053bd20(param_2 + 0x1b8,param_1,lVar19), iVar8 == 0)))) {
LAB_003da650:
        if ((ushort)((*param_1 & 0x1ff) - 0x28) < 2) {
          FUN_003d92a0(param_2);
          return lVar19;
        }
        return lVar19;
      }
    }
  }
  return 0;
}

