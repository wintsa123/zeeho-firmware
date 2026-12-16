// 功能：实现 sqlite3_blob_close：清理、释放相关资源或注销对象；调用 sqlite3_mutex_enter、sqlite3_finalize、FUN_0001cfe0、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_blob_close
// 地址：0x56940
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_blob_close(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    sqlite3_mutex_enter(*(undefined4 *)(iVar2 + 0xc));
    uVar1 = sqlite3_finalize(*(undefined4 *)(param_1 + 0x14));
    FUN_0001cfe0(iVar2,param_1,extraout_r2,uVar1,param_4);
    sqlite3_mutex_leave(*(undefined4 *)(iVar2 + 0xc));
  }
  return uVar1;
}
