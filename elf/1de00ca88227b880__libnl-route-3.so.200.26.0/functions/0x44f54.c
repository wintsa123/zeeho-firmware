// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、rtnl_tc_get_mtu、rtnl_tc_build_rate_table、nl_get_psched_hz，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044f54
// 地址：0x44f54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00044f54(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  int iVar7;
  double dVar8;
  double dVar9;
  int local_870;
  int iStack_86c;
  int local_868;
  int iStack_864;
  undefined4 local_85c;
  undefined4 uStack_858;
  int local_854;
  undefined4 local_850;
  undefined4 local_84c;
  int iStack_848;
  undefined4 local_844;
  int iStack_840;
  int local_83c;
  undefined4 uStack_838;
  int local_834;
  undefined1 auStack_830 [1024];
  undefined1 auStack_430 [1028];

  if ((param_2 == (int *)0x0) || (iVar4 = param_2[0xd], -1 < iVar4 << 0x1e)) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/htb.c",0xe4,
            "htb_class_msg_fill");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/htb.c",0xe4,"htb_class_msg_fill");
  }
  bVar6 = iVar4 << 0x1f < 0;
  uStack_858 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_854 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_850 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (bVar6) {
    iVar4 = *param_2;
  }
  local_83c = 0;
  uStack_838 = 0;
  local_834 = uStack_858;
  if (bVar6) {
    local_834 = iVar4;
  }
  local_85c = 0;
  local_84c = 0;
  local_844 = 0;
  iStack_848 = uStack_858;
  iStack_840 = uStack_858;
  iVar4 = rtnl_tc_get_mtu();
  rtnl_tc_build_rate_table(param_1,param_2 + 2,auStack_830);
  local_870 = param_2[2];
  iStack_86c = param_2[3];
  local_85c = CONCAT22((short)param_2[4],(undefined2)local_85c);
  uVar5 = param_2[0xd];
  local_854 = local_870;
  if (iStack_86c != 0) {
    local_854 = -1;
  }
  local_85c = CONCAT31(local_85c._1_3_,*(undefined1 *)((int)param_2 + 0x16));
  uStack_858 = CONCAT22((short)param_2[5],*(undefined2 *)((int)param_2 + 0x12));
  if ((uVar5 & 4) == 0) {
    local_850 = local_85c;
    local_84c = uStack_858;
    local_868 = local_870;
    iStack_864 = iStack_86c;
    iStack_848 = local_854;
  }
  else {
    rtnl_tc_build_rate_table(param_1,param_2 + 6,auStack_430);
    local_84c = *(undefined4 *)((int)param_2 + 0x22);
    local_850 = CONCAT31(local_850._1_3_,*(undefined1 *)((int)param_2 + 0x26));
    local_868 = param_2[6];
    iStack_864 = param_2[7];
    iStack_848 = local_868;
    if (iStack_864 != 0) {
      iStack_848 = -1;
    }
    local_850 = CONCAT22((short)param_2[8],(undefined2)local_850);
    uVar5 = param_2[0xd];
  }
  iVar1 = iStack_86c;
  iVar7 = local_870;
  if ((uVar5 & 8) == 0) {
    iVar3 = nl_get_psched_hz();
    iVar7 = FUN_000508c0(iVar7,iVar1,iVar3,iVar3 >> 0x1f);
    iVar7 = iVar4 + iVar7;
  }
  else {
    iVar7 = param_2[10];
  }
  dVar9 = (double)FUN_00050854(local_870,iStack_86c);
  dVar8 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  local_844 = nl_us2ticks((int)(longlong)((dVar8 / dVar9) * 1000000.0));
  iVar1 = iStack_864;
  iVar7 = local_868;
  if (param_2[0xd] << 0x1b < 0) {
    iVar4 = param_2[0xb];
  }
  else {
    iVar3 = nl_get_psched_hz();
    iVar7 = FUN_000508c0(iVar7,iVar1,iVar3,iVar3 >> 0x1f);
    iVar4 = iVar4 + iVar7;
  }
  dVar9 = (double)FUN_00050854(local_868,iStack_864);
  dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iStack_840 = nl_us2ticks((int)(longlong)((dVar8 / dVar9) * 1000000.0));
  if (param_2[0xd] << 0x1a < 0) {
    local_83c = param_2[0xc];
  }
  iVar4 = nla_put(param_3,1,0x2c,&local_85c);
  if ((((iVar4 < 0) || ((iStack_86c != 0 && (iVar4 = nla_put(param_3,6,8,&local_870), iVar4 < 0))))
      || ((iStack_864 != 0 && (iVar4 = nla_put(param_3,7,8,&local_868), iVar4 < 0)))) ||
     ((iVar4 = nla_put(param_3,4,0x400,auStack_830), iVar4 < 0 ||
      (iVar4 = nla_put(param_3,3,0x400,auStack_430), iVar4 < 0)))) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
