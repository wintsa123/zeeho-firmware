// 功能：实现 GL_CurrentTask：处理相关业务逻辑；操作全局量 LAB_00011cac、DAT_0002516c。
// 名称：GL_CurrentTask
// 地址：0x12bf0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_CurrentTask(void)

{
  (*(code *)&LAB_00011cac)(DAT_0002516c);
  return;
}
