// 功能：校验微型二维码的掩码、版本和纠错组合，查表返回格式信息，无效时返回 0。
// 名称：MQRspec_getFormatInfo
// 地址：0x179f4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 MQRspec_getFormatInfo(uint param_1,int param_2,int param_3)

{
  if ((((param_1 < 4) && (param_2 - 1U < 4)) && (param_3 != 3)) &&
     (-1 < *(int *)(&DAT_001a9048 + (param_2 * 3 + param_3) * 4))) {
    return *(undefined4 *)
            (&DAT_001a9084 +
            (*(int *)(&DAT_001a9048 + (param_2 * 3 + param_3) * 4) + param_1 * 8) * 4);
  }
  return 0;
}
