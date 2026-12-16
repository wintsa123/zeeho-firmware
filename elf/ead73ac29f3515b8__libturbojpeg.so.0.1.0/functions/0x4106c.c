// 功能：实现 tjGetScalingFactors：查询、读取或获取所需数据；调用 builtin_strncpy，使用字符串 "tjGetScal"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjGetScalingFactors
// 地址：0x4106c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * tjGetScalingFactors(undefined4 *param_1)

{
  undefined *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    builtin_strncpy(s_No_error_000621c8,"tjGetScal",9);
    s_No_error_000621c8_9._0_1_ = 'i';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'g';
    DAT_000621d4._0_1_ = 'F';
    DAT_000621d4._1_1_ = 'a';
    DAT_000621d4._2_1_ = 'c';
    DAT_000621d4._3_1_ = 't';
    DAT_000621d8._0_1_ = 'o';
    DAT_000621d8._1_1_ = 'r';
    DAT_000621d8._2_1_ = 's';
    DAT_000621d8._3_1_ = '(';
    DAT_000621dc._0_1_ = ')';
    DAT_000621dc._1_1_ = ':';
    DAT_000621dc._2_1_ = ' ';
    DAT_000621dc._3_1_ = 'I';
    DAT_000621e0._0_1_ = 'n';
    DAT_000621e0._1_1_ = 'v';
    DAT_000621e0._2_1_ = 'a';
    DAT_000621e0._3_1_ = 'l';
    DAT_000621e4._0_1_ = 'i';
    DAT_000621e4._1_1_ = 'd';
    DAT_000621e4._2_1_ = ' ';
    DAT_000621e4._3_1_ = 'a';
    DAT_000621e8._0_1_ = 'r';
    DAT_000621e8._1_1_ = 'g';
    DAT_000621e8._2_1_ = 'u';
    DAT_000621e8._3_1_ = 'm';
    DAT_000621ec._0_1_ = 'e';
    DAT_000621ec._1_1_ = 'n';
    DAT_000621ec._2_1_ = 't';
    DAT_000621ec._3_1_ = '\0';
    puVar1 = (undefined *)0x0;
  }
  else {
    *param_1 = 0x10;
    puVar1 = &DAT_00051948;
  }
  return puVar1;
}
