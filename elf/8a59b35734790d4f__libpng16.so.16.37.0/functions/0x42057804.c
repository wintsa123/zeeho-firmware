// 功能：实现 png_image_free：清理、释放相关资源或注销对象；调用 fclose、png_free、png_destroy_read_struct、png_destroy_write_struct，根据条件分支处理，读写参数对象字段。
// 名称：png_image_free
// 地址：0x42057804
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_image_free(undefined4 *param_1)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  uint local_1c;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (piVar2[2] == 0)) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1e) < 0) {
        __stream = *(FILE **)(iVar1 + 0x1a8);
        *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) & 0xfd;
        if (__stream != (FILE *)0x0) {
          *(undefined4 *)(iVar1 + 0x1a8) = 0;
          fclose(__stream);
        }
      }
      local_30 = *piVar2;
      iStack_2c = piVar2[1];
      iStack_28 = piVar2[2];
      iStack_24 = piVar2[3];
      local_20 = piVar2[4];
      local_1c = piVar2[5];
      *param_1 = &local_30;
      png_free(local_30,piVar2);
      if ((local_1c & 1) == 0) {
        png_destroy_read_struct(&local_30,&iStack_2c);
      }
      else {
        png_destroy_write_struct();
      }
    }
    *param_1 = 0;
  }
  return;
}
