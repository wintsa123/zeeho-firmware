// 功能：时间戳比较辅助：两组秒/纳秒（含 -1 无效判断）比较，按秒差与 600ms/600 阈值返回 0/1/2 分类结果。
// 名称：FUN_00165270
// 地址：0x165270
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00165270(int param_1,int param_2,int param_3,int param_4)

{
  if ((((param_2 != -1) && (param_1 != -1)) && (param_4 != -1)) &&
     ((param_3 != -1 && (param_3 <= param_1)))) {
    if (1 < param_1 - param_3) {
      return 1;
    }
    if (param_1 - param_3 == 1) {
      if ((1000 - param_4 / 1000000) + param_2 / 1000000 < 600) {
        return 2;
      }
      return 1;
    }
    if (param_1 == param_3) {
      if (param_2 < param_4) {
        return 2;
      }
      if (param_2 - param_4 < 600000000) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}
