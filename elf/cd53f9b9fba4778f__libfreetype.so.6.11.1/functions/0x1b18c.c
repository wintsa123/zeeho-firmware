// 功能：实现 FT_Outline_Done_Internal：处理相关业务逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Outline_Done_Internal
// 地址：0x1b18c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Done_Internal(int param_1,undefined4 *param_2)

{
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 6;
  }
  if ((int)(param_2[4] << 0x1f) < 0) {
    ft_mem_free(param_1,param_2[1]);
    param_2[1] = 0;
    ft_mem_free(param_1,param_2[2]);
    param_2[2] = 0;
    ft_mem_free(param_1,param_2[3]);
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[3] = 0;
  param_2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return 0;
}
