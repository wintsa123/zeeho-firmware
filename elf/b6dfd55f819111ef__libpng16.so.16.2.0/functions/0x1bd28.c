// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017596，使用字符串 "invalid after png_start_read_image or png_rea…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bd28
// 地址：0x1bd28
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bd28(int param_1,int param_2)

{
  char *pcVar1;

  if (param_1 != 0) {
    if ((int)(*(uint *)(param_1 + 0x1c0) << 0x19) < 0) {
      pcVar1 = "invalid after png_start_read_image or png_read_update_info";
    }
    else {
      if ((param_2 == 0) || ((*(uint *)(param_1 + 0x1bc) & 1) != 0)) {
        *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x4000;
        return 1;
      }
      pcVar1 = "invalid before the PNG header has been read";
    }
    FUN_00017596(param_1,pcVar1);
  }
  return 0;
}
