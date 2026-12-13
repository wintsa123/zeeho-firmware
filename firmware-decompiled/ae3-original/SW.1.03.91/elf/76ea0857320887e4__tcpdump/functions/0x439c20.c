// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00439c20
// address: 0x439c20
// body: available
// range: 0x439c20-0x43a5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00439c20(long param_1,void *param_2,uint param_3,byte *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  char *pcVar3;
  ushort uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  char *pcVar12;
  undefined *puVar13;
  size_t sVar14;
  void *__src;
  code *pcVar15;
  undefined1 uVar16;
  void *pvVar17;
  byte local_38 [2];
  ushort local_36;
  undefined1 auStack_30 [2];
  ushort local_2e;
  undefined1 uStack_28;
  undefined1 local_27;
  ushort local_26;
  int local_24;
  undefined1 auStack_20 [8];
  byte abStack_18 [8];
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  int local_c;
  uint local_8;
  
  __src = (void *)((long)param_2 + 0x1c);
  if (*(void **)(param_1 + 0x80) < __src) {
    (**(code **)(param_1 + 0x98))(param_1,"[|isakmp]");
    return;
  }
  memcpy(auStack_20,param_2,0x1c);
  (**(code **)(param_1 + 0x98))(param_1,"isakmp");
  bVar5 = local_f >> 4;
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00487f8b,bVar5,local_f & 0xf);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1," msgid ");
    FUN_0043659c(param_1,&local_c,4);
  }
  if (1 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))(param_1," cookie ");
    FUN_0043659c(param_1,auStack_20,8);
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e3dc);
    FUN_0043659c(param_1,abStack_18);
  }
  (**(code **)(param_1 + 0x98))(param_1,":");
  if (bVar5 == 1) {
    pvVar17 = *(void **)(param_1 + 0x80);
    if (local_c == 0) {
      (**(code **)(param_1 + 0x98))(param_1," phase %d",1);
      uVar16 = 1;
    }
    else {
      uVar16 = 2;
      (**(code **)(param_1 + 0x98))(param_1," phase %d/others",2);
    }
    iVar8 = FUN_00436abc(auStack_20);
    if (iVar8 < 0) {
      pbVar10 = abStack_18;
      do {
        pbVar9 = pbVar10 + 1;
        if (*pbVar10 != 0) goto LAB_0043a238;
        pbVar10 = pbVar9;
      } while (pbVar9 != &local_10);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048ec4a);
      if (param_4 != (byte *)0x0) {
        iVar8 = FUN_00436abc(auStack_20);
        uVar6 = DAT_006072ac;
        if (iVar8 < 0) {
          if (*param_4 >> 4 == 4) {
            *(undefined4 *)(&DAT_00606f30 + (long)(int)DAT_006072ac * 0x2c) = 4;
            memcpy((void *)((long)(int)uVar6 * 0x2c + 0x606f34),param_4 + 0xc,4);
            sVar14 = 4;
            param_4 = param_4 + 0x10;
          }
          else {
            if (*param_4 >> 4 != 6) goto LAB_00439f14;
            *(undefined4 *)(&DAT_00606f30 + (long)(int)DAT_006072ac * 0x2c) = 6;
            memcpy((void *)((long)(int)uVar6 * 0x2c + 0x606f34),param_4 + 8,0x10);
            sVar14 = 0x10;
            param_4 = param_4 + 0x18;
          }
          memcpy((void *)((long)(int)DAT_006072ac * 0x2c + 0x606f44),param_4,sVar14);
          memcpy(&DAT_00606f28 + (long)(int)DAT_006072ac * 0x2c,auStack_20,8);
          DAT_006072ac = (int)(DAT_006072ac + 1) % 0x14;
        }
        else {
          DAT_006072ac = (iVar8 + 1U) % 0x14;
        }
      }
    }
    else {
      if (param_4 == (byte *)0x0) {
LAB_0043a238:
        puVar13 = &DAT_0047d703;
        pcVar15 = *(code **)(param_1 + 0x98);
      }
      else {
        if (*param_4 >> 4 != 4) {
          if (*param_4 >> 4 == 6) {
            if (*(int *)(&DAT_00606f30 + (long)iVar8 * 0x2c) == 6) {
              pbVar10 = param_4 + 8;
              sVar14 = 0x10;
              goto LAB_0043a194;
            }
          }
          else {
LAB_0043a110:
            if (*param_4 >> 4 == 4) goto LAB_0043a1ec;
            if (*param_4 >> 4 != 6) goto LAB_0043a238;
          }
          if (*(int *)(&DAT_00606f30 + (long)iVar8 * 0x2c) == 6) {
            sVar14 = 0x10;
            param_4 = param_4 + 8;
LAB_0043a220:
            iVar8 = memcmp(param_4,(void *)((long)iVar8 * 0x2c + 0x606f44),sVar14);
            if (iVar8 == 0) {
              puVar13 = &DAT_00487fbe;
              pcVar15 = *(code **)(param_1 + 0x98);
              goto LAB_0043a1a8;
            }
          }
          goto LAB_0043a238;
        }
        if (*(int *)(&DAT_00606f30 + (long)iVar8 * 0x2c) != 4) {
LAB_0043a1ec:
          if (*(int *)(&DAT_00606f30 + (long)iVar8 * 0x2c) == 4) {
            param_4 = param_4 + 0xc;
            sVar14 = 4;
            goto LAB_0043a220;
          }
          goto LAB_0043a238;
        }
        pbVar10 = param_4 + 0xc;
        sVar14 = 4;
LAB_0043a194:
        iVar7 = memcmp(pbVar10,(void *)((long)iVar8 * 0x2c + 0x606f34),sVar14);
        if (iVar7 != 0) goto LAB_0043a110;
        pcVar15 = *(code **)(param_1 + 0x98);
        puVar13 = &DAT_0048ec4a;
      }
LAB_0043a1a8:
      (*pcVar15)(param_1,puVar13);
    }
LAB_00439f14:
    pcVar15 = *(code **)(param_1 + 0x98);
    if ((0x25 < local_e) ||
       (puVar13 = (&PTR_s_none_00497a0b_0xb_004867d8)[(int)(uint)local_e],
       puVar13 == (undefined *)0x0)) {
      puVar13 = (undefined *)FUN_00436b24();
    }
    (*pcVar15)(param_1,&DAT_00475c00,puVar13);
    if (local_d != 0) {
      pcVar12 = "";
      if ((local_d & 1) != 0) {
        pcVar12 = "E";
      }
      pcVar3 = "";
      if ((local_d & 2) != 0) {
        pcVar3 = "C";
      }
      (**(code **)(param_1 + 0x98))(param_1,"[%s%s]",pcVar12,pcVar3);
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0043a2a0;
    (**(code **)(param_1 + 0x98))(param_1,":");
    if ((local_d & 1) == 0) {
      if (__src <= pvVar17) {
        FUN_00436b64(param_1,local_10,__src,pvVar17,uVar16,0,0,0);
        goto LAB_0043a2a0;
      }
      uVar6 = (uint)local_10;
      pcVar15 = *(code **)(param_1 + 0x98);
      if ((0x30 < uVar6) ||
         (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar6], puVar13 == (undefined *)0x0))
      goto LAB_0043a274;
      goto LAB_0043a314;
    }
    pcVar15 = *(code **)(param_1 + 0x98);
    uVar6 = (uint)local_10;
    if ((0x30 < local_10) ||
       (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar6], puVar13 == (undefined *)0x0))
    goto LAB_00439fdc;
LAB_00439e78:
    pcVar12 = " [encrypted %s]";
  }
  else {
    if (bVar5 != 2) {
      return;
    }
    pvVar17 = *(void **)(param_1 + 0x80);
    if (local_c == 0) {
      uVar16 = 1;
      (**(code **)(param_1 + 0x98))(param_1," parent_sa");
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," child_sa ");
      uVar16 = 2;
    }
    pcVar15 = *(code **)(param_1 + 0x98);
    if ((0x25 < local_e) ||
       (puVar13 = (&PTR_s_none_00497a0b_0xb_004867d8)[(int)(uint)local_e],
       puVar13 == (undefined *)0x0)) {
      puVar13 = (undefined *)FUN_00436b24();
    }
    (*pcVar15)(param_1,&DAT_00475c00,puVar13);
    if (local_d != 0) {
      puVar13 = &DAT_004a83e6;
      if ((local_d & 8) != 0) {
        puVar13 = &DAT_0048ec4b;
      }
      puVar1 = &DAT_004a83e6;
      if ((local_d & 0x10) != 0) {
        puVar1 = &DAT_0048deee;
      }
      puVar2 = &DAT_004a83e6;
      if ((local_d & 0x20) != 0) {
        puVar2 = &DAT_00487fbf;
      }
      (**(code **)(param_1 + 0x98))(param_1,"[%s%s%s]",puVar13,puVar1,puVar2);
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0043a2a0;
    (**(code **)(param_1 + 0x98))(param_1,":");
    uVar6 = (uint)local_10;
    if ((local_d & 1) != 0) {
      pcVar15 = *(code **)(param_1 + 0x98);
      if ((0x30 < local_10) ||
         (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)(uint)local_10],
         puVar13 == (undefined *)0x0)) {
LAB_00439fdc:
        puVar13 = (undefined *)FUN_00436b24(uVar6);
      }
      goto LAB_00439e78;
    }
    if (__src <= pvVar17) {
      while (uVar6 != 0) {
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < __src))
        {
LAB_0043a5b4:
          pcVar15 = *(code **)(param_1 + 0x98);
          if ((0x30 < uVar6) ||
             (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar6], puVar13 == (undefined *)0x0
             )) goto LAB_0043a274;
          goto LAB_0043a314;
        }
        memcpy(local_38,__src,4);
        uVar11 = (ulong)((uint)(local_36 >> 8) | (local_36 & 0xff00ff) << 8);
        if ((*(ulong *)(param_1 + 0x80) < uVar11) ||
           ((void *)(*(ulong *)(param_1 + 0x80) - uVar11) < __src)) goto LAB_0043a5b4;
        (**(code **)(param_1 + 0x98))(param_1,"\n");
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00489c2d);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < __src))
        {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00487a43);
LAB_0043a424:
          __src = (void *)0x0;
        }
        else {
          memcpy(auStack_30,__src,4);
          uVar4 = local_2e >> 8 | local_2e << 8;
          if (uVar4 < 5) goto LAB_0043a424;
          if (uVar6 == 0x2e) {
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (__src <= (void *)(*(ulong *)(param_1 + 0x80) - 4))) {
              memcpy(&uStack_28,__src,4);
              FUN_00436a90(param_1,&DAT_00488018,local_27);
              local_24 = ((uint)(local_26 >> 8) | (local_26 & 0xff00ff) << 8) - 4;
              (**(code **)(param_1 + 0x98))(param_1," len=%d",local_24);
              if ((2 < *(int *)(param_1 + 0x28)) && (4 < local_24)) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                iVar8 = FUN_004365f0(param_1,(long)__src + 4U,(long)local_24);
                if (iVar8 == 0) goto LAB_0043a40c;
              }
              if ((((0 < local_24) || (local_24 == 0)) &&
                  ((ulong)(long)local_24 <= *(ulong *)(param_1 + 0x80))) &&
                 ((long)__src + 4U <= *(ulong *)(param_1 + 0x80) - (long)local_24))
              goto LAB_0043a424;
            }
LAB_0043a40c:
            (**(code **)(param_1 + 0x98))(param_1," [|%s]",&DAT_00488018);
            goto LAB_0043a424;
          }
          if ((uVar6 < 0x31) && (*(code **)(&DAT_00484790 + (long)(int)uVar6 * 8) != (code *)0x0)) {
            __src = (void *)(**(code **)(&DAT_00484790 + (long)(int)uVar6 * 8))
                                      (param_1,uVar6,__src,uVar4,pvVar17,uVar16,0,0,1);
          }
          else {
            pcVar15 = *(code **)(param_1 + 0x98);
            if ((0x30 < uVar6) ||
               (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)uVar6],
               puVar13 == (undefined *)0x0)) {
              puVar13 = (undefined *)FUN_00436b24(uVar6);
            }
            __src = (void *)((long)__src + (ulong)uVar4);
            (*pcVar15)(param_1,&DAT_00494094,puVar13);
          }
        }
        (**(code **)(param_1 + 0x98))(param_1,")");
        if (__src == (void *)0x0) break;
        uVar6 = (uint)local_38[0];
      }
      goto LAB_0043a2a0;
    }
    pcVar15 = *(code **)(param_1 + 0x98);
    if ((0x30 < local_10) ||
       (puVar13 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)(uint)local_10],
       puVar13 == (undefined *)0x0)) {
LAB_0043a274:
      puVar13 = (undefined *)FUN_00436b24(uVar6);
    }
LAB_0043a314:
    pcVar12 = " [|%s]";
  }
  (*pcVar15)(param_1,pcVar12,puVar13);
LAB_0043a2a0:
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (uVar6 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8,
     uVar6 = uVar6 >> 0x10 | uVar6 << 0x10, param_3 != uVar6)) {
    (**(code **)(param_1 + 0x98))(param_1," (len mismatch: isakmp %u/ip %u)",uVar6,param_3);
  }
  return;
}

