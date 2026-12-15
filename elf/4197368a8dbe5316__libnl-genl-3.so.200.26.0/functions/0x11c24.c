// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nla_data、nla_len、nla_ok，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_00024170，根据条件分支处理。
// 名称：FUN_00011c24
// 地址：0x11c24
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00011c24(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;

  if (param_2 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/genl/ctrl.c",0x47,"parse_mcast_grps");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/genl/ctrl.c",0x47,"parse_mcast_grps");
  }
  uVar1 = nla_data(param_2);
  local_28 = nla_len(param_2);
  while( true ) {
    iVar5 = nla_ok(uVar1,local_28);
    iVar2 = 0;
    if ((iVar5 == 0) || (iVar2 = nla_parse_nested(auStack_24,2,uVar1,&DAT_00024170), iVar2 < 0)) {
      return iVar2;
    }
    if (local_1c == 0) {
      return -0xe;
    }
    uVar3 = nla_get_u32();
    if (local_20 == 0) break;
    uVar4 = nla_get_string();
    iVar2 = genl_family_add_grp(param_1,uVar3,uVar4);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = nla_next(uVar1,&local_28);
  }
  return -0xe;
}
