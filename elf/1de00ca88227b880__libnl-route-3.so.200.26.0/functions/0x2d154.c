// 功能：内部函数：中止执行流程或报告断言失败；调用 rtnl_link_af_ops_lookup、fprintf、__assert_fail、rtnl_link_af_ops_put，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d154
// 地址：0x2d154
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002d154(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_1 + 0x2c4);
  iVar4 = 0;
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      iVar1 = rtnl_link_af_ops_lookup(iVar4);
      if (iVar1 == 0) {
        fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link.c",0xec,"do_foreach_af");
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/route/link.c",0xec,"do_foreach_af");
      }
      iVar2 = (*param_2)(param_1,iVar1,*piVar3,param_3);
      rtnl_link_af_ops_put(iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar4 = iVar4 + 1;
    if (piVar3 == (int *)(param_1 + 0x378)) {
      return 0;
    }
  } while( true );
}
