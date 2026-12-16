// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strspn、strchr、av_strcasecmp、strtol、getaddrinfo，使用字符串 "\t\r "，并访问全局量 DAT_000c7624，根据条件分支处理。
// 名称：FUN_0008c2ac
// 地址：0x8c2ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0008c2ac(int param_1,byte *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  byte bVar6;
  bool bVar5;
  addrinfo *paVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int local_1b4;
  addrinfo *local_18c;
  byte local_188 [16];
  byte local_178 [16];
  byte local_168 [16];
  int local_158;
  undefined4 local_154;
  int local_150;
  addrinfo local_148;
  int local_128;
  undefined4 local_124;

  local_1b4 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  do {
    sVar1 = strspn((char *)param_2," \t\r\n");
    pbVar9 = param_2 + sVar1;
    if (param_2[sVar1] == 0) {
      return;
    }
    if (param_2[sVar1] == 0x2f) {
      pbVar9 = pbVar9 + 1;
    }
    sVar1 = strspn((char *)pbVar9," \t\r\n");
    param_2 = pbVar9 + sVar1;
    pbVar9 = local_188;
    while( true ) {
      pbVar10 = param_2 + 1;
      bVar6 = *param_2;
      uVar8 = (uint)bVar6;
      pcVar2 = strchr("/",uVar8);
      if (uVar8 == 0 || pcVar2 != (char *)0x0) break;
      param_2 = pbVar10;
      if ((int)pbVar9 - (int)local_188 < 0xf) {
        *pbVar9 = bVar6;
        pbVar9 = pbVar9 + 1;
      }
    }
    *pbVar9 = uVar8 != 0 && pcVar2 == (char *)0x0;
    iVar3 = av_strcasecmp(local_188,&DAT_000c7624);
    if (iVar3 == 0) {
      if (*param_2 == 0x2f) {
        param_2 = pbVar10;
      }
      sVar1 = strspn((char *)param_2," \t\r\n");
      param_2 = param_2 + sVar1;
      pbVar9 = local_178;
      while( true ) {
        pbVar10 = param_2 + 1;
        bVar6 = *param_2;
        pcVar2 = strchr("/;,",(uint)bVar6);
        if (pcVar2 != (char *)0x0 || bVar6 == 0) break;
        param_2 = pbVar10;
        if ((int)pbVar9 - (int)local_178 < 0xf) {
          *pbVar9 = bVar6;
          pbVar9 = pbVar9 + 1;
        }
      }
      local_168[0] = 0;
      bVar6 = *param_2;
      *pbVar9 = 0;
      if (bVar6 == 0x2f) {
        sVar1 = strspn((char *)pbVar10," \t\r\n");
        param_2 = pbVar10 + sVar1;
        pbVar9 = local_168;
        while( true ) {
          bVar6 = *param_2;
          uVar8 = (uint)bVar6;
          pbVar10 = param_2 + 1;
          pcVar2 = strchr(";,",uVar8);
          if (uVar8 == 0 || pcVar2 != (char *)0x0) break;
          param_2 = pbVar10;
          if ((int)pbVar9 - (int)local_168 < 0xf) {
            *pbVar9 = bVar6;
            pbVar9 = pbVar9 + 1;
          }
        }
        *pbVar9 = uVar8 != 0 && pcVar2 == (char *)0x0;
      }
      *(undefined4 *)(local_1b4 * 0xe0 + param_1 + 0xf8) = 0;
    }
    else {
      iVar3 = av_strcasecmp(local_188,"x-pn-tng");
      if ((iVar3 == 0) || (iVar3 = av_strcasecmp(local_188,"x-real-rdt"), iVar3 == 0)) {
        if (*param_2 == 0x2f) {
          param_2 = param_2 + 1;
        }
        sVar1 = strspn((char *)param_2," \t\r\n");
        param_2 = param_2 + sVar1;
        pbVar9 = local_168;
        while( true ) {
          bVar6 = *param_2;
          pbVar10 = param_2 + 1;
          pcVar2 = strchr("/;,",(uint)bVar6);
          if (pcVar2 != (char *)0x0 || bVar6 == 0) break;
          param_2 = pbVar10;
          if ((int)pbVar9 - (int)local_168 < 0xf) {
            *pbVar9 = bVar6;
            pbVar9 = pbVar9 + 1;
          }
        }
        *pbVar9 = 0;
        local_178[0] = 0;
        *(undefined4 *)(local_1b4 * 0xe0 + param_1 + 0xf8) = 1;
      }
      else {
        iVar3 = av_strcasecmp(local_188,&DAT_000b73c4);
        if (iVar3 == 0) {
          if (*param_2 == 0x2f) {
            param_2 = pbVar10;
          }
          sVar1 = strspn((char *)param_2," \t\r\n");
          param_2 = param_2 + sVar1;
          pbVar9 = local_178;
          while( true ) {
            pbVar10 = param_2 + 1;
            bVar6 = *param_2;
            pcVar2 = strchr("/;,",(uint)bVar6);
            if (pcVar2 != (char *)0x0 || bVar6 == 0) break;
            param_2 = pbVar10;
            if ((int)pbVar9 - (int)local_178 < 0xf) {
              *pbVar9 = bVar6;
              pbVar9 = pbVar9 + 1;
            }
          }
          *pbVar9 = 0;
          local_168[0] = 0;
          if (*param_2 == 0x2f) {
            sVar1 = strspn((char *)pbVar10," \t\r\n");
            param_2 = pbVar10 + sVar1;
            pbVar9 = local_168;
            while( true ) {
              bVar6 = *param_2;
              pbVar10 = param_2 + 1;
              pcVar2 = strchr(";,",(uint)bVar6);
              if (pcVar2 != (char *)0x0 || bVar6 == 0) break;
              param_2 = pbVar10;
              if ((int)pbVar9 - (int)local_168 < 0xf) {
                *pbVar9 = bVar6;
                pbVar9 = pbVar9 + 1;
              }
            }
            *pbVar9 = 0;
          }
          *(undefined4 *)(local_1b4 * 0xe0 + param_1 + 0xf8) = 2;
        }
      }
    }
    iVar3 = av_strcasecmp(local_168,&DAT_000b6a5c);
    *(uint *)(local_1b4 * 0xe0 + param_1 + 0xfc) = (uint)(iVar3 == 0);
    uVar8 = (uint)*param_2;
    if (uVar8 == 0x3b) {
      uVar8 = (uint)param_2[1];
      param_2 = param_2 + 1;
    }
LAB_0008c414:
    if (uVar8 != 0x2c && uVar8 != 0) {
      do {
        if (uVar8 == 0x2f) {
          param_2 = param_2 + 1;
        }
        sVar1 = strspn((char *)param_2," \t\r\n");
        param_2 = param_2 + sVar1;
        pbVar9 = (byte *)&local_158;
        while( true ) {
          bVar6 = *param_2;
          uVar8 = (uint)bVar6;
          pbVar10 = param_2 + 1;
          pcVar2 = strchr("=;,",uVar8);
          if (pcVar2 != (char *)0x0) break;
          if (uVar8 == 0) {
            *pbVar9 = bVar6;
            if (local_158 == 0x74726f70) {
              if ((char)local_154 == '\0') goto LAB_0008c526;
            }
            else if (((local_158 == 0x65696c63) && (local_154 == 0x705f746e)) &&
                    (local_150 == 0x74726f)) goto LAB_0008c526;
            if (((local_158 == 0x76726573) && (local_154 == 0x705f7265)) && (local_150 == 0x74726f))
            goto LAB_0008c526;
            if (((local_158 != 0x65746e69) || (local_154 != 0x61656c72)) || (local_150 != 0x646576))
            goto LAB_0008c4bc;
            goto LAB_0008c58c;
          }
          param_2 = pbVar10;
          if ((int)pbVar9 - (int)&local_158 < 0xf) {
            *pbVar9 = bVar6;
            pbVar9 = pbVar9 + 1;
          }
        }
        *pbVar9 = 0;
        if ((local_158 == 0x74726f70) && ((char)local_154 == '\0')) {
          if (uVar8 != 0x3d) goto LAB_0008c508;
          sVar1 = strspn((char *)pbVar10," \t\r\n");
          lVar4 = strtol((char *)(pbVar10 + sVar1),(char **)&local_148,10);
          if (*(byte *)local_148.ai_flags == 0x2d) {
            local_148.ai_flags = local_148.ai_flags + 1;
            iVar3 = local_1b4 * 0xe0 + param_1;
            *(long *)(iVar3 + 0x28) = lVar4;
            lVar4 = strtol((char *)local_148.ai_flags,(char **)&local_148,10);
            *(long *)(iVar3 + 0x2c) = lVar4;
            param_2 = (byte *)local_148.ai_flags;
          }
          else {
            iVar3 = local_1b4 * 0xe0 + param_1;
            *(long *)(iVar3 + 0x28) = lVar4;
            *(long *)(iVar3 + 0x2c) = lVar4;
            param_2 = (byte *)local_148.ai_flags;
          }
LAB_0008c5d8:
          uVar8 = (uint)*param_2;
        }
        else if ((local_158 == 0x65696c63) && ((local_154 == 0x705f746e && (local_150 == 0x74726f)))
                ) {
          if (uVar8 == 0x3d) {
            sVar1 = strspn((char *)(param_2 + 1)," \t\r\n");
            lVar4 = strtol((char *)(param_2 + 1 + sVar1),(char **)&local_148,10);
            if (*(byte *)local_148.ai_flags == 0x2d) {
              local_148.ai_flags = local_148.ai_flags + 1;
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x30) = lVar4;
              lVar4 = strtol((char *)local_148.ai_flags,(char **)&local_148,10);
              *(long *)(iVar3 + 0x34) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            else {
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x30) = lVar4;
              *(long *)(iVar3 + 0x34) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            goto LAB_0008c5d8;
          }
        }
        else if ((local_158 == 0x76726573) && ((local_154 == 0x705f7265 && (local_150 == 0x74726f)))
                ) {
          if (uVar8 == 0x3d) {
            sVar1 = strspn((char *)(param_2 + 1)," \t\r\n");
            lVar4 = strtol((char *)(param_2 + 1 + sVar1),(char **)&local_148,10);
            if (*(byte *)local_148.ai_flags == 0x2d) {
              local_148.ai_flags = local_148.ai_flags + 1;
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x38) = lVar4;
              lVar4 = strtol((char *)local_148.ai_flags,(char **)&local_148,10);
              *(long *)(iVar3 + 0x3c) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            else {
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x38) = lVar4;
              *(long *)(iVar3 + 0x3c) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            goto LAB_0008c5d8;
          }
        }
        else if ((local_158 == 0x65746e69) && ((local_154 == 0x61656c72 && (local_150 == 0x646576)))
                ) {
          if (uVar8 == 0x3d) {
            sVar1 = strspn((char *)(param_2 + 1)," \t\r\n");
            lVar4 = strtol((char *)(param_2 + 1 + sVar1),(char **)&local_148,10);
            if (*(byte *)local_148.ai_flags == 0x2d) {
              local_148.ai_flags = local_148.ai_flags + 1;
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x20) = lVar4;
              lVar4 = strtol((char *)local_148.ai_flags,(char **)&local_148,10);
              *(long *)(iVar3 + 0x24) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            else {
              iVar3 = local_1b4 * 0xe0 + param_1;
              *(long *)(iVar3 + 0x20) = lVar4;
              *(long *)(iVar3 + 0x24) = lVar4;
              param_2 = (byte *)local_148.ai_flags;
            }
            goto LAB_0008c5d8;
          }
        }
        else {
LAB_0008c4bc:
          if (((local_158 == 0x746c756d) && (local_154 == 0x73616369)) && ((short)local_150 == 0x74)
             ) {
            iVar3 = local_1b4 * 0xe0 + param_1;
            if (*(int *)(iVar3 + 0xfc) == 0) {
              *(undefined4 *)(iVar3 + 0xfc) = 2;
              uVar8 = (uint)*param_2;
            }
          }
          else if (local_158 == 0x6c7474) {
            if (uVar8 == 0x3d) {
              lVar4 = strtol((char *)(param_2 + 1),(char **)&local_148,10);
              *(long *)(local_1b4 * 0xe0 + param_1 + 0x40) = lVar4;
              uVar8 = (uint)*(byte *)local_148.ai_flags;
              param_2 = (byte *)local_148.ai_flags;
            }
          }
          else if (((local_158 == 0x74736564) && (local_154 == 0x74616e69)) &&
                  (local_150 == 0x6e6f69)) {
            if (uVar8 == 0x3d) {
              if (param_2[1] == 0x2f) {
                param_2 = param_2 + 2;
              }
              else {
                param_2 = param_2 + 1;
              }
              sVar1 = strspn((char *)param_2," \t\r\n");
              param_2 = param_2 + sVar1;
              pbVar9 = (byte *)&local_128;
              while( true ) {
                bVar6 = *param_2;
                pbVar10 = param_2 + 1;
                pcVar2 = strchr(";,",(uint)bVar6);
                paVar7 = (addrinfo *)(uint)(pcVar2 == (char *)0x0);
                if (bVar6 == 0) {
                  paVar7 = (addrinfo *)0x0;
                }
                if (paVar7 == (addrinfo *)0x0) break;
                param_2 = pbVar10;
                if ((int)pbVar9 - (int)&local_128 < 0xff) {
                  *pbVar9 = bVar6;
                  pbVar9 = pbVar9 + 1;
                }
              }
              local_148.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_148.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_148.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *pbVar9 = 0;
              local_148.ai_family = 0;
              local_148.ai_addrlen = 0;
              local_148.ai_flags = 4;
              local_18c = paVar7;
              local_148.ai_addr = (sockaddr *)local_148.ai_socktype;
              local_148.ai_canonname = (char *)local_148.ai_protocol;
              iVar3 = getaddrinfo((char *)&local_128,(char *)0x0,&local_148,&local_18c);
              paVar7 = local_18c;
              if (iVar3 == 0) {
                sVar1 = local_18c->ai_addrlen;
                if (0x7f < sVar1) {
                  sVar1 = 0x80;
                }
                memcpy((void *)(local_1b4 * 0xe0 + 0x48 + param_1),local_18c->ai_addr,sVar1);
                freeaddrinfo(paVar7);
              }
              goto LAB_0008c5d8;
            }
          }
          else if (((local_158 == 0x72756f73) && ((short)local_154 == 0x6563)) &&
                  (local_154._2_1_ == '\0')) {
            if (uVar8 == 0x3d) {
              if (param_2[1] == 0x2f) {
                param_2 = param_2 + 2;
              }
              else {
                param_2 = param_2 + 1;
              }
              sVar1 = strspn((char *)param_2," \t\r\n");
              param_2 = param_2 + sVar1;
              pbVar9 = (byte *)&local_128;
              while( true ) {
                bVar6 = *param_2;
                pbVar10 = param_2 + 1;
                pcVar2 = strchr(";,",(uint)bVar6);
                if (pcVar2 != (char *)0x0 || bVar6 == 0) break;
                param_2 = pbVar10;
                if ((int)pbVar9 - (int)&local_128 < 0xff) {
                  *pbVar9 = bVar6;
                  pbVar9 = pbVar9 + 1;
                }
              }
              *pbVar9 = 0;
              av_strlcpy(local_1b4 * 0xe0 + 200 + param_1,&local_128,0x2f);
              uVar8 = (uint)*param_2;
            }
          }
          else {
            if (local_158 == 0x65646f6d) {
              bVar6 = 0;
              if ((char)local_154 != '\0') goto LAB_0008c4f2;
            }
            else {
LAB_0008c4f2:
              bVar6 = 1;
            }
            bVar5 = (bool)(bVar6 ^ 1);
            if (uVar8 != 0x3d) {
              bVar5 = false;
            }
            if (bVar5) {
              if (param_2[1] == 0x2f) {
                param_2 = param_2 + 2;
              }
              else {
                param_2 = param_2 + 1;
              }
              sVar1 = strspn((char *)param_2," \t\r\n");
              param_2 = param_2 + sVar1;
              pbVar9 = (byte *)&local_128;
              while( true ) {
                bVar6 = *param_2;
                uVar8 = (uint)bVar6;
                pbVar10 = param_2 + 1;
                pcVar2 = strchr(";, ",uVar8);
                if (uVar8 == 0 || pcVar2 != (char *)0x0) break;
                param_2 = pbVar10;
                if ((int)pbVar9 - (int)&local_128 < 0xff) {
                  *pbVar9 = bVar6;
                  pbVar9 = pbVar9 + 1;
                }
              }
              *pbVar9 = uVar8 != 0 && pcVar2 == (char *)0x0;
              if ((((local_128 == 0x6f636572) && ((short)local_124 == 0x6472)) &&
                  (local_124._2_1_ == '\0')) ||
                 ((local_128 == 0x65636572 && (local_124 == 0x657669)))) {
                *(undefined4 *)(local_1b4 * 0xe0 + param_1 + 0x44) = 1;
              }
              goto LAB_0008c5d8;
            }
          }
        }
LAB_0008c508:
        if (uVar8 != 0x3b && uVar8 != 0) {
          do {
            if (uVar8 == 0x2c) goto LAB_0008c524;
            param_2 = param_2 + 1;
            uVar8 = (uint)*param_2;
          } while (uVar8 != 0x3b && uVar8 != 0);
        }
        if (uVar8 == 0x3b) goto code_r0x0008c63c;
LAB_0008c58c:
        if (uVar8 == 0 || uVar8 == 0x2c) break;
      } while( true );
    }
    if (uVar8 == 0x2c) {
LAB_0008c524:
      param_2 = param_2 + 1;
    }
LAB_0008c526:
    local_1b4 = *(int *)(param_1 + 8) + 1;
    *(int *)(param_1 + 8) = local_1b4;
  } while( true );
code_r0x0008c63c:
  uVar8 = (uint)param_2[1];
  param_2 = param_2 + 1;
  goto LAB_0008c414;
}
