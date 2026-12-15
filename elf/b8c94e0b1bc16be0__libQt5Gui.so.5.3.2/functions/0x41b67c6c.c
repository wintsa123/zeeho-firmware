// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b67c6c
// 地址：0x41b67c6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67c6c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2 * (0xff - param_3) + (0xff - param_4) * param_1;
  if (param_2 * param_3 + param_1 * param_4 < param_3 * param_4) {
    iVar1 = __aeabi_idiv(param_2 * 0xff);
    iVar1 = __aeabi_idiv(param_1 * param_4 * 0xff,0xff - iVar1);
    iVar1 = iVar1 + iVar2;
    iVar2 = iVar1 + (iVar1 >> 8);
  }
  else {
    iVar2 = param_3 * param_4 + iVar2;
    iVar2 = iVar2 + (iVar2 >> 8);
  }
  return iVar2 + 0x80 >> 8;
}
