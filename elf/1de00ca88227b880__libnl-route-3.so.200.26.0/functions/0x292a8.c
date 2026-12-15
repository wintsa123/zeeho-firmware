// 功能：实现 rtnl_class_build_add_request：中止执行流程或报告断言失败；调用 fprintf、TC_H_MAJ、__assert_fail、rtnl_tc_msg_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_class_build_add_request
// 地址：0x292a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_class_build_add_request(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (((((*(uint *)(param_1 + 0x20) & 3) == 3) && ((*(uint *)(param_1 + 0x34) & 0xffff0000) != 0))
      && ((*(uint *)(param_1 + 0x30) & 0xffff0000) != 0)) &&
     (((*(uint *)(param_1 + 0x34) ^ *(uint *)(param_1 + 0x30)) & 0xffff0000) != 0)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/class.c",0x6d,"class_build",
            "TC_H_MAJ(parent) must match TC_H_MAJ(handle)");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/class.c",0x6d,"class_build");
  }
  rtnl_tc_msg_build(param_1,0x28,param_2,param_3);
  return;
}
