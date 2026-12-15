// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、memcmp、CsrPmemAlloc、strncpy、__ctype_b_loc，使用字符串 "<msg"，并访问全局量 LAB_000fc4bc，根据条件分支处理。
// 名称：FUN_000fc454
// 地址：0xfc454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc454(int param_1)

{
  bool bVar1;
  char *pcVar2;
  byte *__dest;
  ushort **ppuVar3;
  long lVar4;
  void *__dest_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  int local_2c;

  bVar1 = false;
  uVar12 = 0;
  uVar5 = 0;
  uVar6 = *(uint *)(param_1 + 0x58);
  local_2c = __stack_chk_guard;
  do {
    while( true ) {
      if (uVar6 <= uVar5) {
        if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (bVar1) break;
      uVar12 = uVar5;
      if ((uVar5 + 5 < uVar6) &&
         (iVar7 = memcmp((void *)(*(int *)(param_1 + 0x50) + uVar5),"<msg ",5), iVar7 == 0)) {
        bVar1 = true;
        uVar5 = uVar5 + 5;
      }
LAB_000fc4bc:
      uVar5 = uVar5 + 1;
    }
    uVar10 = uVar5 + 2;
    if (uVar6 <= uVar10) {
LAB_000fc4e0:
      bVar1 = true;
      goto LAB_000fc4bc;
    }
    iVar7 = *(int *)(param_1 + 0x50);
    pcVar2 = (char *)memcmp((void *)(iVar7 + uVar5),&DAT_002fffcc,2);
    if (pcVar2 != (char *)0x0) goto LAB_000fc4e0;
    uVar6 = uVar10 - uVar12;
    uVar5 = uVar6 & 0xffff;
    __dest = (byte *)CsrPmemAlloc(uVar6 + 1);
    strncpy((char *)__dest,(char *)(iVar7 + uVar12),uVar6);
    __dest[uVar6] = 0;
    local_68 = pcVar2;
    local_64 = pcVar2;
    local_60 = pcVar2;
    local_5c = pcVar2;
    local_58 = pcVar2;
    local_54 = pcVar2;
    local_50 = pcVar2;
    local_4c = pcVar2;
    local_48 = pcVar2;
    local_44 = pcVar2;
    local_40 = pcVar2;
    local_3c = pcVar2;
    local_38 = pcVar2;
    local_34 = pcVar2;
    local_30 = pcVar2;
    if (uVar5 == 0) {
      uVar6 = 0;
    }
    else {
      ppuVar3 = __ctype_b_loc();
      uVar6 = 0;
      pbVar11 = __dest;
      do {
        if (((*ppuVar3)[*pbVar11] & 0x2000) == 0) {
          *pbVar11 = 0;
          goto joined_r0x000fc564;
        }
        uVar6 = uVar6 + 1;
        pbVar11 = pbVar11 + 1;
      } while (uVar6 < uVar5);
    }
    __dest[uVar6] = 0;
joined_r0x000fc6fa:
    if (local_68 == (char *)0x0) {
      local_68 = "0";
    }
    if (local_64 != (char *)0x0) {
      lVar4 = strtol(local_68,(char **)0x0,10);
      FUN_000fc10c(param_1,local_64,lVar4,0,&local_60);
    }
    bVar1 = false;
    CsrPmemFree(__dest);
    uVar5 = 0;
    __dest_00 = (void *)CsrPmemAlloc(*(int *)(param_1 + 0x58) - uVar10);
    memcpy(__dest_00,(void *)(*(int *)(param_1 + 0x50) + uVar10),*(int *)(param_1 + 0x58) - uVar10);
    CsrPmemFree(*(undefined4 *)(param_1 + 0x50));
    *(void **)(param_1 + 0x50) = __dest_00;
    uVar6 = *(int *)(param_1 + 0x58) - uVar10;
    *(uint *)(param_1 + 0x58) = uVar6;
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - uVar10;
  } while( true );
joined_r0x000fc564:
  if (uVar6 < uVar5) {
    do {
      uVar8 = uVar6 + 6;
      if ((uVar8 < uVar5) && (iVar7 = strncmp((char *)(__dest + uVar6),"handle",6), iVar7 == 0)) {
        FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_64);
      }
      else {
        uVar8 = uVar6 + 7;
        if ((uVar8 < uVar5) && (iVar7 = strncmp((char *)(__dest + uVar6),"subject",7), iVar7 == 0))
        {
          FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_60);
        }
        else {
          uVar8 = uVar6 + 8;
          if ((uVar8 < uVar5) &&
             (iVar7 = strncmp((char *)(__dest + uVar6),"datetime",8), iVar7 == 0)) {
            FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_5c);
          }
          else {
            uVar9 = uVar6 + 4;
            if (uVar9 < uVar5) {
              pbVar11 = __dest + uVar6;
              iVar7 = strncmp((char *)pbVar11,"type",4);
              uVar8 = uVar9;
              if (iVar7 == 0) {
                if (uVar6 + 5 < uVar5) {
                  iVar7 = strncmp((char *)pbVar11,"types",5);
                  uVar8 = uVar6;
                  if (iVar7 == 0) goto LAB_000fc5be;
                }
                FUN_000fbf30(__dest + uVar9,uVar5 - uVar9 & 0xffff,&local_58);
                uVar8 = uVar9;
              }
              else {
                iVar7 = strncmp((char *)pbVar11,"size",4);
                if ((iVar7 == 0) && (pbVar11[-1] != 0x5f)) {
                  FUN_000fbf30(__dest + uVar9,uVar5 - uVar9 & 0xffff,&local_68);
                }
                else {
                  iVar7 = strncmp((char *)pbVar11,"read",4);
                  if (iVar7 == 0) {
                    FUN_000fbf30(__dest + uVar9,uVar5 - uVar9 & 0xffff,&local_54);
                  }
                  else {
                    iVar7 = strncmp((char *)pbVar11,"sent",4);
                    if (iVar7 != 0) goto LAB_000fc616;
                    FUN_000fbf30(__dest + uVar9,uVar5 - uVar9 & 0xffff,&local_50);
                  }
                }
              }
            }
            else {
LAB_000fc616:
              uVar8 = uVar6 + 0x15;
              if ((uVar8 < uVar5) &&
                 (iVar7 = strncmp((char *)(__dest + uVar6),"attachment_mime_types",0x15), iVar7 == 0
                 )) {
                FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_4c);
              }
              else {
                uVar8 = uVar6 + 0xf;
                if ((uVar8 < uVar5) &&
                   (iVar7 = strncmp((char *)(__dest + uVar6),"conversation_id",0xf), iVar7 == 0)) {
                  FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_48);
                }
                else {
                  uVar8 = uVar6 + 0x11;
                  if (uVar8 < uVar5) {
                    pbVar11 = __dest + uVar6;
                    iVar7 = strncmp((char *)pbVar11,"conversation_name",0x11);
                    if (iVar7 == 0) {
                      FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_44);
                    }
                    else {
                      if ((uVar6 + 9 < uVar5) &&
                         (iVar7 = strncmp((char *)pbVar11,"direction",9), iVar7 == 0))
                      goto LAB_000fc7fe;
                      iVar7 = strncmp((char *)pbVar11,"sender_addressing",0x11);
                      if (iVar7 != 0) goto LAB_000fc692;
                      FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_38);
                    }
                  }
                  else if ((uVar6 + 9 < uVar5) &&
                          (iVar7 = strncmp((char *)(__dest + uVar6),"direction",9), iVar7 == 0)) {
LAB_000fc7fe:
                    uVar8 = uVar6 + 9;
                    FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_40);
                  }
                  else {
LAB_000fc692:
                    uVar8 = uVar6 + 0x14;
                    if ((uVar8 < uVar5) &&
                       (iVar7 = strncmp((char *)(__dest + uVar6),"recipient_addressing",0x14),
                       iVar7 == 0)) {
                      FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_30);
                    }
                    else {
                      uVar8 = uVar6 + 0xb;
                      if ((uVar8 < uVar5) &&
                         (iVar7 = strncmp((char *)(__dest + uVar6),"sender_name",0xb), iVar7 == 0))
                      {
                        FUN_000fbf30(__dest + uVar8,uVar5 - uVar8 & 0xffff,&local_3c);
                      }
                      else {
                        uVar9 = uVar6 + 0xe;
                        uVar8 = uVar6;
                        if (uVar9 < uVar5) {
                          iVar7 = strncmp((char *)(__dest + uVar6),"recipient_name",0xe);
                          if (iVar7 == 0) goto code_r0x000fc6dc;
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
LAB_000fc5be:
      uVar6 = uVar8 + 1;
      if (uVar5 <= uVar6) break;
    } while( true );
  }
  goto joined_r0x000fc6fa;
code_r0x000fc6dc:
  uVar6 = uVar6 + 0xf;
  FUN_000fbf30(__dest + uVar9,uVar5 - uVar9 & 0xffff,&local_34);
  goto joined_r0x000fc564;
}
