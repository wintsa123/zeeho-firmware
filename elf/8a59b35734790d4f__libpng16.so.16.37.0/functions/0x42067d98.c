// 功能：实现 png_image_write_to_stdio：设置、写入或发送数据；调用 FUN_42057878、FUN_420675b0、FUN_42057f50、png_image_free，使用字符串 "png_image_write_to_stdio: invalid argument"，根据条件分支处理，读写参数对象字段。
// 名称：png_image_write_to_stdio
// 地址：0x42067d98
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_image_write_to_stdio
          (undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_44;
  int iStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    if (param_2 == 0 || param_4 == 0) {
      uVar1 = FUN_42057878(param_1,"png_image_write_to_stdio: invalid argument");
    }
    else {
      iVar2 = FUN_420675b0();
      if (iVar2 == 0) {
        return 0;
      }
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(int *)(*(int *)*param_1 + 0x1a8) = param_2;
      local_3c = param_5;
      local_38 = param_6;
      local_30 = 0;
      local_20 = 0;
      local_44 = param_1;
      iStack_40 = param_4;
      uStack_34 = param_3;
      uStack_1c = uStack_2c;
      uVar1 = FUN_42057f50(param_1,0x4206779d,&local_44);
      png_image_free(param_1);
    }
  }
  else {
    uVar1 = FUN_42057878(param_1,"png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION");
  }
  return uVar1;
}
