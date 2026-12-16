// 功能：实现 av_parse_video_rate：解析输入并执行相应处理流程；调用 strcmp、av_parse_ratio，使用字符串 "ntsc"，并访问全局量 DAT_00057e70，根据条件分支处理。
// 名称：av_parse_video_rate
// 地址：0x298cc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_parse_video_rate(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = strcmp("ntsc",param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = strcmp("pal",param_2);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = strcmp("qntsc",param_2);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = strcmp("qpal",param_2);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = strcmp("sntsc",param_2);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = strcmp("spal",param_2);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = strcmp("film",param_2);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = strcmp("ntsc-film",param_2);
                if (iVar2 != 0) {
                  iVar2 = av_parse_ratio(param_1,param_2,0xf4628,0x38,0);
                  if (-1 < iVar2) {
                    if (*param_1 < 1) {
                      iVar2 = -0x16;
                    }
                    else if (param_1[1] < 1) {
                      iVar2 = -0x16;
                    }
                    else {
                      iVar2 = 0;
                    }
                  }
                  return iVar2;
                }
                iVar2 = 7;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = *(int *)(&DAT_00057e70 + iVar2 * 0xc);
  *param_1 = *(int *)(&DAT_00057e6c + iVar2 * 0xc);
  param_1[1] = iVar1;
  return 0;
}
