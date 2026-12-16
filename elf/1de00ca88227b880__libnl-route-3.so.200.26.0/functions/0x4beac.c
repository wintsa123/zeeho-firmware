// 功能：实现 rtnl_tc_register：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、rtnl_tc_lookup_ops，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_00073cb8，根据条件分支处理。
// 名称：rtnl_tc_register
// 地址：0x4beac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_register(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (DAT_00073cb8 == 0) {
    DAT_00073ca0 = &DAT_00073ca0;
    DAT_00073ca4 = &DAT_00073ca0;
    DAT_00073c98 = &DAT_00073c98;
    DAT_00073c9c = &DAT_00073c98;
    DAT_00073ca8 = &DAT_00073ca8;
    DAT_00073cac = &DAT_00073ca8;
    DAT_00073cb0 = &DAT_00073cb0;
    DAT_00073cb4 = &DAT_00073cb0;
    DAT_00073cb8 = 1;
  }
  if ((*param_1 == 0) || (3 < (uint)param_1[1])) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x411,"rtnl_tc_register");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x411,"rtnl_tc_register");
  }
  iVar1 = rtnl_tc_lookup_ops();
  if (iVar1 == 0) {
    iVar1 = param_1[1];
    puVar3 = (&DAT_00073c9c)[iVar1 * 2];
    *puVar3 = param_1 + 0xb;
    param_1[0xc] = (int)puVar3;
    (&DAT_00073c9c)[iVar1 * 2] = param_1 + 0xb;
    param_1[0xb] = (int)(&DAT_00073c98 + iVar1 * 2);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
