// 功能：实现 _Line：处理相关业务逻辑；调用 gco2D_ColorLine、direct_messages_warn，使用字符串 "_Line"，根据条件分支处理，读写参数对象字段。
// 名称：_Line
// 地址：0x12628
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int _Line(int param_1)

{
  int iVar1;

  iVar1 = gco2D_ColorLine(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1b4),
                          *(undefined4 *)(param_1 + 0x1c0),**(undefined4 **)(param_1 + 0x1c4),
                          *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                          *(undefined4 *)(param_1 + 0x108));
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn("_Line","gc_dfb_raster.c",0x84,"Failed to draw line. status: %d\n",iVar1);
    return iVar1;
  }
  return iVar1;
}
