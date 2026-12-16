// 功能：实现 png_set_filler：设置、写入或发送数据；调用 FUN_42057d44，使用字符串 "png_set_filler is invalid for low bit depth g…"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_filler
// 地址：0x42065ee8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_filler(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1bc) << 0x10 < 0) {
    *(undefined2 *)(param_1 + 0x2a2) = param_2;
  }
  else if (*(char *)(param_1 + 0x297) == '\0') {
    if (*(byte *)(param_1 + 0x298) < 8) {
      FUN_42057d44(param_1,"png_set_filler is invalid for low bit depth gray output");
      return;
    }
    *(undefined1 *)(param_1 + 0x29c) = 2;
  }
  else {
    if (*(char *)(param_1 + 0x297) != '\x02') {
      FUN_42057d44(param_1,"png_set_filler: inappropriate color type");
      return;
    }
    *(undefined1 *)(param_1 + 0x29c) = 4;
  }
  if (param_3 == 1) {
    uVar1 = *(uint *)(param_1 + 0x1c0) | 0x80;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffff7f;
  }
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x8000;
  *(uint *)(param_1 + 0x1c0) = uVar1;
  return;
}
