// 功能：实现 odm_txpowertracking_check：检查条件或比较数据并返回判断结果；调用 odm_txpowertracking_check_ce，根据条件分支处理，读写参数对象字段。
// 名称：odm_txpowertracking_check
// 地址：0xefc08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_check(int param_1)

{
  if (*(char *)(param_1 + 0x49) == '\x04') {
    odm_txpowertracking_check_ce();
  }
  return;
}
