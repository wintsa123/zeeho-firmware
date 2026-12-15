// 功能：读取 ifi_info。
// 名称：get_ifi_info
// 地址：0x148254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int get_ifi_info(uint param_1,int param_2)

{
  short sVar1;
  size_t sVar2;
  int __fd;
  char *__ptr;
  int *piVar3;
  char *pcVar4;
  undefined4 *__ptr_00;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  size_t sVar12;
  int iVar13;
  char *pcVar14;
  size_t __size;
  char *__s;
  char *pcVar15;
  undefined2 local_7c;
  int *local_70;
  int local_64;
  size_t local_60;
  char *pcStack_5c;
  char local_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  sVar12 = 0;
  local_64 = 0;
  __fd = socket(2,2,0);
  if (-1 < __fd) {
    __size = 0xc80;
    while (__ptr = malloc(__size), __ptr != (char *)0x0) {
      local_60 = __size;
      pcStack_5c = __ptr;
      iVar13 = ioctl(__fd,0x8912,&local_60);
      if (iVar13 < 0) {
        piVar3 = __errno_location();
        if (sVar12 != 0 || *piVar3 != 0x16) {
          iVar13 = 0;
          goto LAB_001482c4;
        }
        sVar2 = 0;
      }
      else {
        sVar2 = local_60;
        if (local_60 == sVar12) {
          pcVar14 = __ptr + sVar12;
          local_58[0] = '\0';
          pcVar15 = __ptr;
          local_70 = &local_64;
LAB_001482fe:
          __s = pcVar15;
          if (pcVar15 < pcVar14) {
LAB_00148302:
            pcVar15 = __s + 0x20;
            if (*(ushort *)(__s + 0x10) != param_1) goto LAB_001482fe;
            pcVar4 = strchr(__s,0x3a);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            iVar13 = strncmp(local_58,__s,0x10);
            if (iVar13 == 0) {
              if (param_2 == 0) goto LAB_001482fe;
              local_7c = 1;
            }
            else {
              local_7c = 0;
            }
            uStack_54 = *(undefined4 *)(__s + 4);
            uStack_50 = *(undefined4 *)(__s + 8);
            uStack_4c = *(undefined4 *)(__s + 0xc);
            local_58[0] = (char)*(undefined4 *)__s;
            local_48 = *(undefined4 *)__s;
            uStack_44 = *(undefined4 *)(__s + 4);
            uStack_40 = *(undefined4 *)(__s + 8);
            uStack_3c = *(undefined4 *)(__s + 0xc);
            local_38 = *(undefined4 *)(__s + 0x10);
            uStack_34 = *(undefined4 *)(__s + 0x14);
            uStack_30 = *(undefined4 *)(__s + 0x18);
            uStack_2c = *(undefined4 *)(__s + 0x1c);
            iVar13 = ioctl(__fd,0x8913,&local_48);
            if (-1 < iVar13) {
              sVar1 = (short)local_38;
              iVar13 = (int)(short)local_38;
              if (-1 < iVar13 << 0x1f) {
                pcVar14 = __ptr + local_60;
                __s = pcVar15;
                if (pcVar14 <= pcVar15) goto LAB_00148376;
                goto LAB_00148302;
              }
              __ptr_00 = calloc(1,0x38);
              if (__ptr_00 == (undefined4 *)0x0) goto LAB_001483de;
              piVar3 = __ptr_00 + 0xd;
              iVar9 = *local_70;
              *local_70 = (int)__ptr_00;
              *(short *)((int)__ptr_00 + 0x1a) = sVar1;
              *(undefined2 *)(__ptr_00 + 7) = local_7c;
              uVar5 = if_nametoindex(__s);
              uVar8 = *(undefined4 *)(__s + 4);
              __ptr_00[8] = uVar5;
              uVar10 = *(undefined4 *)(__s + 8);
              uVar11 = *(undefined4 *)(__s + 0xc);
              sVar1 = *(short *)(__s + 0x10);
              *__ptr_00 = *(undefined4 *)__s;
              __ptr_00[1] = uVar8;
              __ptr_00[2] = uVar10;
              __ptr_00[3] = uVar11;
              *(undefined1 *)((int)__ptr_00 + 0xf) = 0;
              if (sVar1 != 2) {
                pcVar14 = __ptr + local_60;
                local_70 = piVar3;
                goto LAB_001482fe;
              }
              if (__ptr_00[9] != 0) {
LAB_001483d4:
                pcVar14 = __ptr + local_60;
                local_70 = piVar3;
                goto LAB_001482fe;
              }
              puVar6 = calloc(1,0x10);
              __ptr_00[9] = puVar6;
              if (puVar6 != (undefined4 *)0x0) {
                uVar8 = *(undefined4 *)(__s + 0x14);
                uVar10 = *(undefined4 *)(__s + 0x18);
                uVar11 = *(undefined4 *)(__s + 0x1c);
                *puVar6 = *(undefined4 *)(__s + 0x10);
                puVar6[1] = uVar8;
                puVar6[2] = uVar10;
                puVar6[3] = uVar11;
                iVar7 = ioctl(__fd,0x891b,&local_48);
                if (iVar7 < 0) {
                  piVar3 = __errno_location();
                  if (*piVar3 == 99) {
                    free((void *)__ptr_00[9]);
                    free(__ptr_00);
                    sVar12 = local_60;
                    *local_70 = iVar9;
                    pcVar14 = __ptr + sVar12;
                    goto LAB_001482fe;
                  }
                }
                else {
                  puVar6 = calloc(1,0x10);
                  __ptr_00[10] = puVar6;
                  if (puVar6 != (undefined4 *)0x0) {
                    local_38 = CONCAT22(local_38._2_2_,2);
                    *puVar6 = local_38;
                    puVar6[1] = uStack_34;
                    puVar6[2] = uStack_30;
                    puVar6[3] = uStack_2c;
                    if (iVar13 << 0x1e < 0) {
                      iVar9 = ioctl(__fd,0x8919,&local_48);
                      if (-1 < iVar9) {
                        local_38 = CONCAT22(local_38._2_2_,2);
                        puVar6 = calloc(1,0x10);
                        __ptr_00[0xb] = puVar6;
                        if (puVar6 != (undefined4 *)0x0) {
                          *puVar6 = local_38;
                          puVar6[1] = uStack_34;
                          puVar6[2] = uStack_30;
                          puVar6[3] = uStack_2c;
                          goto LAB_0014846a;
                        }
                      }
                    }
                    else {
LAB_0014846a:
                      if (-1 < iVar13 << 0x1b) goto LAB_001483d4;
                      iVar13 = ioctl(__fd,0x8917,&local_48);
                      if (-1 < iVar13) {
                        local_38 = CONCAT22(local_38._2_2_,2);
                        puVar6 = calloc(1,0x10);
                        __ptr_00[0xc] = puVar6;
                        if (puVar6 != (undefined4 *)0x0) {
                          pcVar14 = __ptr + local_60;
                          *puVar6 = local_38;
                          puVar6[1] = uStack_34;
                          puVar6[2] = uStack_30;
                          puVar6[3] = uStack_2c;
                          local_70 = piVar3;
                          goto LAB_001482fe;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_001483de:
            iVar13 = 0;
            if (local_64 != 0) {
              iVar13 = 0;
              free_ifi_info(local_64);
            }
            goto LAB_001482c4;
          }
LAB_00148376:
          iVar13 = local_64;
LAB_001482c4:
          free(__ptr);
          goto LAB_001482ca;
        }
      }
      sVar12 = sVar2;
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  iVar13 = 0;
  if (__fd == -1) {
    return 0;
  }
LAB_001482ca:
  close(__fd);
  return iVar13;
}
