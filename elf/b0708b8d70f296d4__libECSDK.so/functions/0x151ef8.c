// 功能：实现 ConstructServiceName：处理相关业务逻辑；调用 SameDomainName、LogMsgWithLevel、SBORROW4、AppendDomainName，使用字符串 "Service instance name too long"，并访问全局量 DAT_002bcf5c，根据条件分支处理。
// 名称：ConstructServiceName
// 地址：0x151ef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ConstructServiceName(undefined1 *param_1,byte *param_2,byte *param_3,char *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  byte *pbVar12;
  byte *pbVar11;
  undefined1 *puVar13;
  bool bVar14;
  bool bVar15;

  puVar10 = param_1;
  if (param_2 == (byte *)0x0 && param_3 != (byte *)0x0) {
    uVar7 = (uint)*param_3;
    if (uVar7 - 1 < 0x3f) {
      iVar3 = uVar7 + 1;
      pbVar1 = param_3 + iVar3;
      if (param_3[iVar3] - 1 < 0x3f) {
        iVar5 = param_3[iVar3] + 1;
        if (pbVar1[iVar5] - 1 < 0x3f) {
          if (pbVar1[(uint)pbVar1[iVar5] + iVar5 + 1] == 0) {
            puVar10 = param_1 + -1;
            puVar13 = param_1 + uVar7;
            pbVar11 = param_3;
            while( true ) {
              puVar10 = puVar10 + 1;
              *puVar10 = (char)uVar7;
              if (puVar10 == puVar13) break;
              pbVar11 = pbVar11 + 1;
              uVar7 = (uint)*pbVar11;
            }
            puVar10 = param_1 + iVar3;
            *puVar10 = 4;
            puVar10[1] = 0x5f;
            puVar10[2] = 0x73;
            puVar10[4] = 0x62;
            puVar10[3] = 0x75;
            iVar3 = SameDomainName(param_3,&DAT_002bcf5c);
            uVar7 = (uint)*pbVar1;
            param_3 = pbVar1;
            if (iVar3 == 0) {
              param_2 = (byte *)0x2d0370;
              puVar10 = puVar10 + 5;
            }
            else {
              param_2 = (byte *)0x2d0370;
            }
          }
          else {
            param_2 = (byte *)0x2d0370;
          }
        }
        else {
          param_2 = (byte *)0x2d0370;
        }
      }
      else {
        param_2 = (byte *)0x2d0370;
      }
    }
    else {
      param_2 = (byte *)0x2d0370;
    }
  }
  else if (param_2 == (byte *)0x0) {
    uVar7 = (uint)*param_3;
    param_2 = (byte *)0x2d0370;
  }
  else {
    uVar4 = (uint)*param_2;
    if (uVar4 == 0) {
      uVar7 = (uint)*param_3;
      param_2 = (byte *)0x2d0370;
    }
    else {
      if (0x3f < uVar4) {
        pcVar9 = "Service instance name too long";
        goto LAB_00151f8a;
      }
      puVar10 = param_1 + -1;
      pbVar1 = param_2;
      uVar7 = uVar4;
      while( true ) {
        puVar10 = puVar10 + 1;
        *puVar10 = (char)uVar7;
        if (param_1 + uVar4 == puVar10) break;
        pbVar1 = pbVar1 + 1;
        uVar7 = (uint)*pbVar1;
      }
      uVar7 = (uint)*param_3;
      puVar10 = param_1 + uVar4 + 1;
    }
  }
  if ((0xe < uVar7 - 2) &&
     (LogMsgWithLevel(0,
                      "Bad service type in %#s.%##s%##s Application protocol name must be underscore plus 1-15 characters. See <http://www.dns-sd.org/ServiceTypes.html>"
                      ,param_2,param_3,param_4), 0x3d < uVar7 - 2)) {
    return 0;
  }
  if (uVar7 < 0x11) {
    bVar6 = param_3[1];
  }
  else {
    iVar3 = SameDomainName(param_4,&DAT_002bc90c);
    if (iVar3 == 0) {
      return 0;
    }
    bVar6 = param_3[1];
  }
  if (bVar6 == 0x5f) {
    if (1 < uVar7) {
      pbVar1 = param_3 + 1;
      uVar4 = 2;
      do {
        pbVar1 = pbVar1 + 1;
        uVar8 = (uint)*pbVar1;
        if ((0x19 < (uVar8 & 0xffffffdf) - 0x41) && (9 < uVar8 - 0x30)) {
          if (uVar8 != 0x5f && uVar8 != 0x2d) {
            pcVar9 = "Application protocol name must contain only letters, digits, and hyphens";
            goto LAB_00151f8a;
          }
          bVar15 = SBORROW4(uVar4,2);
          iVar3 = uVar4 - 2;
          bVar14 = uVar4 == 2;
          if (2 < (int)uVar4) {
            bVar15 = SBORROW4(uVar7,uVar4);
            iVar3 = uVar7 - uVar4;
            bVar14 = uVar7 == uVar4;
          }
          if (bVar14 || iVar3 < 0 != bVar15) {
            pcVar9 = "Application protocol name must contain only letters, digits, and hyphens";
            goto LAB_00151f8a;
          }
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 <= (int)uVar7);
    }
    pbVar1 = puVar10 + -1;
    pbVar2 = param_3 + uVar7 + 1;
    pbVar11 = param_3;
    do {
      pbVar12 = pbVar11;
      pbVar11 = pbVar12 + 1;
      pbVar1 = pbVar1 + 1;
      *pbVar1 = *pbVar12;
    } while (pbVar2 != pbVar11);
    if (*pbVar2 == 4) {
      if (pbVar2[1] == 0x5f) {
        if ((pbVar2[2] | 0x20) == 0x75) {
          if ((pbVar2[3] | 0x20) != 100) {
            pcVar9 = "Transport protocol name must be _udp or _tcp";
            goto LAB_00151f8a;
          }
        }
        else {
          if ((pbVar2[2] | 0x20) != 0x74) {
            pcVar9 = "Transport protocol name must be _udp or _tcp";
            goto LAB_00151f8a;
          }
          if ((pbVar2[3] | 0x20) != 99) {
            pcVar9 = "Transport protocol name must be _udp or _tcp";
            goto LAB_00151f8a;
          }
        }
        if ((pbVar12[5] | 0x20) == 0x70) {
          bVar6 = 4;
          pbVar1 = puVar10 + uVar7 + 1;
          while( true ) {
            pbVar2 = pbVar1 + 1;
            *pbVar1 = bVar6;
            if (pbVar2 == puVar10 + uVar7 + 1 + 5) break;
            pbVar11 = pbVar11 + 1;
            bVar6 = *pbVar11;
            pbVar1 = pbVar2;
          }
          pcVar9 = "Service type must have only two labels";
          if (pbVar12[6] == 0) {
            *pbVar2 = 0;
            if (*param_4 == '\0') {
              pcVar9 = "Service domain must be non-empty";
            }
            else {
              iVar3 = SameDomainName(param_4,&DAT_002bd008,"Service type must have only two labels")
              ;
              if (iVar3 == 0) {
                iVar3 = AppendDomainName(param_1,param_4);
                pcVar9 = "Service domain too long";
                if (iVar3 != 0) {
                  return iVar3;
                }
              }
              else {
                pcVar9 = "Illegal domain \"local.arpa.\" Use \"local.\" (or empty string)";
              }
            }
          }
        }
        else {
          pcVar9 = "Transport protocol name must be _udp or _tcp";
        }
      }
      else {
        pcVar9 = "Transport protocol name must be _udp or _tcp";
      }
    }
    else {
      pcVar9 = "Transport protocol name must be _udp or _tcp";
    }
  }
  else {
    pcVar9 = "Application protocol name must begin with underscore";
  }
LAB_00151f8a:
  LogMsgWithLevel(0,"ConstructServiceName: %s: %#s.%##s%##s",pcVar9,param_2,param_3,param_4);
  return 0;
}
