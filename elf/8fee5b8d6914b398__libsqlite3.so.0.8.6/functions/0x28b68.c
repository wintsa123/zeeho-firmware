// 功能：实现 sqlite3_mutex_alloc：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、FUN_0001b804，操作全局量 DAT_00099348，根据条件分支处理，返回处理结果。
// 名称：sqlite3_mutex_alloc
// 地址：0x28b68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_mutex_alloc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 2) {
    iVar1 = sqlite3_initialize();
  }
  else {
    iVar1 = FUN_0001b804();
  }
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_00099348)(param_1);
    return uVar2;
  }
  return 0;
}
