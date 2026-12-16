// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fclose、png_free、png_destroy_read_struct、png_destroy_write_struct，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014a2c
// 地址：0x14a2c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014a2c(undefined4 *param_1)

{
  FILE *__stream;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  uint local_1c;

  piVar3 = (int *)*param_1;
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1e) < 0) {
      __stream = *(FILE **)(iVar2 + 0x1a8);
      *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) & 0xfd;
      if (__stream != (FILE *)0x0) {
        *(undefined4 *)(iVar2 + 0x1a8) = 0;
        fclose(__stream);
      }
    }
    local_30 = *piVar3;
    iStack_2c = piVar3[1];
    iStack_28 = piVar3[2];
    iStack_24 = piVar3[3];
    local_20 = piVar3[4];
    local_1c = piVar3[5];
    *param_1 = &local_30;
    png_free(local_30,piVar3);
    if ((local_1c & 1) == 0) {
      png_destroy_read_struct(&local_30,&iStack_2c);
    }
    else {
      png_destroy_write_struct();
    }
    uVar1 = 1;
  }
  return uVar1;
}
