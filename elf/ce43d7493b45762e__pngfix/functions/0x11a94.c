// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_create_read_struct、FUN_00011920、_setjmp、png_set_user_limits、png_set_chunk_cache_max，使用字符串 "1.6.37"，并访问全局量 LAB_00011de4_1，根据条件分支处理。
// 名称：FUN_00011a94
// 地址：0x11a94
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_00011a94(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_r3;
  undefined4 *puVar4;
  int iVar5;
  int local_24;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_24 = png_create_read_struct("1.6.37",param_1,&LAB_00011de4_1,0x11a79);
  puVar4 = param_1;
  if (local_24 == 0) {
LAB_00011bc6:
    if ((int)((uint)*(byte *)*puVar4 << 0x1f) < 0) {
      FUN_00011920(param_1,2,"OOM allocating png_struct");
    }
    local_1c = 2;
    param_1[3] = param_1[3] | 0x40;
  }
  else {
    local_1c = _setjmp((__jmp_buf_tag *)(param_1 + 0x10));
    if (local_1c == 0) {
      png_set_user_limits(local_24,0x7fffffff);
      png_set_chunk_cache_max(local_24,0);
      png_set_chunk_malloc_max(local_24,0);
      png_set_read_fn(local_24,param_1,0x138f9);
      local_20 = png_create_info_struct(local_24);
      if (local_20 == 0) {
        png_error(local_24,"OOM allocating info structure");
        puVar4 = extraout_r3;
        goto LAB_00011bc6;
      }
      if ((*(byte *)*param_1 & 0xe0) != 0) {
        fwrite(" INFO\n",1,6,stderr);
      }
      png_read_info(local_24,local_20);
      iVar2 = png_get_image_height(local_24,local_20);
      iVar3 = png_set_interlace_handling(local_24);
      png_start_read_image(local_24);
      if (0 < iVar3) {
        iVar5 = 0;
        iVar1 = iVar2;
        do {
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            png_read_row(local_24,0,0);
          }
          iVar5 = iVar5 + 1;
          iVar1 = iVar2;
        } while (iVar3 != iVar5);
      }
      if ((*(byte *)*param_1 & 0xe0) != 0) {
        fwrite(" END\n",1,5,stderr);
      }
      png_read_end(local_24,local_20);
    }
    png_destroy_read_struct(&local_24,&local_20,0);
  }
  return local_1c;
}
