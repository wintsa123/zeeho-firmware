// 功能：实现 jpeg_idct_1x1：处理相关业务逻辑；读写参数对象字段，使用常量 0x1fff、0x144。
// 名称：jpeg_idct_1x1
// 地址：0x3ac6c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_1x1(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  *(undefined1 *)(*param_4 + param_5) =
       *(undefined1 *)
        ((((int)*param_3 * (int)**(short **)(param_2 + 0x50) + 4U & 0x1fff) >> 3) +
         *(int *)(param_1 + 0x144) + 0x80);
  return;
}
