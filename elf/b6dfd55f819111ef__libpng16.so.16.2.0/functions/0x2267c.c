// 功能：实现 png_set_PLTE：设置、写入或发送数据；调用 png_error、png_warning、FUN_000175de、png_free_data、png_calloc，使用字符串 "Invalid palette length"，并访问全局量 LAB_000226b4，根据条件分支处理。
// 名称：png_set_PLTE
// 地址：0x2267c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_PLTE(int param_1,int param_2,void *param_3,uint param_4)

{
  void *__dest;
  uint uVar1;

  if ((param_1 != 0) && (param_2 != 0)) {
    if (0x100 < param_4) {
      if (*(char *)(param_2 + 0x19) == '\x03') {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Invalid palette length");
      }
      png_warning(param_1,"Invalid palette length");
      return;
    }
    if (param_4 == 0) {
      if (-1 < *(int *)(param_1 + 0x3b0) << 0x1f) goto LAB_000226b4;
    }
    else if (param_3 == (void *)0x0) {
LAB_000226b4:
      FUN_000175de(param_1,"Invalid palette",2);
      return;
    }
    png_free_data(param_1,param_2,0x1000,0);
    __dest = (void *)png_calloc(param_1,0x300);
    *(void **)(param_1 + 0x28c) = __dest;
    if (param_4 != 0) {
      memcpy(__dest,param_3,param_4 * 3);
    }
    *(void **)(param_2 + 0x10) = __dest;
    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x1000;
    uVar1 = *(uint *)(param_2 + 8);
    *(short *)(param_1 + 0x290) = (short)param_4;
    *(short *)(param_2 + 0x14) = (short)param_4;
    *(uint *)(param_2 + 8) = uVar1 | 8;
  }
  return;
}
