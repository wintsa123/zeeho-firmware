// 功能：实现 av_hex_dump：输出日志或调试信息；调用 av_log、fprintf、fwrite、fputc，使用字符串 "%08x"，并访问全局量 DAT_000b2338，根据条件分支处理。
// 名称：av_hex_dump
// 地址：0x36ef4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_hex_dump(FILE *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint param2;
  int iVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  byte *pbVar8;

  if (0 < param_3) {
    uVar2 = (param_3 - 1U & 0xfffffff0) + 0x10;
    param2 = 0;
    do {
      while( true ) {
        iVar7 = param_3 - param2;
        iVar3 = iVar7;
        if (0xf < iVar7) {
          iVar3 = 0x10;
        }
        if (param_1 != (FILE *)0x0) break;
        av_log(0,0,"%08x ",param2);
        iVar4 = 0;
        do {
          while (iVar3 <= iVar4) {
            iVar4 = iVar4 + 1;
            av_log(0,0,&DAT_000b2338);
            if (iVar4 == 0x10) goto LAB_00037018;
          }
          puVar1 = (undefined1 *)(param_2 + param2 + iVar4);
          iVar4 = iVar4 + 1;
          av_log(0,0," %02x",*puVar1);
        } while (iVar4 != 0x10);
LAB_00037018:
        av_log(0,0," ");
        if (0 < iVar7) {
          pbVar8 = (byte *)(param_2 + param2);
          pbVar6 = pbVar8;
          do {
            while( true ) {
              pbVar5 = pbVar6 + 1;
              if (0x5e < *pbVar6 - 0x20) break;
              av_log(0,0,"%c",(uint)*pbVar6);
              pbVar6 = pbVar5;
              if (iVar3 <= (int)pbVar5 - (int)pbVar8) goto LAB_00037060;
            }
            av_log(0,0,"%c",0x2e);
            pbVar6 = pbVar5;
          } while ((int)pbVar5 - (int)pbVar8 < iVar3);
        }
LAB_00037060:
        param2 = param2 + 0x10;
        av_log(0,0,&DAT_000b5100);
        if (param2 == uVar2) {
          return;
        }
      }
      fprintf(param_1,"%08x ",param2);
      iVar4 = 0;
      do {
        while (iVar4 < iVar3) {
          pbVar6 = (byte *)(param_2 + param2 + iVar4);
          iVar4 = iVar4 + 1;
          fprintf(param_1," %02x",(uint)*pbVar6);
          if (iVar4 == 0x10) goto LAB_00036f80;
        }
        iVar4 = iVar4 + 1;
        fwrite(&DAT_000b2338,1,3,param_1);
      } while (iVar4 != 0x10);
LAB_00036f80:
      fputc(0x20,param_1);
      if (iVar7 < 1) {
LAB_00036fb4:
        fputc(10,param_1);
      }
      else {
        pbVar8 = (byte *)(param_2 + param2);
        pbVar6 = pbVar8;
        do {
          while( true ) {
            pbVar5 = pbVar6 + 1;
            if (0x5e < *pbVar6 - 0x20) break;
            fputc((uint)*pbVar6,param_1);
            pbVar6 = pbVar5;
            if (iVar3 <= (int)pbVar5 - (int)pbVar8) goto LAB_00036fb4;
          }
          fputc(0x2e,param_1);
          pbVar6 = pbVar5;
        } while ((int)pbVar5 - (int)pbVar8 < iVar3);
        fputc(10,param_1);
      }
      param2 = param2 + 0x10;
    } while (param2 != uVar2);
  }
  return;
}
