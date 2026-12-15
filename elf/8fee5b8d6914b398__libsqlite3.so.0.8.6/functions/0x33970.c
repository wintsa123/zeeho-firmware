// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033834、sqlite3_free、memset，操作全局量 DAT_00099658、DAT_00099550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033970
// 地址：0x33970
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00033970(void *param_1)

{
  int iVar1;

  if (*(int *)((int)param_1 + 0x48) != 0) {
    (*DAT_00099658)(*(int *)((int)param_1 + 0x48),*(undefined4 *)((int)param_1 + 0x38));
    *(undefined4 *)((int)param_1 + 0x48) = 0;
    *(undefined8 *)((int)param_1 + 0x30) = 0;
    *(undefined8 *)((int)param_1 + 0x38) = 0;
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    iVar1 = (*DAT_00099550)();
    if (iVar1 != 0) {
      FUN_00033834(param_1,0x7a59);
    }
    *(undefined4 *)((int)param_1 + 0xc) = 0xffffffff;
  }
  sqlite3_free(*(undefined4 *)((int)param_1 + 0x1c));
  memset(param_1,0,0x50);
  return 0;
}
