// 功能：实现 rtnl_ematch_tree_dump：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、FUN_0002a57c、nl_dump，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_tree_dump
// 地址：0x2b180
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_tree_dump(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch.c",0x23d,
            "rtnl_ematch_tree_dump");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls/ematch.c",0x23d,"rtnl_ematch_tree_dump");
  }
  FUN_0002a57c(param_1 + 4);
  nl_dump(param_2,"\n");
  return;
}
