// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_create_write_struct、png_create_info_struct、png_malloc_warn、png_destroy_info_struct、png_destroy_write_struct，使用字符串 "png_image_write_: out of memory"，并访问全局量 DAT_4206b188，根据条件分支处理。
// 名称：FUN_420675b0
// 地址：0x420675b0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420675b0(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  int local_18;
  int local_14 [2];

  local_18 = png_create_write_struct(&DAT_4206b188,param_1,&LAB_42057ed8_1,&LAB_42057f2c_1);
  if (local_18 != 0) {
    local_14[0] = png_create_info_struct();
    if (local_14[0] != 0) {
      piVar2 = (int *)png_malloc_warn(local_18,0x18);
      if (piVar2 != (int *)0x0) {
        piVar2[2] = 0;
        piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        bVar1 = *(byte *)(piVar2 + 5);
        *param_1 = piVar2;
        *piVar2 = local_18;
        *(byte *)(piVar2 + 5) = bVar1 | 1;
        piVar2[1] = local_14[0];
        return;
      }
      png_destroy_info_struct(local_18,local_14);
    }
    png_destroy_write_struct(&local_18,0);
  }
  FUN_42057878(param_1,"png_image_write_: out of memory");
  return;
}
