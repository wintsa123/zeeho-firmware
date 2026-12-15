// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4c9de、FUN_41b4e3b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e3e2
// 地址：0x41b4e3e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4e3e2(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_41b4c9de(param_1 + 0xc);
  }
  else {
    FUN_41b4e3b8();
  }
  return param_1;
}
