// 功能：实现 nl_msg_dump：输出日志或调试信息；调用 nlmsg_hdr、fwrite、fprintf、FUN_0001c1c8、nlmsg_data，使用字符串 "-------------------------- BEGIN NETLINK ME…"，并访问全局量 DAT_00021c78，根据条件分支处理。
// 名称：nl_msg_dump
// 地址：0x1c338
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_msg_dump(int *param_1,FILE *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *param3;
  undefined4 uVar7;
  ushort **ppuVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte bVar15;
  uint param2;
  uint param2_00;
  bool bVar16;
  byte *local_6c;
  int local_68;
  byte local_40 [4];
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;

  iVar2 = nlmsg_hdr();
  fwrite("--------------------------   BEGIN NETLINK MESSAGE ---------------------------\n",1,0x4f,
         param_2);
  fprintf(param_2,"  [NETLINK HEADER] %zu octets\n",0x10);
  FUN_0001c1c8(param_2,param_1);
  if (*(short *)(iVar2 + 4) == 2) {
    uVar5 = nlmsg_hdr(param_1);
    piVar6 = (int *)nlmsg_data();
    fprintf(param_2,"  [ERRORMSG] %zu octets\n",0x14);
    uVar4 = nlmsg_datalen(uVar5);
    if (0x13 < uVar4) {
      iVar2 = *piVar6;
      param3 = (char *)nl_strerror_l(-iVar2);
      fprintf(param_2,"    .error = %d \"%s\"\n",iVar2,param3);
      fprintf(param_2,"  [ORIGINAL MESSAGE] %zu octets\n",0x10);
      uVar5 = nlmsg_inherit(piVar6 + 1);
      FUN_0001c1c8(param_2,uVar5);
      nlmsg_free(uVar5);
    }
  }
  else {
    iVar3 = nlmsg_datalen(iVar2);
    if (0 < iVar3) {
      uVar4 = nlmsg_datalen(iVar2);
      local_6c = (byte *)nlmsg_data(iVar2);
      uVar5 = nlmsg_get_proto(param_1);
      iVar3 = nl_cache_ops_associate_safe(uVar5,*(undefined2 *)(iVar2 + 4));
      if (iVar3 == 0) {
        local_68 = 0;
      }
      else {
        local_68 = nlmsg_attrlen(iVar2,*(undefined4 *)(iVar3 + 4));
        uVar4 = uVar4 - local_68;
      }
      param2 = uVar4;
      if (*param_1 == 0x10) {
        pbVar12 = (byte *)nlmsg_data(iVar2);
        local_6c = pbVar12;
        if (3 < uVar4) {
          param2 = uVar4 - 4;
          fprintf(param_2,"  [GENERIC NETLINK HEADER] %zu octets\n",4);
          fprintf(param_2,"    .cmd = %u\n",(uint)*pbVar12);
          fprintf(param_2,"    .version = %u\n",(uint)pbVar12[1]);
          fprintf(param_2,"    .unused = %#x\n",(uint)*(ushort *)(pbVar12 + 2));
          local_6c = pbVar12 + 4;
          if (iVar3 != 0) {
            iVar13 = *(int *)(iVar3 + 4);
            param2_00 = iVar13 - 4;
            bVar16 = param2 == param2_00;
            uVar1 = param2 - param2_00;
            if ((int)param2 >= (int)param2_00) {
              bVar16 = param2_00 == 0;
              uVar1 = param2_00;
            }
            if (!bVar16 &&
                (int)uVar1 < 0 == ((int)param2 < (int)param2_00 && SBORROW4(param2,param2_00))) {
              iVar11 = 0;
              fprintf(param_2,"  [HEADER] %d octets\n",param2_00);
              uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_40[0] = 0;
              local_40[1] = 0;
              local_40[2] = 0;
              local_40[3] = 0;
              uStack_3c = 0;
              pbVar14 = pbVar12 + 3;
              uStack_34 = 0;
              uStack_30 = uStack_38 & 0xffffff;
              fwrite(&DAT_00021c78,1,4,param_2);
              ppuVar8 = __ctype_b_loc();
              iVar9 = iVar11;
              do {
                pbVar14 = pbVar14 + 1;
                bVar15 = *pbVar14;
                fprintf(param_2,"%02x ",(uint)bVar15);
                iVar10 = iVar9 + 1;
                if (((*ppuVar8)[bVar15] & 0x4000) == 0) {
                  bVar15 = 0x2e;
                }
                local_40[iVar9] = bVar15;
                if (0xf < iVar10) {
                  iVar10 = 0;
                  fprintf(param_2,"%s\n",(char *)local_40);
                  if (iVar11 < iVar13 + -5) {
                    fwrite(&DAT_00021c78,1,4,param_2);
                  }
                  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_40[0] = 0;
                  local_40[1] = 0;
                  local_40[2] = 0;
                  local_40[3] = 0;
                  uStack_30 = uStack_30 & 0xffffff00;
                }
                iVar11 = iVar11 + 1;
                iVar9 = iVar10;
              } while (iVar11 < (int)param2_00);
              if (iVar10 != 0) {
                iVar9 = 0;
                do {
                  iVar9 = iVar9 + 1;
                  fwrite(&DAT_00021c88,1,3,param_2);
                } while (iVar9 != 0x10 - iVar10);
                fprintf(param_2,"%s\n",(char *)local_40);
              }
              param2 = uVar4 - iVar13;
              local_6c = pbVar12 + iVar13;
            }
          }
        }
      }
      if (param2 != 0) {
        fprintf(param_2,"  [PAYLOAD] %d octets\n",param2);
        uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = 0;
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        uStack_34 = 0;
        uStack_30 = uStack_38 & 0xffffff;
        fwrite(&DAT_00021c78,1,4,param_2);
        if (0 < (int)param2) {
          ppuVar8 = __ctype_b_loc();
          pbVar12 = local_6c + -1;
          iVar13 = 0;
          do {
            pbVar12 = pbVar12 + 1;
            bVar15 = *pbVar12;
            fprintf(param_2,"%02x ",(uint)bVar15);
            iVar9 = iVar13 + 1;
            if (((*ppuVar8)[bVar15] & 0x4000) == 0) {
              bVar15 = 0x2e;
            }
            local_40[iVar13] = bVar15;
            if (0xf < iVar9) {
              iVar9 = 0;
              fprintf(param_2,"%s\n",(char *)local_40);
              if ((int)pbVar12 - (int)local_6c < (int)(param2 - 1)) {
                fwrite(&DAT_00021c78,1,4,param_2);
              }
              uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_40[0] = 0;
              local_40[1] = 0;
              local_40[2] = 0;
              local_40[3] = 0;
              uStack_30 = uStack_30 & 0xffffff00;
            }
            iVar13 = iVar9;
          } while (local_6c + (param2 - 1) != pbVar12);
          if (iVar9 != 0) {
            iVar13 = 0;
            do {
              iVar13 = iVar13 + 1;
              fwrite(&DAT_00021c88,1,3,param_2);
            } while (iVar13 != 0x10 - iVar9);
            fprintf(param_2,"%s\n",(char *)local_40);
          }
        }
      }
      if (local_68 == 0) {
        if (iVar3 == 0) goto LAB_0001c37a;
      }
      else {
        uVar5 = nlmsg_attrdata(iVar2,*(undefined4 *)(iVar3 + 4));
        uVar7 = nlmsg_attrlen(iVar2,*(undefined4 *)(iVar3 + 4));
        FUN_0001b24c(param_2,uVar5,uVar7,0);
      }
      nl_cache_ops_put(iVar3);
    }
  }
LAB_0001c37a:
  fwrite("---------------------------  END NETLINK MESSAGE   ---------------------------\n",1,0x4f,
         param_2);
  return;
}
