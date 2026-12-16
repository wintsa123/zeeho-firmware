// 功能：实现 rtnl_netem_set_delay_distribution_data：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、calloc、free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_netem_set_delay_distribution_data
// 地址：0x46e90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_set_delay_distribution_data(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x373,
            "rtnl_netem_set_delay_distribution_data");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x373,"rtnl_netem_set_delay_distribution_data");
  }
  if (param_3 < 0x10001) {
    __dest = calloc(param_3,2);
    if (__dest == (void *)0x0) {
      uVar2 = 0xfffffffb;
    }
    else {
      free(*(void **)(iVar1 + 0x38));
      *(void **)(iVar1 + 0x38) = __dest;
      memcpy(__dest,param_2,param_3 << 1);
      uVar2 = 0;
      *(uint *)(iVar1 + 0x3c) = param_3;
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x2000;
    }
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
