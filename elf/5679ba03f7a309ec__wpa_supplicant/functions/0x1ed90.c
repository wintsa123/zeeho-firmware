// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001e7b0、FUN_0001e3e8、FUN_00020a34、FUN_000d5e3c、FUN_000d5e4a，使用字符串 "s.tmp"，并访问全局量 LAB_0001ee12，根据条件分支处理。
// 名称：FUN_0001ed90
// 地址：0x1ed90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001ed90(int param_1,uint *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int *__ptr;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  size_t sVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  void *pvVar20;
  uint local_5c;
  int local_58;

  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x2a0) != 0) {
    FUN_0001e7b0(param_3,param_2[10],&local_5c);
    iVar8 = FUN_0001e3e8(&local_5c,param_1 + 0x230);
    if (iVar8 != 0) {
      iVar8 = *(int *)(param_1 + 0x230) - local_5c;
      pcVar12 = (char *)(*(int *)(param_1 + 0x234) - local_58);
      if ((int)pcVar12 < 0) {
        iVar8 = iVar8 + -1;
        pcVar12 = "s.tmp" + (int)(pcVar12 + 1);
      }
      FUN_00020a34(param_1,2,
                   "BSS: Ignore driver BSS table entry that is %u.%06u seconds older than our scan trigger"
                   ,iVar8,pcVar12);
      return;
    }
  }
  iVar8 = FUN_000d5e3c(param_2,0);
  if (iVar8 == 0) {
    uVar1 = *(undefined1 *)((int)param_2 + 9);
    pcVar12 = "BSS: No SSID IE included for %02x:%02x:%02x:%02x:%02x:%02x";
    uVar6 = (undefined1)param_2[2];
    uVar2 = *(undefined1 *)((int)param_2 + 7);
    uVar3 = *(undefined1 *)((int)param_2 + 6);
    uVar4 = *(undefined1 *)((int)param_2 + 5);
    uVar5 = (undefined1)param_2[1];
LAB_0001ee12:
    FUN_00020a34(param_1,2,pcVar12,uVar5,uVar4,uVar3,uVar2,uVar6,uVar1);
    return;
  }
  if (0x20 < *(byte *)(iVar8 + 1)) {
    uVar1 = *(undefined1 *)((int)param_2 + 9);
    pcVar12 = "BSS: Too long SSID IE included for %02x:%02x:%02x:%02x:%02x:%02x";
    uVar6 = (undefined1)param_2[2];
    uVar2 = *(undefined1 *)((int)param_2 + 7);
    uVar3 = *(undefined1 *)((int)param_2 + 6);
    uVar4 = *(undefined1 *)((int)param_2 + 5);
    uVar5 = (undefined1)param_2[1];
    goto LAB_0001ee12;
  }
  iVar9 = FUN_000d5e4a(param_2,0x506f9a09);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0xb4c) != 0) {
      FUN_000204c8(2,
                   "BSS: No P2P IE - skipping BSS %02x:%02x:%02x:%02x:%02x:%02x update for P2P interface"
                   ,(char)param_2[1],*(undefined1 *)((int)param_2 + 5),
                   *(undefined1 *)((int)param_2 + 6),*(undefined1 *)((int)param_2 + 7),
                   (char)param_2[2],*(undefined1 *)((int)param_2 + 9));
      return;
    }
  }
  else if ((*(char *)(iVar8 + 1) == '\a') &&
          (iVar9 = memcmp((void *)(iVar8 + 2),"DIRECT-",7), iVar9 == 0)) {
    return;
  }
  iVar9 = FUN_000d5e3c(param_2,0x72);
  if ((iVar9 != 0) && (*(byte *)(iVar9 + 1) < 0x21)) {
    iVar8 = iVar9;
  }
  puVar18 = param_2 + 1;
  pvVar20 = (void *)(iVar8 + 2);
  __ptr = (int *)FUN_0001e760(param_1,puVar18,pvVar20,*(undefined1 *)(iVar8 + 1));
  if (__ptr == (int *)0x0) {
    uVar19 = (uint)*(byte *)(iVar8 + 1);
    __ptr = (int *)FUN_000252ba(param_2[0x12] + param_2[0x13] + 0x90);
    if (__ptr == (int *)0x0) {
      return;
    }
    iVar8 = *(int *)(param_1 + 400);
    *(int *)(param_1 + 400) = iVar8 + 1;
    __ptr[4] = iVar8;
    __ptr[6] = *(int *)(param_1 + 0x18c);
    __ptr[7] = *param_2;
    __ptr[8] = *puVar18;
    *(short *)(__ptr + 9) = (short)param_2[2];
    uVar11 = param_2[10];
    __ptr[0x14] = param_2[3];
    *(short *)(__ptr + 0x15) = (short)param_2[4];
    *(undefined2 *)((int)__ptr + 0x56) = *(undefined2 *)((int)param_2 + 0x12);
    __ptr[0x16] = param_2[5];
    __ptr[0x17] = param_2[6];
    __ptr[0x18] = param_2[7];
    uVar14 = param_2[9];
    __ptr[0x1a] = param_2[8];
    __ptr[0x1b] = uVar14;
    __ptr[0x1e] = param_2[0xb];
    __ptr[0x1f] = param_2[0xc];
    FUN_0001e7b0(param_3,uVar11,__ptr + 0x1c);
    memcpy(__ptr + 0xb,pvVar20,uVar19);
    uVar14 = param_2[0x13];
    uVar11 = param_2[0x12];
    __ptr[0x13] = uVar19;
    __ptr[0x22] = uVar14;
    __ptr[0x21] = uVar11;
    memcpy(__ptr + 0x23,param_2 + 0x14,uVar11 + uVar14);
    FUN_0001eb5e(__ptr);
    if (*(uint *)(*(int *)(param_1 + 0xcc) + 0x148) < *(int *)(param_1 + 0x188) + 1U) {
      for (piVar15 = *(int **)(param_1 + 0x178); piVar15 != (int *)(param_1 + 0x178);
          piVar15 = (int *)*piVar15) {
        iVar8 = memcmp(piVar15 + 8,(void *)(param_1 + 0xb90),6);
        if (iVar8 != 0) {
          iVar8 = FUN_0001e40e((void *)(param_1 + 0xb96));
          if (((iVar8 != 0) ||
              (iVar8 = FUN_00053eea(piVar15 + 0x23,piVar15[0x21],&local_5c), iVar8 != 0)) ||
             (iVar8 = memcmp(&local_5c,(void *)(param_1 + 0xb96),6), iVar8 != 0)) {
            for (piVar16 = (int *)**(int **)(param_1 + 0xcc); piVar16 != (int *)0x0;
                piVar16 = (int *)*piVar16) {
              if ((((void *)piVar16[4] != (void *)0x0) && (sVar13 = piVar16[5], sVar13 != 0)) &&
                 ((sVar13 == piVar15[0x13] &&
                  (iVar8 = memcmp((void *)piVar16[4],piVar15 + 0xb,sVar13), iVar8 == 0))))
              goto LAB_0001f1d2;
            }
            iVar8 = FUN_0001ec26(piVar15,0x50f204);
            if (iVar8 != 0) {
              iVar9 = FUN_00073dc0();
              if (iVar9 == 0) {
                iVar9 = FUN_00073e28(iVar8,param_1 + 0x44,1);
                bVar7 = false;
                if (iVar9 == 0) {
LAB_0001f018:
                  FUN_00020f40(iVar8);
                  goto LAB_0001f0b6;
                }
              }
              else {
                bVar7 = true;
              }
              piVar16 = (int *)**(int **)(param_1 + 0xcc);
              while( true ) {
                if (piVar16 == (int *)0x0) goto LAB_0001f018;
                if ((piVar16[0x24] << 0x16 < 0) &&
                   ((sVar13 = piVar16[5], sVar13 == 0 ||
                    ((sVar13 == piVar15[0x13] &&
                     (iVar9 = memcmp((void *)piVar16[4],piVar15 + 0xb,sVar13), iVar9 == 0))))))
                break;
                piVar16 = (int *)*piVar16;
              }
              if (bVar7) {
                iVar9 = FUN_000856a0();
              }
              else {
                iVar9 = FUN_000856d8(piVar16 + 0x2a);
              }
              FUN_00020f40(iVar8);
              if (iVar9 != 0) goto LAB_0001f1d2;
            }
LAB_0001f0b6:
            pcVar12 = "wpa_bss_remove_oldest_unknown";
            goto LAB_0001f0b8;
          }
        }
LAB_0001f1d2:
      }
      piVar15 = *(int **)(param_1 + 0x178);
LAB_0001ef84:
      if (piVar15 == (int *)(param_1 + 0x178)) {
        FUN_000204c8(5,
                     "Increasing the MAX BSS count to %d because all BSSes are in use. We should normally not get here!"
                     ,*(int *)(param_1 + 0x188) + 1);
        *(int *)(*(int *)(param_1 + 0xcc) + 0x148) = *(int *)(param_1 + 0x188) + 1;
      }
      else {
        iVar8 = FUN_0001e480(param_1,piVar15);
        if (iVar8 != 0) goto LAB_0001f1e4;
        pcVar12 = "wpa_bss_remove_oldest";
LAB_0001f0b8:
        FUN_0001e5ee(param_1,piVar15,pcVar12);
      }
    }
    piVar15 = *(int **)(param_1 + 0x17c);
    iVar8 = *piVar15;
    *__ptr = iVar8;
    __ptr[1] = (int)piVar15;
    *(int **)(iVar8 + 4) = __ptr;
    *piVar15 = (int)__ptr;
    piVar15 = *(int **)(param_1 + 0x184);
    iVar8 = *piVar15;
    __ptr[2] = iVar8;
    __ptr[3] = (int)piVar15;
    *(int **)(iVar8 + 4) = __ptr + 2;
    *piVar15 = (int)(__ptr + 2);
    *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + 1;
    iVar8 = FUN_0001e40e((int)__ptr + 0x26);
    if (iVar8 == 0) {
      snprintf((char *)&local_5c,0x32," HESSID %02x:%02x:%02x:%02x:%02x:%02x",
               (uint)*(byte *)((int)__ptr + 0x26),(uint)*(byte *)((int)__ptr + 0x27),
               (uint)*(byte *)(__ptr + 10),(uint)*(byte *)((int)__ptr + 0x29),
               (uint)*(byte *)((int)__ptr + 0x2a),(uint)*(byte *)((int)__ptr + 0x2b));
    }
    else {
      local_5c = local_5c & 0xffffff00;
    }
    uVar1 = *(undefined1 *)((int)__ptr + 0x21);
    uVar6 = *(undefined1 *)((int)__ptr + 0x25);
    iVar17 = __ptr[4];
    uVar2 = *(undefined1 *)((int)__ptr + 0x23);
    iVar8 = __ptr[8];
    uVar3 = *(undefined1 *)((int)__ptr + 0x22);
    iVar9 = __ptr[9];
    uVar10 = FUN_0001fc60(pvVar20,uVar19);
    FUN_00020a34(param_1,2,
                 "BSS: Add new id %u BSSID %02x:%02x:%02x:%02x:%02x:%02x SSID \'%s\' freq %d%s",
                 iVar17,(char)iVar8,uVar1,uVar3,uVar2,(char)iVar9,uVar6,uVar10,__ptr[0x14],&local_5c
                );
    FUN_0001e0ac(param_1,__ptr + 8,__ptr[4]);
    goto LAB_0001f180;
  }
  if (__ptr[6] == *(int *)(param_1 + 0x18c)) {
    uVar19 = (uint)*(byte *)((int)__ptr + 0x25);
    uVar11 = (uint)*(byte *)(__ptr + 9);
    FUN_000204c8(2,
                 "BSS: %02x:%02x:%02x:%02x:%02x:%02x has multiple entries in the scan results - select the most current one"
                 ,(char)__ptr[8],*(undefined1 *)((int)__ptr + 0x21),
                 *(undefined1 *)((int)__ptr + 0x22),*(undefined1 *)((int)__ptr + 0x23),uVar11,uVar19
                );
    FUN_0001e7b0(param_3,param_2[10],&local_5c);
    if ((__ptr[7] & 0x20U) == 0) {
      pcVar12 = "";
    }
    else {
      pcVar12 = " assoc";
    }
    FUN_000204c8(2,"Previous last_update: %u.%06u (freq %d%s)",__ptr[0x1c],__ptr[0x1d],__ptr[0x14],
                 pcVar12,uVar11,uVar19);
    if ((*param_2 & 0x20) == 0) {
      pcVar12 = "";
    }
    else {
      pcVar12 = " assoc";
    }
    FUN_000204c8(2,"New last_update: %u.%06u (freq %d%s)",local_5c,local_58,param_2[3],pcVar12,
                 uVar11,uVar19);
    if ((-1 < __ptr[7] << 0x1a) &&
       (((int)(*param_2 << 0x1a) < 0 || (iVar8 = FUN_0001e3e8(__ptr + 0x1c,&local_5c), iVar8 != 0)))
       ) {
      FUN_000204c8(2,"Accept this BSS entry since it looks more current than the previous update");
      goto LAB_0001f2e4;
    }
    FUN_000204c8(2,"Ignore this BSS entry since the previous update looks more current");
  }
  else {
LAB_0001f2e4:
    uVar19 = (uint)(*(ushort *)((int)__ptr + 0x56) ^ *(ushort *)((int)param_2 + 0x12));
    uVar11 = (uint)(__ptr[0x14] != param_2[3]);
    if (__ptr[0x18] != param_2[7]) {
      uVar11 = uVar11 | 2;
    }
    if ((int)(uVar19 << 0x1b) < 0) {
      uVar11 = uVar11 | 4;
    }
    if ((int)(uVar19 << 0x1e) < 0) {
      uVar11 = uVar11 | 8;
    }
    if ((__ptr[0x21] != param_2[0x12]) ||
       (iVar8 = memcmp(__ptr + 0x23,param_2 + 0x14,__ptr[0x21]), iVar8 != 0)) {
      iVar8 = FUN_0001ec96(__ptr,param_2,0x50f201);
      if (iVar8 == 0) {
        uVar11 = uVar11 | 0x110;
      }
      else {
        uVar11 = uVar11 | 0x100;
      }
      iVar8 = FUN_0001ec96(__ptr,param_2,0x30);
      if (iVar8 == 0) {
        uVar11 = uVar11 | 0x20;
      }
      iVar8 = FUN_0001ec96(__ptr,param_2,0x50f204);
      if (iVar8 == 0) {
        uVar11 = uVar11 | 0x40;
      }
      iVar8 = FUN_0001ec96(__ptr,param_2,1);
      if ((iVar8 == 0) || (iVar8 = FUN_0001ec96(__ptr,param_2,0x32), iVar8 == 0)) {
        uVar11 = uVar11 | 0x80;
      }
    }
    if ((uVar11 & 1) != 0) {
      FUN_000204c8(2,"BSS: %02x:%02x:%02x:%02x:%02x:%02x changed freq %d --> %d",(char)__ptr[8],
                   *(undefined1 *)((int)__ptr + 0x21),*(undefined1 *)((int)__ptr + 0x22),
                   *(undefined1 *)((int)__ptr + 0x23),(char)__ptr[9],
                   *(undefined1 *)((int)__ptr + 0x25),__ptr[0x14],param_2[3]);
    }
    __ptr[5] = 0;
    __ptr[6] = *(int *)(param_1 + 0x18c);
    __ptr[7] = *param_2;
    __ptr[8] = *puVar18;
    *(short *)(__ptr + 9) = (short)param_2[2];
    uVar19 = param_2[10];
    __ptr[0x14] = param_2[3];
    *(short *)(__ptr + 0x15) = (short)param_2[4];
    *(undefined2 *)((int)__ptr + 0x56) = *(undefined2 *)((int)param_2 + 0x12);
    __ptr[0x16] = param_2[5];
    __ptr[0x17] = param_2[6];
    __ptr[0x18] = param_2[7];
    uVar14 = param_2[9];
    __ptr[0x1a] = param_2[8];
    __ptr[0x1b] = uVar14;
    __ptr[0x1e] = param_2[0xb];
    __ptr[0x1f] = param_2[0xc];
    FUN_0001e7b0(param_3,uVar19,__ptr + 0x1c);
    uVar10 = FUN_0001e42c(__ptr);
    iVar8 = FUN_0001eba0(uVar10,0x506f9a09);
    if ((iVar8 == 0) || (iVar8 = FUN_000d5e4a(param_2,0x506f9a09), iVar8 != 0)) {
      if ((uint)(__ptr[0x21] + __ptr[0x22]) < param_2[0x12] + param_2[0x13]) {
        piVar16 = (int *)__ptr[3];
        FUN_0001e42c(__ptr + 2);
        piVar15 = realloc(__ptr,param_2[0x12] + param_2[0x13] + 0x90);
        if (piVar15 != (int *)0x0) {
          for (iVar8 = 0; iVar8 != *(int *)(param_1 + 0x198); iVar8 = iVar8 + 1) {
            if (__ptr == *(int **)(*(int *)(param_1 + 0x194) + iVar8 * 4)) {
              *(int **)(*(int *)(param_1 + 0x194) + iVar8 * 4) = piVar15;
              break;
            }
          }
          if (__ptr == *(int **)(param_1 + 0xfc)) {
            *(int **)(param_1 + 0xfc) = piVar15;
          }
          FUN_0001e43c(param_1,__ptr,piVar15);
          memcpy(piVar15 + 0x23,param_2 + 0x14,param_2[0x12] + param_2[0x13]);
          piVar15[0x21] = param_2[0x12];
          piVar15[0x22] = param_2[0x13];
          __ptr = piVar15;
        }
        iVar8 = *piVar16;
        __ptr[2] = iVar8;
        __ptr[3] = (int)piVar16;
        *(int **)(iVar8 + 4) = __ptr + 2;
        *piVar16 = (int)(__ptr + 2);
      }
      else {
        memcpy(__ptr + 0x23,param_2 + 0x14,param_2[0x12] + param_2[0x13]);
        __ptr[0x21] = param_2[0x12];
        __ptr[0x22] = param_2[0x13];
      }
    }
    else {
      FUN_00020a34(param_1,2,
                   "BSS: Do not update scan IEs for %02x:%02x:%02x:%02x:%02x:%02x since that would remove P2P IE information"
                   ,(char)__ptr[8],*(undefined1 *)((int)__ptr + 0x21),
                   *(undefined1 *)((int)__ptr + 0x22),*(undefined1 *)((int)__ptr + 0x23),
                   (char)__ptr[9],*(undefined1 *)((int)__ptr + 0x25));
    }
    if ((uVar11 & 0x100) != 0) {
      FUN_0001eb5e(__ptr);
    }
    piVar15 = *(int **)(param_1 + 0x17c);
    iVar8 = *piVar15;
    *__ptr = iVar8;
    __ptr[1] = (int)piVar15;
    *(int **)(iVar8 + 4) = __ptr;
    *piVar15 = (int)__ptr;
    FUN_0001e7f4(param_1,uVar11,__ptr);
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    for (iVar8 = 0; iVar8 != *(int *)(param_1 + 0x198); iVar8 = iVar8 + 1) {
      if (*(int **)(*(int *)(param_1 + 0x194) + iVar8 * 4) == __ptr) {
        return;
      }
    }
  }
LAB_0001f180:
  uVar19 = *(uint *)(param_1 + 0x19c);
  if (uVar19 <= *(uint *)(param_1 + 0x198)) {
    if (uVar19 == 0) {
      uVar19 = 0x20;
    }
    else {
      uVar19 = uVar19 << 1;
    }
    if (uVar19 >> 0x1e != 0) {
      return;
    }
    pvVar20 = realloc(*(void **)(param_1 + 0x194),uVar19 << 2);
    if (pvVar20 == (void *)0x0) {
      return;
    }
    *(void **)(param_1 + 0x194) = pvVar20;
    *(uint *)(param_1 + 0x19c) = uVar19;
  }
  if (*(int *)(param_1 + 0x194) == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x198);
  *(int *)(param_1 + 0x198) = iVar8 + 1;
  *(int **)(*(int *)(param_1 + 0x194) + iVar8 * 4) = __ptr;
  return;
LAB_0001f1e4:
  piVar15 = (int *)*piVar15;
  goto LAB_0001ef84;
}
