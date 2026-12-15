// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla_ok、fwrite、fprintf、nla_len、nla_is_nested，使用字符串 "[LEFTOVER] %d octets "，并访问全局量 DAT_00021c3c，根据条件分支处理。
// 名称：FUN_0001b24c
// 地址：0x1b24c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001b24c(FILE *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort **ppuVar3;
  int iVar4;
  char *param3;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  byte *pbVar12;
  bool bVar13;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;

  iVar4 = (8 - param_4) * 2;
  local_44 = param_3;
  iVar1 = nla_ok(param_2,param_3);
  do {
    if (iVar1 == 0) {
      if (local_44 != 0) {
        if (0 < param_4) {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            fwrite(&DAT_00021c3c,1,2,param_1);
          } while (param_4 != iVar1);
        }
        fprintf(param_1,"  [LEFTOVER] %d octets\n",local_44);
      }
      return;
    }
    iVar1 = nla_len(param_2);
    if (0 < param_4) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        fwrite(&DAT_00021c3c,1,2,param_1);
      } while (param_4 != iVar6);
    }
    if (*(short *)(param_2 + 2) == 0) {
      fprintf(param_1,"  [ATTR PADDING] %d octets\n",iVar1);
      iVar6 = nla_is_nested(param_2);
      if (iVar6 == 0) goto LAB_0001b36e;
LAB_0001b2d4:
      uVar2 = nla_data();
      FUN_0001b24c(param_1,uVar2,iVar1,param_4 + 1);
LAB_0001b2e4:
      iVar6 = nla_padlen(iVar1);
    }
    else {
      iVar6 = nla_type(param_2);
      iVar7 = nla_is_nested(param_2);
      if (iVar7 == 0) {
        param3 = "";
      }
      else {
        param3 = " NESTED";
      }
      fprintf(param_1,"  [ATTR %02d%s] %d octets\n",iVar6,param3,iVar1);
      iVar6 = nla_is_nested(param_2);
      if (iVar6 != 0) goto LAB_0001b2d4;
LAB_0001b36e:
      iVar9 = 0;
      iVar6 = nla_len(param_2);
      iVar7 = nla_data(param_2);
      iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = 0;
      uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) & 0xff;
      uStack_30 = iStack_38 << 8;
      uStack_2c = (undefined1)((uint)iStack_38 >> 0x18);
      local_40 = iVar9;
      if (0 < param_4) {
        iVar8 = iVar9;
        do {
          iVar8 = iVar8 + 1;
          fwrite(&DAT_00021c3c,1,2,param_1);
        } while (param_4 != iVar8);
      }
      fwrite(&DAT_00021c78,1,4,param_1);
      if (iVar6 < 1) goto LAB_0001b2e4;
      ppuVar3 = __ctype_b_loc();
      pbVar5 = (byte *)(iVar7 + iVar6 + -1);
      pbVar12 = (byte *)(iVar7 + -1);
      iVar8 = 0;
      do {
        while( true ) {
          pbVar12 = pbVar12 + 1;
          bVar11 = *pbVar12;
          fprintf(param_1,"%02x ",(uint)bVar11);
          iVar10 = iVar8 + 1;
          if (((*ppuVar3)[bVar11] & 0x4000) == 0) {
            bVar11 = 0x2e;
          }
          *(byte *)((int)&local_40 + iVar8) = bVar11;
          if (iVar10 < iVar4) break;
          fprintf(param_1,"%s\n",(char *)&local_40);
          if ((int)pbVar12 - iVar7 < iVar6 + -1) {
            if (0 < param_4) {
              iVar8 = 0;
              do {
                iVar8 = iVar8 + 1;
                fwrite(&DAT_00021c3c,1,2,param_1);
              } while (param_4 != iVar8);
            }
            fwrite(&DAT_00021c78,1,4,param_1);
          }
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar10 = 0;
          local_40 = 0;
          uStack_30 = uStack_30 & 0xffffff00;
          uStack_2c = (undefined1)((uint)uStack_3c >> 0x18);
          iVar8 = iVar10;
          if (pbVar5 == pbVar12) goto LAB_0001b450;
        }
        iVar8 = iVar10;
      } while (pbVar5 != pbVar12);
LAB_0001b450:
      if (iVar10 == 0) goto LAB_0001b2e4;
      if (0 < iVar4 - iVar10) {
        do {
          iVar9 = iVar9 + 1;
          fwrite(&DAT_00021c88,1,3,param_1);
        } while (iVar9 != iVar4 - iVar10);
      }
      fprintf(param_1,"%s\n",(char *)&local_40);
      iVar6 = nla_padlen(iVar1);
    }
    if (0 < iVar6) {
      if (param_4 < 1) {
        fprintf(param_1,"  [PADDING] %d octets\n",iVar6);
        iVar7 = nla_data(param_2);
        iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_40 = 0;
        uStack_3c = 0;
        uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) & 0xff;
        uStack_30 = iStack_38 << 8;
        uStack_2c = (undefined1)((uint)iStack_38 >> 0x18);
      }
      else {
        iVar7 = 0;
        do {
          iVar9 = iVar7;
          iVar7 = iVar9 + 1;
          fwrite(&DAT_00021c3c,1,2,param_1);
        } while (param_4 != iVar7);
        iVar8 = 0;
        fprintf(param_1,"  [PADDING] %d octets\n",iVar6);
        iVar7 = nla_data(param_2);
        iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = 0;
        local_40 = 0;
        uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) & 0xff;
        uStack_30 = iStack_38 << 8;
        uStack_2c = (undefined1)((uint)iStack_38 >> 0x18);
        do {
          fwrite(&DAT_00021c3c,1,2,param_1);
          bVar13 = iVar8 != iVar9;
          iVar8 = iVar8 + 1;
        } while (bVar13);
      }
      fwrite(&DAT_00021c78,1,4,param_1);
      iVar9 = 0;
      ppuVar3 = __ctype_b_loc();
      pbVar12 = (byte *)(iVar7 + iVar1 + -1);
      iVar1 = 0;
      do {
        while( true ) {
          pbVar12 = pbVar12 + 1;
          bVar11 = *pbVar12;
          fprintf(param_1,"%02x ",(uint)bVar11);
          iVar7 = iVar1 + 1;
          if (((*ppuVar3)[bVar11] & 0x4000) == 0) {
            bVar11 = 0x2e;
          }
          *(byte *)((int)&local_40 + iVar1) = bVar11;
          if (iVar7 < iVar4) break;
          fprintf(param_1,"%s\n",(char *)&local_40);
          if (iVar9 < iVar6 + -1) {
            if (0 < param_4) {
              iVar1 = 0;
              do {
                iVar1 = iVar1 + 1;
                fwrite(&DAT_00021c3c,1,2,param_1);
              } while (param_4 != iVar1);
            }
            fwrite(&DAT_00021c78,1,4,param_1);
          }
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar9 = iVar9 + 1;
          iVar7 = 0;
          local_40 = 0;
          uStack_30 = uStack_30 & 0xffffff00;
          uStack_2c = (undefined1)((uint)uStack_3c >> 0x18);
          iVar1 = iVar7;
          if (iVar6 == iVar9) goto LAB_0001b590;
        }
        iVar9 = iVar9 + 1;
        iVar1 = iVar7;
      } while (iVar6 != iVar9);
LAB_0001b590:
      if (iVar7 != 0) {
        if (0 < iVar4 - iVar7) {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            fwrite(&DAT_00021c88,1,3,param_1);
          } while (iVar4 - iVar7 != iVar1);
        }
        fprintf(param_1,"%s\n",(char *)&local_40);
      }
    }
    param_2 = nla_next(param_2,&local_44);
    iVar1 = nla_ok(param_2,local_44);
  } while( true );
}
