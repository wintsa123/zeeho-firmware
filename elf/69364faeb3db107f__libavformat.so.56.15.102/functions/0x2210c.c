// 功能：内部函数：中止执行流程或报告断言失败；调用 memcmp、avpriv_ac3_parse_header2、av_log、abort、av_crc_get_table，使用字符串 "BAVCODEC_56"，并访问全局量 LAB_00022186，根据条件分支处理。
// 名称：FUN_0002210c
// 地址：0x2210c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_0002210c(undefined4 *param_1,int param_2,char *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  char *local_1060;
  char *local_1058;
  int local_1054;
  int local_1050;
  int local_1040;
  char *local_103c;
  char *local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  char local_1028;
  char local_1027;
  char local_1026;
  char local_1025;
  char local_1024;
  char local_1023;
  char local_1022;
  char local_1021 [4093];

  pcVar6 = (char *)*param_1;
  pcVar13 = pcVar6 + param_2;
  local_1040 = 0;
  if (pcVar6 < pcVar13) {
    local_1054 = 0;
    local_1060 = "BAVCODEC_56";
    local_1058 = "IBC_2.28";
    local_1050 = 0;
    pcVar10 = pcVar6;
    do {
      while (pcVar10 <= pcVar6) {
        if (pcVar10 < pcVar13) {
          cVar11 = *pcVar10;
LAB_00022186:
          iVar12 = 0;
          pcVar6 = pcVar10;
          while( true ) {
            iVar4 = memcmp(pcVar6,&DAT_000adf6c,8);
            if (iVar4 == 0) {
              pcVar6 = pcVar6 + 0x10;
            }
            if ((cVar11 == 'w') && (pcVar10[1] == '\v')) {
              local_1028 = '\v';
              local_1038 = local_1021;
              local_1027 = *pcVar10;
              local_1026 = pcVar10[3];
              local_1025 = pcVar10[2];
              local_1024 = pcVar10[5];
              local_1023 = pcVar10[4];
              local_1022 = pcVar10[7];
              local_1021[0] = pcVar10[6];
              local_1030 = 0x36;
              local_102c = 0x3e;
              local_1034 = 0;
              local_103c = &local_1028;
              iVar4 = avpriv_ac3_parse_header2(&local_103c,&local_1040);
            }
            else {
              local_1030 = 0x36;
              local_102c = 0x3e;
              local_1038 = pcVar6 + 7;
              local_1034 = 0;
              local_103c = pcVar6;
              iVar4 = avpriv_ac3_parse_header2(&local_103c,&local_1040);
            }
            if ((iVar4 < 0) ||
               (uVar7 = (uint)*(ushort *)(local_1040 + 0x2a), pcVar13 < pcVar6 + uVar7)) break;
            if ((*pcVar10 == 'w') && (pcVar10[1] == '\v')) {
              if (0x1000 < uVar7) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","phdr->frame_size <= sizeof(buf3)",
                       "libavformat/ac3dec.c",0x3f);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (8 < uVar7) {
                pcVar5 = &local_1028;
                pcVar8 = pcVar10;
                do {
                  pcVar9 = pcVar8 + 2;
                  pcVar5[8] = pcVar8[9];
                  pcVar5[9] = pcVar8[8];
                  pcVar5 = pcVar5 + 2;
                  pcVar8 = pcVar9;
                } while ((int)(pcVar9 + (8 - (int)pcVar10)) <
                         (int)(uint)*(ushort *)(local_1040 + 0x2a));
              }
            }
            uVar2 = av_crc_get_table(1);
            iVar4 = local_1040;
            uVar1 = *(ushort *)(local_1040 + 0x2a);
            iVar3 = av_crc(uVar2,0,local_103c + 2,uVar1 - 2);
            if (iVar3 != 0) break;
            pcVar6 = pcVar6 + uVar1;
            iVar12 = iVar12 + 1;
            if (10 < *(byte *)(iVar4 + 5)) {
              local_1060 = local_1058;
            }
            if (pcVar13 <= pcVar6) break;
            cVar11 = *pcVar10;
          }
          pcVar6 = (char *)*param_1;
        }
        else {
          iVar12 = 0;
        }
        if (local_1050 < iVar12) {
          local_1050 = iVar12;
        }
        if (pcVar10 == pcVar6) {
          local_1054 = iVar12;
        }
        pcVar10 = pcVar10 + 1;
        if (pcVar13 == pcVar10) goto LAB_00022284;
      }
      cVar11 = *pcVar10;
      if (cVar11 == '\v') {
        if (pcVar10[1] == 'w') goto LAB_000222f4;
      }
      else if ((cVar11 == 'w') && (pcVar10[1] == '\v')) {
LAB_000222f4:
        if (pcVar10 < pcVar13) goto LAB_00022186;
      }
      pcVar10 = pcVar10 + 1;
    } while (pcVar13 != pcVar10);
LAB_00022284:
    av_freep(&local_1040);
    if (param_3 == local_1060) {
      if (3 < local_1054) {
        return (bool)0x33;
      }
      if (200 < local_1050) {
        return (bool)0x32;
      }
      if (local_1050 < 4) {
        return local_1050 != 0;
      }
      return (bool)0x19;
    }
  }
  else {
    av_freep(&local_1040);
  }
  return false;
}
