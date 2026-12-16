// 功能：实现 sqlite3_shutdown：清理、释放相关资源或注销对象；调用 sqlite3_os_end、sqlite3_reset_auto_extension，操作全局量 DAT_000993dc、DAT_000993ec，根据条件分支处理，返回处理结果。
// 名称：sqlite3_shutdown
// 地址：0x7c9d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_shutdown(void)

{
  if (DAT_000993dc != 0) {
    sqlite3_os_end();
    sqlite3_reset_auto_extension();
    DAT_000993dc = 0;
  }
  if (DAT_000993ec != 0) {
    if (DAT_00099370 != (code *)0x0) {
      (*DAT_00099370)(DAT_00099368);
    }
    DAT_000993ec = 0;
  }
  if (DAT_000993e8 != 0) {
    if (DAT_00099338 != (code *)0x0) {
      (*DAT_00099338)(DAT_0009933c);
    }
    DAT_0009a1d8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_0009a1e0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_0009a1e0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_0009a1e8._0_4_ = 0;
    DAT_000993e8 = 0;
    DAT_0009a1d8._0_4_ = 0;
    DAT_0009a1f0._0_4_ = 0;
    sqlite3_data_directory = 0;
    sqlite3_temp_directory = 0;
    DAT_0009a1e8._4_4_ = DAT_0009a1d8._4_4_;
    DAT_0009a1f0._4_4_ = DAT_0009a1d8._4_4_;
  }
  if (DAT_000993e4 != 0) {
    if (DAT_00099344 != (code *)0x0) {
      (*DAT_00099344)();
    }
    DAT_000993e4 = 0;
  }
  return 0;
}
