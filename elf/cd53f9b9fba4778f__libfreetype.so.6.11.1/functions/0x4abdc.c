// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aaec、FT_Done_Face，操作全局量 LAB_0004a7fc_1，读写参数对象字段。
// 名称：FUN_0004abdc
// 地址：0x4abdc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004abdc(int param_1,int param_2)

{
  FUN_0004aaec(param_2 + 0x84,&LAB_0004a7fc_1,*(undefined4 *)(param_1 + 8));
  FT_Done_Face(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
