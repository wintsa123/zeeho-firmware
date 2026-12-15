// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004394d0
// address: 0x4394d0
// body: available
// range: 0x4394d0-0x439c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004394d0(long param_1,uint param_2,void *param_3,undefined8 param_4,void *param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  ulong uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined *puVar15;
  int iVar16;
  int in_stack_00000000;
  byte local_20;
  undefined1 local_1f;
  ushort local_1e;
  byte local_18 [2];
  ushort local_16;
  undefined1 uStack_10;
  undefined1 local_f;
  undefined1 local_c;
  byte local_b;
  byte local_a;
  undefined1 local_9;
  undefined1 uStack_8;
  undefined1 local_7;
  byte local_4;
  ushort local_2;
  
  param_2 = param_2 & 0xff;
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3)) {
LAB_00439bcc:
    pcVar11 = *(code **)(param_1 + 0x98);
    if ((0x30 < param_2) ||
       (puVar15 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar15 == (undefined *)0x0)) {
      puVar15 = (undefined *)FUN_00436b24(param_2);
    }
    (*pcVar11)(param_1," [|%s]",puVar15);
LAB_00439910:
    param_3 = (void *)0x0;
  }
  else {
    memcpy(&local_20,param_3,4);
    param_3 = (void *)((long)param_3 + 4);
    uVar13 = 2;
    FUN_00436a90(param_1,&DAT_004886af,local_1f);
    uVar12 = ((uint)(local_1e >> 8) | (local_1e & 0xff00ff) << 8) - 4;
    (**(code **)(param_1 + 0x98))(param_1," len=%d",uVar12);
    do {
      if (uVar12 < 4) {
LAB_00439b88:
        pcVar11 = *(code **)(param_1 + 0x98);
        if ((0x30 < param_2) ||
           (puVar15 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar15 == (undefined *)0x0
           )) {
          puVar15 = (undefined *)FUN_00436b24(param_2);
        }
        (*pcVar11)(param_1," [|%s]",puVar15);
        return (void *)((long)param_3 + (ulong)uVar12);
      }
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3))
      goto LAB_00439bcc;
      memcpy(&local_20,param_3,4);
      uVar2 = (uint)(local_1e >> 8) | (local_1e & 0xff00ff) << 8;
      uVar10 = (ulong)uVar2;
      if (uVar2 < 5) goto LAB_00439bcc;
      if (uVar12 < uVar2) goto LAB_00439b88;
      if ((*(ulong *)(param_1 + 0x80) < uVar10) ||
         ((void *)(*(ulong *)(param_1 + 0x80) - uVar10) < param_3)) goto LAB_00439bcc;
      (**(code **)(param_1 + 0x98))(param_1,"\n");
      for (iVar5 = 0; iVar5 <= in_stack_00000000; iVar5 = iVar5 + 1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00489c2d);
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
      if (uVar13 == 2) {
        if ((*(ulong *)(param_1 + 0x80) < 8) || ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3)
           ) {
LAB_00439b14:
          pcVar6 = "p";
          pcVar11 = *(code **)(param_1 + 0x98);
LAB_00439a38:
          (*pcVar11)(param_1," [|%s]",pcVar6);
          goto LAB_00439910;
        }
        memcpy(&uStack_10,param_3,8);
        uVar13 = uVar2 - 4;
        FUN_00436a90(param_1,&DAT_004a71a2,local_f);
        uVar4 = local_c;
        pcVar11 = *(code **)(param_1 + 0x98);
        if ((4 < local_b) ||
           (lVar7 = *(long *)(&DAT_00484aa0 + (long)(int)(uint)local_b * 8), lVar7 == 0)) {
          lVar7 = FUN_00436b24();
        }
        param_3 = (void *)((long)param_3 + 8);
        (*pcVar11)(param_1," #%u protoid=%s transform=%d len=%u",uVar4,lVar7,local_9,uVar2);
        if (local_a == 0) {
LAB_004396f8:
          uVar14 = 3;
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            if (uVar13 < 4) goto LAB_00439af0;
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3)) goto LAB_00439b14;
            memcpy(local_18,param_3,4);
            uVar3 = (uint)(local_16 >> 8) | (local_16 & 0xff00ff) << 8;
            uVar10 = (ulong)uVar3;
            if (uVar3 < 5) goto LAB_00439b14;
            if (uVar13 < uVar3) goto LAB_00439af0;
            if ((*(ulong *)(param_1 + 0x80) < uVar10) ||
               ((void *)(*(ulong *)(param_1 + 0x80) - uVar10) < param_3)) goto LAB_00439b14;
            (**(code **)(param_1 + 0x98))(param_1,"\n");
            for (iVar16 = 0; iVar16 < in_stack_00000000 + 2; iVar16 = iVar16 + 1) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00489c2d);
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
            if (uVar14 == 3) {
              if ((*(ulong *)(param_1 + 0x80) < 8) ||
                 ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3)) {
LAB_00439a2c:
                pcVar11 = *(code **)(param_1 + 0x98);
                pcVar6 = "t";
                goto LAB_00439a38;
              }
              memcpy(&uStack_8,param_3,8);
              FUN_00436a90(param_1,"t",local_7);
              uVar14 = (uint)(local_2 >> 8) | (local_2 & 0xff00ff) << 8;
              switch(local_4) {
              case 1:
                if ((0xc < uVar14) ||
                   (puVar9 = *(undefined **)(&DAT_00485628 + (long)(int)uVar14 * 8),
                   puVar9 == (undefined *)0x0)) {
                  puVar9 = (undefined *)FUN_00436b24();
                  lVar7 = 0xf;
                  puVar15 = &UNK_00485840;
                  goto LAB_00439884;
                }
                lVar7 = 0xf;
                puVar15 = &UNK_00485840;
                goto LAB_00439888;
              case 2:
                if (uVar14 < 5) {
                  puVar15 = &DAT_00486740;
LAB_0043992c:
                  puVar9 = *(undefined **)(puVar15 + (long)(int)uVar14 * 8);
LAB_00439930:
                  if (puVar9 != (undefined *)0x0) {
                    lVar7 = 0;
                    puVar15 = (undefined *)0x0;
                    goto LAB_00439888;
                  }
                }
                break;
              case 3:
                if (uVar14 < 6) {
                  puVar15 = &DAT_00486768;
                  goto LAB_0043992c;
                }
                break;
              case 4:
                if (uVar14 < 0x13) {
                  puVar15 = &DAT_00484ae8;
                  goto LAB_0043992c;
                }
                break;
              case 5:
                if (uVar14 < 2) {
                  puVar9 = (&PTR_s_no_esn_00486798)[(int)uVar14];
                  goto LAB_00439930;
                }
                break;
              default:
                lVar7 = 0;
                puVar15 = (undefined *)0x0;
                goto LAB_00439998;
              }
              puVar9 = (undefined *)FUN_00436b24();
              lVar7 = 0;
              puVar15 = (undefined *)0x0;
LAB_00439884:
              if (puVar9 == (undefined *)0x0) {
LAB_00439998:
                pcVar11 = *(code **)(param_1 + 0x98);
                if ((5 < local_4) ||
                   (lVar8 = *(long *)(&DAT_004867a8 + (long)(int)(uint)local_4 * 8), lVar8 == 0)) {
                  lVar8 = FUN_00436b24();
                }
                (*pcVar11)(param_1," #%u type=%s id=%u ",iVar5,lVar8,local_2);
              }
              else {
LAB_00439888:
                pcVar11 = *(code **)(param_1 + 0x98);
                if ((5 < local_4) ||
                   (lVar8 = *(long *)(&DAT_004867a8 + (long)(int)(uint)local_4 * 8), lVar8 == 0)) {
                  lVar8 = FUN_00436b24();
                }
                (*pcVar11)(param_1," #%u type=%s id=%s ",iVar5,lVar8,puVar9);
              }
              pvVar1 = (void *)((long)param_3 + uVar10);
              param_3 = (void *)((long)param_3 + 8);
              while (param_3 < param_5 && param_3 < pvVar1) {
                if (puVar15 == (undefined *)0x0 || lVar7 == 0) {
                  param_3 = (void *)FUN_00436928(param_1,param_3,pvVar1);
                }
                else {
                  param_3 = (void *)FUN_00436708(param_1,param_3,pvVar1,puVar15,lVar7);
                }
                if (param_3 == (void *)0x0) goto LAB_00439a2c;
              }
              if (param_5 < pvVar1) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bd);
              }
              if (param_3 == (void *)0x0) goto LAB_00439910;
            }
            else {
              pcVar11 = *(code **)(param_1 + 0x98);
              if ((0x30 < uVar14) ||
                 (puVar15 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar14],
                 puVar15 == (undefined *)0x0)) {
                puVar15 = (undefined *)FUN_00436b24(uVar14);
              }
              param_3 = (void *)((long)param_3 + uVar10);
              (*pcVar11)(param_1,&DAT_00494094,puVar15);
            }
            (**(code **)(param_1 + 0x98))(param_1,")");
            uVar14 = (uint)local_18[0];
            uVar13 = uVar13 - uVar3;
          } while (uVar14 != 0);
        }
        else {
          if (local_a <= uVar13) {
            (**(code **)(param_1 + 0x98))(param_1," spi=");
            iVar5 = FUN_004365f0(param_1,param_3,local_a);
            if (iVar5 == 0) goto LAB_00439b14;
            uVar13 = uVar13 - local_a;
            param_3 = (void *)((long)param_3 + (ulong)local_a);
            goto LAB_004396f8;
          }
LAB_00439af0:
          param_3 = (void *)((long)param_3 + (ulong)uVar13);
          (**(code **)(param_1 + 0x98))(param_1," [|%s]",&DAT_004a71a2);
        }
        if (param_3 == (void *)0x0) {
          return (void *)0x0;
        }
      }
      else {
        pcVar11 = *(code **)(param_1 + 0x98);
        if ((0x30 < uVar13) ||
           (puVar15 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar13], puVar15 == (undefined *)0x0)
           ) {
          puVar15 = (undefined *)FUN_00436b24(uVar13);
        }
        param_3 = (void *)((long)param_3 + uVar10);
        (*pcVar11)(param_1,&DAT_00494094,puVar15);
      }
      uVar12 = uVar12 - uVar2;
      (**(code **)(param_1 + 0x98))(param_1,")");
      uVar13 = (uint)local_20;
    } while (uVar13 != 0);
  }
  return param_3;
}

