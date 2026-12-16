// 功能：实现 tjBufSize：检查条件或比较数据并返回判断结果；调用 builtin_strncpy、FUN_0004e700，使用字符串 "tjBufSize"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjBufSize
// 地址：0x3f560
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tjBufSize(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2;
  if (0 < param_2) {
    iVar1 = param_1;
  }
  if ((iVar1 < 1) || (5 < param_3)) {
    builtin_strncpy(s_No_error_000621c8,"tjBufSize",9);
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
  iVar1 = param_1;
  if (param_3 == 3) {
    iVar1 = 2;
  }
  iVar3 = (&DAT_000518e8)[param_3];
  iVar2 = (&DAT_00051900)[param_3];
  if (param_3 != 3) {
    iVar1 = FUN_0004e700(0x100,iVar2 * iVar3,param_3,&DAT_000518d0 + param_3,param_4);
    iVar1 = iVar1 + 2;
  }
  return iVar1 * ((param_2 + iVar2) - 1U & -iVar2) * ((param_1 + iVar3) - 1U & -iVar3) + 0x800;
}
