// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000402c0、avio_feof、av_log、FUN_00040178、avio_r8，使用字符串 "sync lost "，并访问全局量 LAB_0004066a，按多分支选择处理路径。
// 名称：FUN_000405c0
// 地址：0x405c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000405c0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int local_30;
  int local_2c [2];

  iVar11 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar8 + 0x34) == 0) {
    do {
      uVar12 = FUN_000402c0(iVar8,&local_30,local_2c);
      if ((int)uVar12 == 0) {
        iVar8 = avio_feof(iVar8);
        if (iVar8 == 0) {
          av_log(param_1,0x10,"sync lost\n");
          return -1;
        }
        return -1;
      }
      if (local_30 == 0xfc) {
        FUN_00040178(param_1,local_2c[0]);
      }
      else if (local_30 == 0xbf) {
        if (0xf < local_2c[0]) {
          local_2c[0] = local_2c[0] + -0x10;
          uVar1 = avio_r8(iVar8);
          uVar2 = avio_r8(iVar8);
          iVar3 = FUN_000a4474(param_1,uVar2);
          if (iVar3 < 0) {
            iVar3 = avformat_new_stream(param_1,0);
            if (iVar3 == 0) {
              return -0xc;
            }
            *(undefined4 *)(iVar3 + 4) = uVar2;
            switch(uVar1) {
            case 3:
            case 4:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 0;
              *(undefined4 *)(iVar3 + 0x30) = 8;
              break;
            default:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 0xffffffff;
              *(undefined4 *)(iVar3 + 0x30) = 0;
              break;
            case 7:
            case 8:
            case 0x18:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 2;
              *(undefined4 *)(iVar3 + 0x30) = 0;
              break;
            case 9:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 0x30) = 0x1000c;
              *(undefined4 *)(iVar3 + 0x19c) = 48000;
              *(undefined4 *)(iVar3 + 0x48) = 0x119400;
              *(undefined4 *)(iVar3 + 0x1b0) = 3;
              *(undefined4 *)(iVar3 + 0x1c0) = 4;
              *(undefined4 *)(iVar3 + 0x1c4) = 0;
              *(undefined4 *)(iVar3 + 0x318) = 0x18;
              *(undefined4 *)(iVar3 + 8) = 1;
              *(undefined4 *)(iVar3 + 0x1a0) = 1;
              break;
            case 10:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 0x30) = 0x10000;
              *(undefined4 *)(iVar3 + 0x19c) = 48000;
              *(char **)(iVar3 + 0x48) = "nt index entry for track %u and moof_offset %lld\n";
              *(undefined4 *)(iVar3 + 0x1b0) = 2;
              *(undefined4 *)(iVar3 + 0x1c0) = 4;
              *(undefined4 *)(iVar3 + 0x1c4) = 0;
              *(undefined4 *)(iVar3 + 0x318) = 0x10;
              *(undefined4 *)(iVar3 + 8) = 1;
              *(undefined4 *)(iVar3 + 0x1a0) = 1;
              break;
            case 0xb:
            case 0xc:
            case 0x14:
              iVar4 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar4 + 0x30) = 2;
              *(undefined4 *)(iVar4 + 8) = 0;
              *(undefined4 *)(iVar3 + 0xf4) = 2;
              break;
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x19:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 0;
              *(undefined4 *)(iVar3 + 0x30) = 0x19;
              break;
            case 0x11:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 1;
              *(undefined4 *)(iVar3 + 0x1a0) = 2;
              *(char **)(iVar3 + 0x30) = "BAVCODEC_56";
              *(undefined4 *)(iVar3 + 0x19c) = 48000;
              *(undefined4 *)(iVar3 + 0x1c0) = 3;
              *(undefined4 *)(iVar3 + 0x1c4) = 0;
              break;
            case 0x16:
            case 0x17:
              iVar4 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar4 + 8) = 0;
              *(undefined4 *)(iVar4 + 0x30) = 1;
              *(undefined4 *)(iVar3 + 0xf4) = 2;
              break;
            case 0x1a:
            case 0x1d:
              iVar4 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar4 + 8) = 0;
              *(undefined4 *)(iVar4 + 0x30) = 0x1c;
              *(undefined4 *)(iVar3 + 0xf4) = 2;
              break;
            case 0x1e:
              iVar3 = *(int *)(iVar3 + 8);
              *(undefined4 *)(iVar3 + 8) = 0;
              *(undefined4 *)(iVar3 + 0x30) = 100;
            }
            iVar3 = *(int *)(param_1 + 0x18) + -1;
            if (iVar3 < 0) {
              return iVar3;
            }
          }
          iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
          iVar4 = avio_rb32(iVar8);
          uVar5 = avio_rb32(iVar8);
          avio_rb32(iVar8);
          avio_r8(iVar8);
          avio_r8(iVar8);
          iVar6 = *(int *)(*(int *)(iVar10 + 8) + 0x30);
          if (iVar6 == 0x10000 || iVar6 == 0x1000c) {
            iVar6 = (int)uVar5 >> 0x10;
            uVar12 = av_get_bits_per_sample();
            uVar5 = uVar5 & 0xffff;
            if (iVar6 <= (int)uVar5) {
              iVar7 = (int)uVar12 >> 3;
              if ((int)(iVar7 * uVar5) <= local_2c[0]) {
                avio_skip(iVar8,(int)((ulonglong)uVar12 >> 0x20),iVar7 * iVar6,iVar7 * iVar6 >> 0x1f
                         );
                iVar9 = local_2c[0] - iVar7 * uVar5;
                local_2c[0] = iVar7 * (uVar5 - iVar6);
                uVar12 = av_get_packet(iVar8,param_2);
                iVar6 = (int)uVar12;
                if (iVar9 != 0) {
                  avio_skip(iVar8,(int)((ulonglong)uVar12 >> 0x20),iVar9,iVar9 >> 0x1f);
                }
                goto LAB_0004066a;
              }
            }
            av_log(param_1,0x10,"invalid first and last sample values\n");
          }
          iVar6 = av_get_packet(iVar8,param_2,local_2c[0]);
LAB_0004066a:
          iVar8 = *(int *)(iVar10 + 8);
          *(int *)(param_2 + 0x10) = iVar4;
          *(int *)(param_2 + 0x14) = iVar4 >> 0x1f;
          *(int *)(param_2 + 0x20) = iVar3;
          if (*(int *)(iVar8 + 0x30) == 0x19) {
            *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar11 + 0x18);
            return iVar6;
          }
          return iVar6;
        }
        av_log(param_1,0x10,"invalid media packet length\n");
      }
      else {
        avio_skip(iVar8,(int)((ulonglong)uVar12 >> 0x20),local_2c[0],local_2c[0] >> 0x1f);
      }
    } while (*(int *)(iVar8 + 0x34) == 0);
  }
  return -0x20464f45;
}
