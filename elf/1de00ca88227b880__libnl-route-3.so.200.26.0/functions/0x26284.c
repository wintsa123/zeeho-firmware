// 功能：实现 _FINI_8：中止执行流程或报告断言失败；调用 nl_cache_mngt_unregister、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_00070b60，根据条件分支处理。
// 名称：_FINI_8
// 地址：0x26284
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _FINI_8(void)

{
  nl_cache_mngt_unregister(&DAT_00070b60);
  if (3 < _DAT_00070bec) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x488,
            "rtnl_tc_type_unregister");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x488,"rtnl_tc_type_unregister");
  }
  *(undefined4 *)(&DAT_00073cbc + _DAT_00070bec * 4) = 0;
  return;
}
