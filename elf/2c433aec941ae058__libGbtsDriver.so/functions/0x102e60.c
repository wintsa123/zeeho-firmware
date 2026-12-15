// 功能：QCA6125 补丁 0x3d7e0，将三个参数与 0x57862 起的条件逐项比较，第二项允许 0xff 通配，匹配时提交四字节 0x213 报告。
// 名称：FUN_00102e60
// 地址：0x102e60
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3d7e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00102e60(uint param_1,uint param_2,uint param_3)

{
  if ((*_DAT_0003db38 == param_1) &&
     ((((byte)_DAT_0003db38[1] == param_2 || ((byte)_DAT_0003db38[1] == 0xff)) &&
      (_DAT_0003db38[2] == param_3)))) {
    *_DAT_0003db28 = 0;
    (*(code *)*_DAT_0003db34)(_DAT_0003db40,1,0,_DAT_0003db28,4,_DAT_0003db3c,0);
    return 1;
  }
  return 0;
}
