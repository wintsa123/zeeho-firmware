// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x100、0xff00ff、0xff00ff00，返回处理结果。
// 名称：FUN_41b6733c
// 地址：0x41b6733c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b6733c(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;

  iVar1 = 0x100 - param_5;
  return (0x100 - param_6) *
         (iVar1 * (param_1 & 0xff00ff) + param_5 * (param_2 & 0xff00ff) >> 8 & 0xff00ff) +
         param_6 * (iVar1 * (param_3 & 0xff00ff) + param_5 * (param_4 & 0xff00ff) >> 8 & 0xff00ff)
         >> 8 & 0xff00ff |
         (0x100 - param_6) *
         ((iVar1 * (param_1 >> 8 & 0xff00ff) + param_5 * (param_2 >> 8 & 0xff00ff) & 0xff00ff00) >>
         8) + param_6 * ((iVar1 * (param_3 >> 8 & 0xff00ff) + param_5 * (param_4 >> 8 & 0xff00ff) &
                         0xff00ff00) >> 8) & 0xff00ff00;
}
