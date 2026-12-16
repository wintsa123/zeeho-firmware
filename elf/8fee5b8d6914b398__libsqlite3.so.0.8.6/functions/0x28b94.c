// 功能：实现 sqlite3_malloc：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、FUN_0001c430，根据条件分支处理。
// 名称：sqlite3_malloc
// 地址：0x28b94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_malloc(int param_1)

{
  int iVar1;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0 && 0 < param_1) {
    FUN_0001c430(param_1,param_1 >> 0x1f);
    return;
  }
  return;
}
