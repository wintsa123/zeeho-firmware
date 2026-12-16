// 功能：实现 curl_version：处理相关业务逻辑；调用 thunk_FUN_000522f8、strlen、memcpy，操作全局量 DAT_00076dcc、DAT_00076dd0，返回处理结果。
// 名称：curl_version
// 地址：0x50548
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * curl_version(void)

{
  size_t __n;
  char acStack_d8 [200];

  thunk_FUN_000522f8(acStack_d8,200);
  DAT_00076dcc._0_1_ = 'l';
  DAT_00076dcc._1_1_ = 'i';
  DAT_00076dcc._2_1_ = 'b';
  DAT_00076dcc._3_1_ = 'c';
  DAT_00076dd0._0_1_ = 'u';
  DAT_00076dd0._1_1_ = 'r';
  DAT_00076dd0._2_1_ = 'l';
  DAT_00076dd0._3_1_ = '/';
  DAT_00076dd4._0_1_ = '8';
  DAT_00076dd4._1_1_ = '.';
  DAT_00076dd4._2_1_ = '1';
  DAT_00076dd4._3_1_ = '.';
  DAT_00076dd8 = 0x32;
  __n = strlen(acStack_d8);
  DAT_00076dd9 = 0x20;
  memcpy(&DAT_00076dda,acStack_d8,__n);
  (&DAT_00076dda)[__n] = 0;
  return &DAT_00076dcc;
}
