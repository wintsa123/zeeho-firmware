// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_create_read_struct、memset、png_create_info_struct、png_malloc_warn、png_destroy_info_struct，使用字符串 "png_image_read: out of memory"，并访问全局量 DAT_4206b188，根据条件分支处理。
// 名称：FUN_4205ccdc
// 地址：0x4205ccdc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205ccdc(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_20;
  int local_1c [2];

  if (*param_1 == 0) {
    iVar3 = png_create_read_struct(&DAT_4206b188,param_1,&LAB_42057ed8_1,&LAB_42057f2c_1);
    local_20 = iVar3;
    memset(param_1,0,0x60);
    param_1[1] = 1;
    if (iVar3 != 0) {
      local_1c[0] = png_create_info_struct(iVar3);
      if (local_1c[0] != 0) {
        piVar4 = (int *)png_malloc_warn(local_20,0x18);
        if (piVar4 != (int *)0x0) {
          piVar4[2] = 0;
          piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          piVar4[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          piVar4[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          bVar1 = *(byte *)(piVar4 + 5);
          *param_1 = (int)piVar4;
          *piVar4 = local_20;
          piVar4[1] = local_1c[0];
          *(byte *)(piVar4 + 5) = bVar1 & 0xfe;
          return 1;
        }
        png_destroy_info_struct(local_20,local_1c);
      }
      png_destroy_read_struct(&local_20,0);
    }
    uVar2 = FUN_42057878(param_1,"png_image_read: out of memory");
  }
  else {
    uVar2 = FUN_42057878(param_1,"png_image_read: opaque pointer not NULL");
  }
  return uVar2;
}
