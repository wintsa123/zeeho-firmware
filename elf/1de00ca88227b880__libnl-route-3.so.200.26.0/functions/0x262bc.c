// 功能：实现 _FINI_10：中止执行流程或报告断言失败；调用 nl_cache_mngt_unregister、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_00070c3c，根据条件分支处理。
// 名称：_FINI_10
// 地址：0x262bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _FINI_10(void)

{
  nl_cache_mngt_unregister(&DAT_00070c3c);
  if (3 < _DAT_00070cc8) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x488,
            "rtnl_tc_type_unregister");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x488,"rtnl_tc_type_unregister");
  }
  *(undefined4 *)(&DAT_00073cbc + _DAT_00070cc8 * 4) = 0;
  return;
}
