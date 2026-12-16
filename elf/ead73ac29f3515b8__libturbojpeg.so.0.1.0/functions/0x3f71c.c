// 功能：实现 tjBufSizeYUV2：检查条件或比较数据并返回判断结果；调用 builtin_strncpy、tjPlaneWidth、tjPlaneHeight，使用字符串 "tjBufSize"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjBufSizeYUV2
// 地址：0x3f71c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tjBufSizeYUV2(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (5 < param_4) {
    builtin_strncpy(s_No_error_000621c8,"tjBufSize",9);
    s_No_error_000621c8_9._0_1_ = 'Y';
    s_No_error_000621c8_9._1_1_ = 'U';
    s_No_error_000621c8_9._2_1_ = 'V';
    DAT_000621d4._0_1_ = '2';
    DAT_000621d4._1_1_ = '(';
    DAT_000621d4._2_1_ = ')';
    DAT_000621d4._3_1_ = ':';
    DAT_000621d8._0_1_ = ' ';
    DAT_000621d8._1_1_ = 'I';
    DAT_000621d8._2_1_ = 'n';
    DAT_000621d8._3_1_ = 'v';
    DAT_000621dc._0_1_ = 'a';
    DAT_000621dc._1_1_ = 'l';
    DAT_000621dc._2_1_ = 'i';
    DAT_000621dc._3_1_ = 'd';
    DAT_000621e0._0_1_ = ' ';
    DAT_000621e0._1_1_ = 'a';
    DAT_000621e0._2_1_ = 'r';
    DAT_000621e0._3_1_ = 'g';
    DAT_000621e4._0_1_ = 'u';
    DAT_000621e4._1_1_ = 'm';
    DAT_000621e4._2_1_ = 'e';
    DAT_000621e4._3_1_ = 'n';
    DAT_000621e8._0_2_ = 0x74;
    return -1;
  }
  iVar4 = 0;
  if (param_4 == 3) {
    iVar3 = 1;
  }
  else {
    iVar3 = 3;
  }
  iVar5 = 0;
  do {
    uVar1 = tjPlaneWidth(iVar4,param_1,param_4);
    uVar2 = tjPlaneHeight(iVar4,param_3,param_4);
    iVar4 = iVar4 + 1;
    iVar5 = uVar2 * ((uVar1 + param_2) - 1 & -param_2) + iVar5;
    if ((int)(uVar1 | uVar2) < 0) {
      return -1;
    }
  } while (iVar3 != iVar4);
  return iVar5;
}
