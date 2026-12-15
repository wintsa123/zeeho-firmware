// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c244、g_assertion_message_cmpnum、g_test_message、g_test_bug_base、g_test_bug，使用字符串 "gtester.c"，并访问全局量 DAT_0000c388，根据条件分支处理。
// 名称：FUN_0000bcc0
// 地址：0xbcc0
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000bcc0(int *param_1)

{
  if (*param_1 != -0x21524111) {
    FUN_0000c244(*param_1,0);
    FUN_0000c244(0xdeadbeef,0);
    g_assertion_message_cmpnum(&DAT_0000c388,"gtester.c",0x2ca,"fixture_test","*fix == 0xdeadbeef");
  }
  g_test_message("This is a test message API test message.");
  g_test_bug_base("http://www.example.com/bugtracker/");
  g_test_bug(&DAT_0000cc98);
  g_test_bug_base("http://www.example.com/bugtracker?bugnum=%s;cmd=showbug");
  g_test_bug(&DAT_0000ccd4);
  return;
}
