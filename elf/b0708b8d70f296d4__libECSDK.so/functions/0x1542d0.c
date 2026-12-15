// 功能：实现 GetRRDisplayString_rdb：查询、读取或获取所需数据；调用 DNSTypeName、mDNS_snprintf，使用字符串 "%4d %##s %s"，并访问全局量 DAT_002bddf8，按多分支选择处理路径。
// 名称：GetRRDisplayString_rdb
// 地址：0x1542d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * GetRRDisplayString_rdb(char *param_1,byte *param_2,byte *param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;

  uVar1 = *(undefined2 *)(param_1 + 0xc);
  uVar11 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = DNSTypeName(*(undefined2 *)(param_1 + 2));
  iVar4 = mDNS_snprintf(param_3,0x9f,"%4d %##s %s ",uVar1,uVar11,uVar3);
  if (*param_1 != -0x10) {
    uVar8 = (uint)*(ushort *)(param_1 + 0xc);
    if (uVar8 == 0) {
      mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"<< ZERO RDATA LENGTH >>",0,uVar11,uVar3);
    }
    else {
      switch(*(undefined2 *)(param_1 + 2)) {
      case 1:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%.4a",param_2,uVar11,uVar3);
        break;
      case 2:
      case 5:
      case 0xc:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%##s",param_2,uVar11,uVar3);
        break;
      default:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"RDLen %d: %s",uVar8,param_2,uVar3);
        bVar7 = *param_3;
        if (bVar7 != 0) {
          pbVar12 = param_3;
          do {
            if (bVar7 < 0x20) {
              *pbVar12 = 0x2e;
            }
            pbVar12 = pbVar12 + 1;
            bVar7 = *pbVar12;
          } while (bVar7 != 0);
        }
        break;
      case 6:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%##s %##s %d %d %d %d %d",param_2,
                      param_2 + 0x100,*(undefined4 *)(param_2 + 0x200),
                      *(undefined4 *)(param_2 + 0x204),*(undefined4 *)(param_2 + 0x208),
                      *(undefined4 *)(param_2 + 0x20c),*(undefined4 *)(param_2 + 0x210));
        break;
      case 0xd:
      case 0x10:
        if (param_2 < param_2 + uVar8) {
          pbVar13 = param_3 + iVar4;
          iVar6 = 0x9f - iVar4;
          pcVar9 = "";
          pbVar12 = param_2;
          while( true ) {
            iVar6 = mDNS_snprintf(pbVar13,iVar6,"%s%#s",pcVar9,pbVar12,uVar3);
            iVar4 = iVar4 + iVar6;
            pbVar13 = param_3 + iVar4;
            iVar6 = 0x9f - iVar4;
            pbVar12 = pbVar12 + *pbVar12 + 1;
            if (param_2 + *(ushort *)(param_1 + 0xc) <= pbVar12) break;
            if (param_2 < pbVar12) {
              pcVar9 = &DAT_002bddf8;
            }
            else {
              pcVar9 = "";
            }
          }
        }
        break;
      case 0x1c:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%.16a",param_2,uVar11,uVar3);
        break;
      case 0x21:
        mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%u %u %u %##s",*(short *)param_2,
                      *(short *)(param_2 + 2),CONCAT11(param_2[4],param_2[5]),param_2 + 6);
        break;
      case 0x29:
        pbVar12 = param_2 + uVar8;
        iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"Max %d",*(undefined2 *)(param_1 + 4),
                              uVar11,uVar3);
        iVar4 = iVar4 + iVar6;
        for (; param_2 < pbVar12; param_2 = param_2 + 0x18) {
          sVar2 = *(short *)param_2;
          pbVar13 = param_3 + iVar4;
          iVar6 = 0x9f - iVar4;
          if (sVar2 == 2) {
            iVar6 = mDNS_snprintf(pbVar13,iVar6," Lease %d",*(undefined4 *)(param_2 + 4),uVar11,
                                  uVar3);
            iVar4 = iVar4 + iVar6;
          }
          else if (sVar2 == 4) {
            iVar6 = mDNS_snprintf(pbVar13,iVar6," Vers %d",param_2[4],uVar11,uVar3);
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," Seq %3d",param_2[5]);
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," MAC %.6a",param_2 + 6);
            iVar4 = iVar4 + iVar6;
            if (0xd < *(ushort *)(param_2 + 2)) {
              iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," I-MAC %.6a",param_2 + 0xc);
              iVar4 = iVar4 + iVar6;
              if (0xe < *(ushort *)(param_2 + 2)) {
                iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," Password %.6a",param_2 + 0x12);
                iVar4 = iVar4 + iVar6;
              }
            }
          }
          else if (sVar2 == 1) {
            iVar6 = mDNS_snprintf(pbVar13,iVar6," Vers %d",*(short *)(param_2 + 4),uVar11,uVar3);
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," Op %d",*(short *)(param_2 + 6));
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," Err/Port %d",
                                  *(short *)(param_2 + 8));
            uVar11 = *(undefined4 *)(param_2 + 0x10);
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," ID %08X%08X",
                                  *(undefined4 *)(param_2 + 0xc));
            iVar4 = iVar4 + iVar6;
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4," Lease %d",
                                  *(undefined4 *)(param_2 + 0x14));
            iVar4 = iVar4 + iVar6;
          }
          else {
            iVar6 = mDNS_snprintf(pbVar13,iVar6," Unknown %d",sVar2,uVar11,uVar3);
            iVar4 = iVar4 + iVar6;
          }
        }
        break;
      case 0x2f:
        uVar8 = 0;
        do {
          uVar10 = uVar8 + 1;
          if (((uint)param_2[(uVar8 & 0xffff) >> 3] & 0x80 >> (uVar8 & 7)) != 0) {
            uVar5 = DNSTypeName();
            iVar6 = mDNS_snprintf(param_3 + iVar4,0x9f - iVar4,"%s ",uVar5,uVar11,uVar3);
            iVar4 = iVar4 + iVar6;
          }
          uVar8 = uVar10;
        } while (uVar10 != 0xff);
      }
    }
  }
  return param_3;
}
