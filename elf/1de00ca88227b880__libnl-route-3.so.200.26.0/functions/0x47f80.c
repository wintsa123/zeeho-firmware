// 功能：实现 rtnl_qdisc_tbf_set_rate：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、rtnl_tc_calc_cell_log、VectorSignedToFloat，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_qdisc_tbf_set_rate
// 地址：0x47f80
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_tbf_set_rate(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;

  iVar2 = rtnl_tc_data();
  if (iVar2 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0x11b,
            "rtnl_qdisc_tbf_set_rate");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0x11b,"rtnl_qdisc_tbf_set_rate");
  }
  uVar1 = 0xff;
  if (param_4 != 0) {
    uVar1 = rtnl_tc_calc_cell_log(param_4);
  }
  *(undefined1 *)(iVar2 + 0x16) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  dVar5 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x18) = param_3;
  dVar4 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = nl_us2ticks((int)(longlong)((dVar5 / dVar4) * 1000000.0));
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  return;
}
