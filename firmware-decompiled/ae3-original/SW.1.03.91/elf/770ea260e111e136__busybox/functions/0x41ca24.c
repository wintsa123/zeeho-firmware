// 功能：功能未能确认；可见对 ioctl、close 的调用。
// rea decompile_all
// name: FUN_0041ca24
// address: 0x41ca24
// body: available
// range: 0x41ca24-0x41d22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041ca24(long param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  long lVar7;
  FILE *__stream;
  size_t sVar8;
  undefined **ppuVar9;
  long lVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined2 *puVar13;
  char *param1;
  int local_98;
  uint local_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  char acStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  char acStack_50 [40];
  char acStack_28 [5];
  char acStack_23 [5];
  char acStack_1e [5];
  char cStack_19;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 auStack_e [6];
  undefined8 local_8;
  
  pcVar11 = (char *)(param_1 + 0x10);
  iVar3 = FUN_00409210(2,2,0);
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x8913,acStack_28);
  if (iVar4 < 0) {
    close(iVar3);
    if (*DAT_004be030 == 0x13) {
      pcVar5 = "Device not found";
    }
    else {
      pcVar5 = strerror(*DAT_004be030);
    }
    FUN_00408420("%s: error fetching interface information: %s",pcVar11,pcVar5);
    return 0xffffffff;
  }
  *(undefined2 *)(param_1 + 0x22) = local_18;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  memset((void *)(param_1 + 0x28),0,0x80);
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x8927,acStack_28);
  if (-1 < iVar4) {
    *(ulong *)(param_1 + 0x88) = CONCAT26(uStack_10,CONCAT42(uStack_14,uStack_16));
  }
  *(undefined2 *)(param_1 + 0x20) = local_18;
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x891d,acStack_28);
  if (-1 < iVar4) {
    *(uint *)(param_1 + 0x28) = CONCAT22(uStack_16,local_18);
  }
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x8921,acStack_28);
  if (-1 < iVar4) {
    *(uint *)(param_1 + 0x2c) = CONCAT22(uStack_16,local_18);
  }
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x8970,acStack_28);
  if (iVar4 == 0) {
    *(ulong *)(param_1 + 0x30) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    *(ulong *)(param_1 + 0x38) = CONCAT62(auStack_e,uStack_10);
    *(undefined8 *)(param_1 + 0x40) = local_8;
  }
  FUN_00408544(acStack_28,pcVar11);
  iVar4 = ioctl(iVar3,0x8942,acStack_28);
  if (-1 < iVar4) {
    *(uint *)(param_1 + 0x24) = CONCAT22(uStack_16,local_18);
  }
  FUN_00408544(acStack_28,pcVar11);
  local_18 = 2;
  iVar4 = ioctl(iVar3,0x8915,acStack_28);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 1;
    *(ulong *)(param_1 + 0x48) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    *(ulong *)(param_1 + 0x50) = CONCAT62(auStack_e,uStack_10);
    FUN_00408544(acStack_28,pcVar11);
    iVar4 = ioctl(iVar3,0x8917,acStack_28);
    if (-1 < iVar4) {
      *(ulong *)(param_1 + 0x58) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      *(ulong *)(param_1 + 0x60) = CONCAT62(auStack_e,uStack_10);
    }
    FUN_00408544(acStack_28,pcVar11);
    iVar4 = ioctl(iVar3,0x8919,acStack_28);
    if (-1 < iVar4) {
      *(ulong *)(param_1 + 0x68) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      *(ulong *)(param_1 + 0x70) = CONCAT62(auStack_e,uStack_10);
    }
    FUN_00408544(acStack_28,pcVar11);
    iVar4 = ioctl(iVar3,0x891b,acStack_28);
    if (-1 < iVar4) {
      *(ulong *)(param_1 + 0x78) = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      *(ulong *)(param_1 + 0x80) = CONCAT62(auStack_e,uStack_10);
    }
  }
  close(iVar3);
  if ((*(ushort *)(param_1 + 0x22) & 1) == 0 && param_2 == 0) {
    return 0;
  }
  ppuVar6 = &PTR_PTR_004881e8;
  ppuVar9 = &PTR_PTR_004881e8;
  do {
    puVar12 = (undefined8 *)ppuVar9[-1];
    if (puVar12 == (undefined8 *)0x0) goto LAB_0041ccdc;
    ppuVar9 = ppuVar9 + 1;
  } while ((uint)*(ushort *)(param_1 + 0x48) != *(uint *)(puVar12 + 2));
  goto LAB_0041cd04;
  while (ppuVar6 = ppuVar6 + 1, *(int *)(puVar12 + 2) != 0) {
LAB_0041ccdc:
    puVar12 = (undefined8 *)ppuVar6[-1];
    if (puVar12 == (undefined8 *)0x0) break;
  }
LAB_0041cd04:
  uVar1 = *(ushort *)(param_1 + 0x20) & 0xfffd;
  lVar7 = FUN_0041c9f8();
  if (lVar7 == 0) {
    lVar7 = FUN_0041c9f8(0xffffffff);
  }
  printf("%-9s Link encap:%s  ",pcVar11,*(char **)(lVar7 + 8));
  if (*(code **)(lVar7 + 0x18) != (code *)0x0) {
    lVar10 = 0;
    do {
      if (*(int *)(lVar7 + 0x14) <= (int)lVar10) {
        if (*(int *)(lVar7 + 0x30) != 0) goto LAB_0041cd88;
        break;
      }
      lVar10 = lVar10 + 1;
    } while (*(char *)(param_1 + lVar10 + 0x87) == '\0');
    pcVar5 = (char *)(**(code **)(lVar7 + 0x18))();
    printf("HWaddr %s  ",pcVar5);
  }
LAB_0041cd88:
  if (((*(ushort *)(param_1 + 0x22) >> 0xd & 1) != 0) &&
     (printf("Media:%s",(&PTR_s_unknown_004882a8)[*(byte *)(param_1 + 0x44)]),
     (*(ushort *)(param_1 + 0x22) >> 0xe & 1) != 0)) {
    printf("(auto)");
  }
  putchar_unlocked(10);
  if (*(int *)(param_1 + 0xa8) != 0) {
    param1 = (char *)*puVar12;
    pcVar5 = (char *)(*(code *)puVar12[4])(param_1 + 0x48,1);
    printf("          %s addr:%s ",param1,pcVar5);
    if ((*(ushort *)(param_1 + 0x22) >> 4 & 1) != 0) {
      pcVar5 = (char *)(*(code *)puVar12[4])(param_1 + 0x58,1);
      printf(" P-t-P:%s ",pcVar5);
    }
    if ((*(ushort *)(param_1 + 0x22) >> 1 & 1) != 0) {
      pcVar5 = (char *)(*(code *)puVar12[4])(param_1 + 0x68,1);
      printf(" Bcast:%s ",pcVar5);
    }
    pcVar5 = (char *)(*(code *)puVar12[4])(param_1 + 0x78,1);
    printf(" Mask:%s\n",pcVar5);
  }
  __stream = (FILE *)FUN_004860d0("/proc/net/if_inet6");
  if (__stream != (FILE *)0x0) {
    while( true ) {
      iVar3 = fscanf(__stream,"%4s%4s%4s%4s%4s%4s%4s%4s %08x %02x %02x %02x %20s\n",acStack_28,
                     acStack_23,acStack_1e,&cStack_19,&uStack_14,(char *)((long)&uStack_10 + 1),
                     auStack_e + 4,(char *)((long)&local_8 + 3),auStack_8c,&local_98,&local_94,
                     auStack_90,acStack_88);
      if (iVar3 == -1) break;
      iVar3 = strcmp(acStack_88,pcVar11);
      if (iVar3 == 0) {
        sprintf(acStack_50,"%s:%s:%s:%s:%s:%s:%s:%s",acStack_28,acStack_23,acStack_1e,&cStack_19,
                (char *)&uStack_14,(char *)((long)&uStack_10 + 1),auStack_e + 4,
                (char *)((long)&local_8 + 3));
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        local_58 = 0;
        inet_pton(10,acStack_50,&uStack_68);
        local_70 = CONCAT62(local_70._2_6_,10);
        pcVar5 = (char *)FUN_0041c5c0(&local_70,1);
        printf("          inet6 addr: %s/%d",pcVar5,local_98);
        printf(" Scope:");
        uVar2 = local_94 & 0xf0;
        if (uVar2 == 0x20) {
          pcVar5 = "Link";
        }
        else if (uVar2 < 0x21) {
          if (uVar2 == 0) {
            pcVar5 = "Global";
          }
          else if (uVar2 == 0x10) {
            pcVar5 = "Host";
          }
          else {
LAB_0041d178:
            pcVar5 = "Unknown";
          }
        }
        else if (uVar2 == 0x40) {
          pcVar5 = "Site";
        }
        else {
          if (uVar2 != 0x80) goto LAB_0041d178;
          pcVar5 = "Compat";
        }
        puts(pcVar5);
      }
    }
    fclose(__stream);
  }
  printf("          ");
  if (*(short *)(param_1 + 0x22) == 0) {
    printf("[NO FLAGS] ");
  }
  else {
    pcVar11 = "UP";
    puVar13 = &DAT_0048a808;
    do {
      if ((*(ushort *)(param_1 + 0x22) & puVar13[-1]) != 0) {
        printf("%s ",pcVar11);
      }
      sVar8 = strlen(pcVar11);
      puVar13 = puVar13 + 1;
      pcVar11 = pcVar11 + sVar8 + 1;
    } while (*pcVar11 != '\0');
  }
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  printf(" MTU:%d  Metric:%d",*(int *)(param_1 + 0x2c),iVar3);
  putchar_unlocked(10);
  if (*(int *)(param_1 + 0xac) != 0) {
    printf("          ");
    printf("RX packets:%llu errors:%lu dropped:%lu overruns:%lu frame:%lu\n",
           *(ulonglong *)(param_1 + 0xb0),*(ulong *)(param_1 + 0xd0),*(ulong *)(param_1 + 0xe0),
           *(ulong *)(param_1 + 0x130),*(ulong *)(param_1 + 0x128));
    if (uVar1 == 0x101) {
      printf("             compressed:%lu\n",*(ulong *)(param_1 + 0xf8));
    }
    printf("          ");
    printf("TX packets:%llu errors:%lu dropped:%lu overruns:%lu carrier:%lu\n",
           *(ulonglong *)(param_1 + 0xb8),*(ulong *)(param_1 + 0xd8),*(ulong *)(param_1 + 0xe8),
           *(ulong *)(param_1 + 0x150),*(ulong *)(param_1 + 0x148));
    printf("          collisions:%lu ",*(ulong *)(param_1 + 0x108));
    if (uVar1 == 0x101) {
      printf("compressed:%lu ",*(ulong *)(param_1 + 0x100));
    }
    if (*(int *)(param_1 + 0x24) != -1) {
      printf("txqueuelen:%d ",*(int *)(param_1 + 0x24));
    }
    printf("\n          R");
    FUN_0041c8f4(*(undefined8 *)(param_1 + 0xc0),&DAT_0049f467);
    FUN_0041c8f4(*(undefined8 *)(param_1 + 200),&DAT_004a5bd8);
  }
  if (((*(char *)(param_1 + 0x42) != '\0') || (*(long *)(param_1 + 0x30) != 0)) ||
     ((*(uint *)(param_1 + 0x40) & 0xff00ffff) != 0)) {
    printf("          ");
    if (*(byte *)(param_1 + 0x42) != 0) {
      printf("Interrupt:%d ",(uint)*(byte *)(param_1 + 0x42));
    }
    if (0xff < *(ushort *)(param_1 + 0x40)) {
      printf("Base address:0x%lx ",(ulong)*(ushort *)(param_1 + 0x40));
    }
    if (*(ulong *)(param_1 + 0x30) != 0) {
      printf("Memory:%lx-%lx ",*(ulong *)(param_1 + 0x30),*(ulong *)(param_1 + 0x38));
    }
    if (*(byte *)(param_1 + 0x43) != 0) {
      printf("DMA chan:%x ",(uint)*(byte *)(param_1 + 0x43));
    }
    putchar_unlocked(10);
  }
  putchar_unlocked(10);
  return 0;
}

