// 功能：实现 GetLargeResourceRecord：查询、读取或获取所需数据；调用 GetRRDisplayString_rdb、LogMsgWithLevel、getDomainName、debugf_、DomainNameHashValue，使用字符串 "GetLargeResourceRecord: m->rec appears to be …"，并访问全局量 LAB_001546a8，根据条件分支处理。
// 名称：GetLargeResourceRecord
// 地址：0x154668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint * GetLargeResourceRecord
                 (int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,byte param_6,
                 undefined4 *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint *puVar9;
  uint *puVar10;
  ushort uVar11;
  short *psVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  short *psVar16;
  uint *puVar17;
  bool bVar18;
  undefined1 auStack_128 [260];

  if (param_7 == (undefined4 *)(param_1 + 0x7c5c)) {
    if (*(char *)(param_1 + 0x7c60) != '\0') {
      uVar7 = GetRRDisplayString_rdb(param_1 + 0x7c60,*(int *)(param_1 + 0x7c80) + 4,param_1 + 0x37)
      ;
      LogMsgWithLevel(0,"GetLargeResourceRecord: m->rec appears to be already in use for %s",uVar7);
    }
    *(undefined4 *)(param_1 + 0x7c5c) = 0;
    *(int *)(param_1 + 0x7c7c) = param_1 + 0x9cb0;
    *(undefined4 *)(param_1 + 0x7c88) = 0;
LAB_001546a8:
    param_7[0xc] = *(undefined4 *)(param_1 + 0xdc);
    param_7[0xd] = 0;
    param_7[0xe] = *(undefined4 *)(param_1 + 0xdc);
    uVar7 = *(undefined4 *)(param_1 + 0xdc);
  }
  else {
    *param_7 = 0;
    param_7[8] = param_7 + 0x815;
    param_7[0xb] = 0;
    if (param_1 != 0) goto LAB_001546a8;
    param_7[0xc] = 0;
    param_7[0xd] = 0;
    param_7[0xe] = 0;
    uVar7 = 0;
  }
  param_7[0xf] = uVar7;
  param_7[7] = param_5;
  param_7[0x10] = 0;
  param_7[0x11] = 0;
  param_7[0x12] = 0;
  param_7[0x13] = 0;
  param_7[10] = 0;
  puVar3 = (undefined1 *)getDomainName(param_2,param_3,param_4);
  if (puVar3 == (undefined1 *)0x0) {
    debugf_("GetLargeResourceRecord: Malformed RR name");
    return (uint *)0x0;
  }
  puVar13 = (uint *)(puVar3 + 10);
  uVar7 = DomainNameHashValue(param_7[8]);
  param_7[5] = uVar7;
  if (param_4 < puVar13) {
    debugf_("GetLargeResourceRecord: Malformed RR -- no type/class/ttl/len!");
    return (uint *)0x0;
  }
  *(ushort *)((int)param_7 + 6) = CONCAT11(*puVar3,puVar3[1]);
  uVar11 = CONCAT11(puVar3[2],puVar3[3]) & 0x7fff;
  *(ushort *)(param_7 + 2) = uVar11;
  uVar14 = *(uint *)(puVar3 + 4);
  uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
  param_7[3] = uVar15;
  uVar14 = __aeabi_uidiv(0x70000000,mDNSPlatformOneSecond);
  bVar18 = 0xfffffffe < uVar15;
  if (uVar15 != 0xffffffff) {
    bVar18 = uVar14 <= uVar15;
  }
  if (bVar18 && (uVar15 != 0xffffffff && uVar15 != uVar14)) {
    param_7[3] = uVar14;
  }
  puVar5 = (undefined4 *)(int)(char)puVar3[2];
  uVar1 = puVar3[8];
  uVar2 = puVar3[9];
  uVar14 = (uint)CONCAT11(uVar1,uVar2);
  if (((int)puVar5 < 0) || ((param_5 == 0 && (-1 < (int)((uint)*(byte *)(param_2 + 2) << 0x1e))))) {
    bVar18 = (uint *)((int)puVar13 + uVar14) <= param_4;
    if (bVar18) {
      puVar5 = param_7 + 0x14;
    }
    param_6 = param_6 | 0x10;
    if (!bVar18) goto LAB_0015480e;
    param_7[9] = puVar5;
    *(undefined2 *)(param_7 + 0x14) = 0x2000;
  }
  else {
    if (param_4 < (uint *)((int)puVar13 + uVar14)) {
LAB_0015480e:
      debugf_("GetLargeResourceRecord: RDATA exceeds end of packet");
      return (uint *)0x0;
    }
    *(undefined2 *)(param_7 + 0x14) = 0x2000;
    param_7[9] = param_7 + 0x14;
    if (param_6 == 0) {
      LogMsgWithLevel(0,"GetLargeResourceRecord: No RecordType for %##s",param_7[8]);
      uVar11 = *(ushort *)(param_7 + 2);
    }
  }
  puVar9 = (uint *)((int)puVar13 + uVar14);
  if (uVar14 == 0 && uVar11 == 0xff) {
    *(undefined2 *)(param_7 + 4) = 0;
    goto LAB_001548de;
  }
  uVar11 = *(ushort *)((int)param_7 + 6);
  if (uVar11 < 0x15) {
    if (0x12 < uVar11) goto LAB_00154c46;
    if (uVar11 == 0xc) {
LAB_00154c22:
      puVar13 = (uint *)getDomainName(param_2,puVar13,puVar9,param_7 + 0x15);
      if (puVar9 == puVar13) goto LAB_001548de;
      debugf_("GetLargeResourceRecord: Malformed CNAME/PTR RDATA name");
      goto LAB_001547c6;
    }
    if (uVar11 < 0xd) {
      if (uVar11 != 5) {
        if (uVar11 < 6) {
          if (uVar11 == 1) {
            if (uVar14 != 4) goto LAB_001547c6;
            *(undefined1 *)(param_7 + 0x15) = puVar3[10];
            *(undefined1 *)((int)param_7 + 0x55) = puVar3[0xb];
            *(undefined1 *)((int)param_7 + 0x56) = puVar3[0xc];
            *(undefined1 *)((int)param_7 + 0x57) = puVar3[0xd];
            goto LAB_001548de;
          }
          if (uVar11 == 2) goto LAB_00154c22;
        }
        else {
          if (uVar11 == 6) {
            iVar4 = getDomainName(param_2,puVar13,puVar9,param_7 + 0x15);
            if (iVar4 == 0) {
              debugf_("GetLargeResourceRecord: Malformed SOA RDATA mname");
            }
            else {
              puVar13 = (uint *)getDomainName(param_2,iVar4,puVar9,param_7 + 0x55);
              if (puVar13 == (uint *)0x0) {
                debugf_("GetLargeResourceRecord: Malformed SOA RDATA rname");
              }
              else {
                if (puVar9 == puVar13 + 5) {
                  uVar14 = *puVar13;
                  param_7[0x95] =
                       uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
                  uVar14 = puVar13[1];
                  param_7[0x96] =
                       uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
                  uVar14 = puVar13[2];
                  param_7[0x97] =
                       uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
                  uVar14 = puVar13[3];
                  param_7[0x98] =
                       uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
                  uVar14 = puVar13[4];
                  param_7[0x99] =
                       uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
                  goto LAB_001548de;
                }
                debugf_("GetLargeResourceRecord: Malformed SOA RDATA");
              }
            }
            goto LAB_001547c6;
          }
          if (uVar11 == 10) goto LAB_00154c46;
        }
        goto LAB_00154b60;
      }
      goto LAB_00154c22;
    }
    if (uVar11 != 0x10) {
      if (uVar11 < 0x11) {
        if (uVar11 == 0xd) goto LAB_00154c46;
        if (uVar11 == 0xf) goto LAB_00154be6;
      }
      else {
        if (uVar11 == 0x11) {
          iVar4 = getDomainName(param_2,puVar13,puVar9,param_7 + 0x15);
          if (iVar4 == 0) {
            debugf_("GetLargeResourceRecord: Malformed RP mbox");
          }
          else {
            puVar13 = (uint *)getDomainName(param_2,iVar4,puVar9,param_7 + 0x55);
            if (puVar9 == puVar13) goto LAB_001548de;
            debugf_("GetLargeResourceRecord: Malformed RP txt");
          }
          goto LAB_001547c6;
        }
        if (uVar11 == 0x12) goto LAB_00154be6;
      }
      goto LAB_00154b60;
    }
LAB_00154c46:
    if (*(ushort *)param_7[9] < uVar14) {
      uVar7 = DNSTypeName(uVar11);
      debugf_("GetLargeResourceRecord: %s rdata size (%d) exceeds storage (%d)",uVar7,uVar14,
              *(undefined2 *)param_7[9]);
      goto LAB_001547c6;
    }
LAB_00154c76:
    *(ushort *)(param_7 + 4) = CONCAT11(uVar1,uVar2);
  }
  else {
    if (uVar11 == 0x24) {
LAB_00154be6:
      if (2 < uVar14) {
        *(ushort *)(param_7 + 0x15) = CONCAT11(puVar3[10],puVar3[0xb]);
        puVar13 = (uint *)getDomainName(param_2,puVar3 + 0xc,puVar9,(int)param_7 + 0x56);
        if (puVar9 != puVar13) {
          debugf_("GetLargeResourceRecord: Malformed MX name");
          goto LAB_001547c6;
        }
        goto LAB_001548de;
      }
      goto LAB_001547c6;
    }
    if (0x24 < uVar11) {
      if (uVar11 == 0x2f) {
        puVar13 = (uint *)getDomainName(param_2,puVar13,puVar9,auStack_128);
        if (puVar13 == (uint *)0x0) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"GetLargeResourceRecord: Malformed NSEC nextname");
          }
          goto LAB_001547c6;
        }
        mDNSPlatformMemZero(param_7 + 0x15,0x20);
        if (puVar13 < puVar9) {
          if ((char)*puVar13 != '\0') {
            debugf_("GetLargeResourceRecord: We only handle block zero NSECs");
            goto LAB_001547c6;
          }
          uVar14 = (uint)*(byte *)((int)puVar13 + 1);
          if (0x20 < uVar14) {
            debugf_("GetLargeResourceRecord: invalid block length %d");
            goto LAB_001547c6;
          }
          puVar13 = (uint *)((int)puVar13 + 2);
          pcVar8 = (char *)((int)param_7 + 0x53);
          puVar17 = (uint *)((int)puVar13 + uVar14);
          puVar10 = puVar13;
          if (uVar14 != 0) {
            do {
              puVar13 = (uint *)((int)puVar10 + 1);
              pcVar8 = pcVar8 + 1;
              *pcVar8 = (char)*puVar10;
              puVar10 = puVar13;
            } while (puVar13 != puVar17);
          }
        }
        if (puVar13 == puVar9) goto LAB_001548de;
        debugf_("GetLargeResourceRecord: Malformed NSEC");
        goto LAB_001547c6;
      }
      if (uVar11 < 0x30) {
        if (uVar11 == 0x27) goto LAB_00154c22;
        if (uVar11 == 0x29) {
          *(undefined2 *)(param_7 + 4) = 0;
          psVar16 = (short *)(param_7[9] + 4);
          if (puVar13 < puVar9) {
            psVar12 = (short *)(param_7[9] + 0x1c);
            puVar17 = (uint *)(puVar3 + 0xe);
            puVar10 = puVar13;
            while (puVar17 <= puVar9) {
              sVar6 = CONCAT11((char)*puVar10,*(char *)((int)puVar10 + 1));
              *psVar16 = sVar6;
              uVar11 = CONCAT11(*(char *)((int)puVar10 + 2),*(char *)((int)puVar10 + 3));
              uVar14 = (uint)uVar11;
              puVar13 = (uint *)((int)puVar17 + uVar14);
              psVar16[1] = uVar11;
              if (puVar9 < puVar13) {
                if (mDNS_LoggingEnabled != 0) {
                  LogMsgWithLevel(3,"GetLargeResourceRecord: ptr + opt->optlen > end");
                }
                goto LAB_001547c6;
              }
              if (sVar6 == 2) {
                if (uVar14 == 4) {
                  uVar14 = puVar10[1];
                  uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                  *(uint *)(psVar16 + 2) = uVar15;
                  uVar14 = __aeabi_uidiv(0x70000000,mDNSPlatformOneSecond);
                  if (uVar14 < uVar15) {
                    *(uint *)(psVar16 + 2) = uVar14;
                    psVar16 = psVar12;
                  }
                  else {
                    psVar16 = psVar12;
                  }
                }
              }
              else if (sVar6 == 4) {
                if ((uVar14 - 0xe & 0xfffb) == 0 || (uVar14 == 0x14 || uVar14 == 8)) {
                  *(char *)(psVar16 + 2) = (char)puVar10[1];
                  *(char *)((int)psVar16 + 5) = *(char *)((int)puVar10 + 5);
                  mDNSPlatformMemCopy(psVar16 + 3,(char *)((int)puVar10 + 6));
                  mDNSPlatformMemCopy(psVar16 + 6,(char *)((int)puVar10 + 6),6);
                  psVar16[9] = 0;
                  psVar16[10] = 0;
                  psVar16[0xb] = 0;
                  if ((ushort)psVar16[1] < 0xe) {
                    puVar13 = (uint *)((int)puVar17 + (uint)(ushort)psVar16[1]);
                    psVar16 = psVar12;
                  }
                  else {
                    mDNSPlatformMemCopy(psVar16 + 6,puVar10 + 3,6);
                    uVar14 = (uint)(ushort)psVar16[1];
                    if (uVar14 < 0xf) {
                      puVar13 = (uint *)((int)puVar17 + uVar14);
                      psVar16 = psVar12;
                    }
                    else {
                      mDNSPlatformMemCopy(psVar16 + 9,(char *)((int)puVar10 + 0x12),uVar14 - 0xe);
                      puVar13 = (uint *)((uint)(ushort)psVar16[1] + (int)puVar17);
                      psVar16 = psVar12;
                    }
                  }
                }
              }
              else if ((sVar6 == 1) && (uVar14 == 0x12)) {
                psVar16[2] = CONCAT11((char)puVar10[1],*(char *)((int)puVar10 + 5));
                psVar16[3] = CONCAT11(*(char *)((int)puVar10 + 6),*(char *)((int)puVar10 + 7));
                psVar16[4] = CONCAT11((char)puVar10[2],*(char *)((int)puVar10 + 9));
                mDNSPlatformMemCopy(psVar16 + 6,(char *)((int)puVar10 + 10),8);
                uVar14 = *(uint *)((int)puVar10 + 0x12);
                uVar15 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                *(uint *)(psVar16 + 10) = uVar15;
                uVar14 = __aeabi_uidiv(0x70000000,mDNSPlatformOneSecond);
                if (uVar14 < uVar15) {
                  *(uint *)(psVar16 + 10) = uVar14;
                }
                puVar13 = (uint *)((uint)(ushort)psVar16[1] + (int)puVar17);
                psVar16 = psVar12;
              }
              sVar6 = (short)param_7[9];
              if (puVar9 <= puVar13) {
                sVar6 = (short)psVar16 - (sVar6 + 4);
                goto LAB_00154db0;
              }
              psVar12 = psVar16 + 0xc;
              if ((short *)(param_7[9] + 0x2004) <= psVar12) {
                *(short *)(param_7 + 4) = (short)psVar16 - (sVar6 + 4);
                goto LAB_00154d5a;
              }
              puVar10 = puVar13;
              puVar17 = puVar13 + 1;
            }
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetLargeResourceRecord: OPT RDATA ptr + 4 > end");
            }
          }
          else {
            sVar6 = 0;
LAB_00154db0:
            *(short *)(param_7 + 4) = sVar6;
            if (puVar13 == puVar9) goto LAB_001548de;
LAB_00154d5a:
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetLargeResourceRecord: Malformed OptRdata");
            }
          }
          goto LAB_001547c6;
        }
      }
      else if ((uVar11 == 0x31) || (uVar11 == 0xfa)) goto LAB_00154c46;
LAB_00154b60:
      if (*(ushort *)param_7[9] < uVar14) {
        uVar7 = DNSTypeName(uVar11);
        debugf_("GetLargeResourceRecord: rdata %d (%s) size (%d) exceeds storage (%d)",uVar11,uVar7,
                uVar14,*(undefined2 *)param_7[9]);
LAB_001547c6:
        *(undefined1 *)(param_7 + 1) = 0xf0;
        param_7[4] = 0;
        param_7[6] = 0;
        return puVar9;
      }
      uVar7 = DNSTypeName(uVar11);
      debugf_("GetLargeResourceRecord: Warning! Reading resource type %d (%s) as opaque data",uVar11
              ,uVar7);
      goto LAB_00154c76;
    }
    if (uVar11 != 0x1c) {
      if (uVar11 < 0x1d) {
        if (uVar11 == 0x15) goto LAB_00154be6;
        if (uVar11 == 0x1a) {
          if (3 < uVar14) {
            *(ushort *)(param_7 + 0x15) = CONCAT11(puVar3[10],puVar3[0xb]);
            iVar4 = getDomainName(param_2,puVar13,puVar9,(int)param_7 + 0x56);
            if (iVar4 == 0) {
              debugf_("GetLargeResourceRecord: Malformed PX map822");
            }
            else {
              puVar13 = (uint *)getDomainName(param_2,iVar4,puVar9,(int)param_7 + 0x156);
              if (puVar9 == puVar13) goto LAB_001548de;
              debugf_("GetLargeResourceRecord: Malformed PX mapx400");
            }
          }
          goto LAB_001547c6;
        }
      }
      else {
        if (uVar11 == 0x1d) goto LAB_00154c46;
        if (uVar11 == 0x21) {
          if (6 < uVar14) {
            *(ushort *)(param_7 + 0x15) = CONCAT11(puVar3[10],puVar3[0xb]);
            *(ushort *)((int)param_7 + 0x56) = CONCAT11(puVar3[0xc],puVar3[0xd]);
            *(undefined1 *)(param_7 + 0x16) = puVar3[0xe];
            *(undefined1 *)((int)param_7 + 0x59) = puVar3[0xf];
            puVar13 = (uint *)getDomainName(param_2,puVar3 + 0x10,puVar9,(int)param_7 + 0x5a);
            if (puVar9 == puVar13) goto LAB_001548de;
            debugf_("GetLargeResourceRecord: Malformed SRV RDATA name");
          }
          goto LAB_001547c6;
        }
      }
      goto LAB_00154b60;
    }
    if (uVar14 != 0x10) goto LAB_001547c6;
  }
  mDNSPlatformMemCopy(param_7 + 0x15,puVar13,uVar14);
LAB_001548de:
  SetNewRData(param_7 + 1,0);
  *(byte *)(param_7 + 1) = param_6;
  return puVar9;
}
