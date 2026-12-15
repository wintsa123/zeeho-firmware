// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：FUN_00024022
// 地址：0x24022
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00024022(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00024028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,6);
  return;
}
