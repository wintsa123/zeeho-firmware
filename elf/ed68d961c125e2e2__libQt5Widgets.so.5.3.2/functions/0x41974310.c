// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197423c、FUN_41973d4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41974310
// 地址：0x41974310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41974310(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_4197423c(param_1[1]);
      return;
    }
    if (param_3 == 2) {
      FUN_41973d4a(param_1[1]);
      return;
    }
    if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x41974328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x50))(param_1,*(undefined4 *)(param_4 + 4));
      return;
    }
  }
  return;
}
