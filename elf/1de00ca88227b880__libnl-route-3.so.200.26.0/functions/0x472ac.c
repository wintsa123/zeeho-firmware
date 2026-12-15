// 功能：实现 rtnl_qdisc_prio_set_priomap：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、memcpy，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：rtnl_qdisc_prio_set_priomap
// 地址：0x472ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_prio_set_priomap(undefined4 param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  byte *pbVar3;

  puVar1 = (uint *)rtnl_tc_data();
  if (puVar1 == (uint *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/prio.c",0xac,
            "rtnl_qdisc_prio_set_priomap");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/prio.c",0xac,"rtnl_qdisc_prio_set_priomap");
  }
  if ((int)(puVar1[5] << 0x1f) < 0) {
    if (0x10 < param_3) {
      return 0xfffffff8;
    }
    pbVar3 = (byte *)((int)param_2 + -1);
    do {
      pbVar3 = pbVar3 + 1;
      if (*puVar1 < (uint)*pbVar3) {
        return 0xfffffff8;
      }
    } while (pbVar3 != (byte *)((int)param_2 + 0xf));
    memcpy(puVar1 + 1,param_2,param_3);
    uVar2 = 0;
    puVar1[5] = puVar1[5] | 2;
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
