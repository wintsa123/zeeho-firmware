// 功能：实现 av_get_sample_fmt：查询、读取或获取所需数据；调用 strcmp，使用字符串 "s16"，根据条件分支处理，读写参数对象字段。
// 名称：av_get_sample_fmt
// 地址：0x2e584
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_sample_fmt(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*param_1 == 'u') && (param_1[1] == '8')) && (param_1[2] == '\0')) {
    return 0;
  }
  iVar1 = strcmp("s16",param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcmp("s32",param_1);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcmp("flt",param_1);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcmp("dbl",param_1);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = strcmp("u8p",param_1);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcmp("s16p",param_1);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcmp("s32p",param_1);
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = strcmp("fltp",param_1);
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = strcmp("dblp",param_1);
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    uVar2 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
