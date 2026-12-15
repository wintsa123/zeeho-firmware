// 功能：实现 TJBUFSIZE：处理相关业务逻辑；调用 builtin_strncpy，使用字符串 "TJBUFSIZE"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：TJBUFSIZE
// 地址：0x3f5dc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int TJBUFSIZE(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2;
  if (0 < param_2) {
    iVar1 = param_1;
  }
  if (iVar1 < 1) {
    builtin_strncpy(s_No_error_000621c8,"TJBUFSIZE",9);
    s_No_error_000621c8_9._0_1_ = '(';
    s_No_error_000621c8_9._1_1_ = ')';
    s_No_error_000621c8_9._2_1_ = ':';
    DAT_000621d4._0_1_ = ' ';
    DAT_000621d4._1_1_ = 'I';
    DAT_000621d4._2_1_ = 'n';
    DAT_000621d4._3_1_ = 'v';
    DAT_000621d8._0_1_ = 'a';
    DAT_000621d8._1_1_ = 'l';
    DAT_000621d8._2_1_ = 'i';
    DAT_000621d8._3_1_ = 'd';
    DAT_000621dc._0_1_ = ' ';
    DAT_000621dc._1_1_ = 'a';
    DAT_000621dc._2_1_ = 'r';
    DAT_000621dc._3_1_ = 'g';
    DAT_000621e0._0_1_ = 'u';
    DAT_000621e0._1_1_ = 'm';
    DAT_000621e0._2_1_ = 'e';
    DAT_000621e0._3_1_ = 'n';
    DAT_000621e4._0_2_ = 0x74;
    return -1;
  }
  return (param_2 + 0xfU & 0xfffffff0) * (param_1 + 0xfU & 0xfffffff0) * 6 + 0x800;
}
