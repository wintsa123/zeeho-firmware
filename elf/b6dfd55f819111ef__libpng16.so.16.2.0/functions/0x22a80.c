// 功能：实现 png_set_tIME：设置、写入或发送数据；调用 png_warning，使用字符串 "Ignoring invalid time value"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_tIME
// 地址：0x22a80
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_tIME(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) &&
     (-1 < *(int *)(param_1 + 0x1bc) << 0x16)) {
    if (((0xb < *(byte *)((int)param_3 + 2) - 1) || (0x1e < *(byte *)((int)param_3 + 3) - 1)) ||
       ((0x17 < *(byte *)(param_3 + 1) ||
        ((0x3b < *(byte *)((int)param_3 + 5) || (0x3c < *(byte *)((int)param_3 + 6))))))) {
      png_warning(param_1,"Ignoring invalid time value");
      return;
    }
    uVar1 = param_3[1];
    *(undefined4 *)(param_2 + 0x8c) = *param_3;
    *(undefined4 *)(param_2 + 0x90) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  return;
}
