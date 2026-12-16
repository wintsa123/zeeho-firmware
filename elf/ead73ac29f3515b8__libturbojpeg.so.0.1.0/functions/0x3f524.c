// 功能：实现 tjInitCompress：转换、编码或序列化数据；调用 calloc、builtin_strncpy、FUN_0003f0bc，使用字符串 "tjInitCom"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjInitCompress
// 地址：0x3f524
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tjInitCompress(void)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = calloc(0x568,1);
  if (pvVar1 == (void *)0x0) {
    builtin_strncpy(s_No_error_000621c8,"tjInitCom",9);
    s_No_error_000621c8_9._0_1_ = 'p';
    s_No_error_000621c8_9._1_1_ = 'r';
    s_No_error_000621c8_9._2_1_ = 'e';
    DAT_000621d4._0_1_ = 's';
    DAT_000621d4._1_1_ = 's';
    DAT_000621d4._2_1_ = '(';
    DAT_000621d4._3_1_ = ')';
    DAT_000621d8._0_1_ = ':';
    DAT_000621d8._1_1_ = ' ';
    DAT_000621d8._2_1_ = 'M';
    DAT_000621d8._3_1_ = 'e';
    DAT_000621dc._0_1_ = 'm';
    DAT_000621dc._1_1_ = 'o';
    DAT_000621dc._2_1_ = 'r';
    DAT_000621dc._3_1_ = 'y';
    DAT_000621e0._0_1_ = ' ';
    DAT_000621e0._1_1_ = 'a';
    DAT_000621e0._2_1_ = 'l';
    DAT_000621e0._3_1_ = 'l';
    DAT_000621e4._0_1_ = 'o';
    DAT_000621e4._1_1_ = 'c';
    DAT_000621e4._2_1_ = 'a';
    DAT_000621e4._3_1_ = 't';
    DAT_000621e8._0_1_ = 'i';
    DAT_000621e8._1_1_ = 'o';
    DAT_000621e8._2_1_ = 'n';
    DAT_000621e8._3_1_ = ' ';
    DAT_000621ec._0_1_ = 'f';
    DAT_000621ec._1_1_ = 'a';
    DAT_000621ec._2_1_ = 'i';
    DAT_000621ec._3_1_ = 'l';
    DAT_000621f0._0_1_ = 'u';
    DAT_000621f0._1_1_ = 'r';
    DAT_000621f0._2_1_ = 'e';
    DAT_000621f0._3_1_ = '\0';
    return 0;
  }
  uVar2 = FUN_0003f0bc();
  return uVar2;
}
