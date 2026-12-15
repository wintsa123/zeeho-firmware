// 功能：实现 rtnl_link_build_change_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、strcmp、rtnl_link_af_ops_lookup、FUN_0002dda0，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_build_change_request
// 地址：0x2df5c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_build_change_request(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_30;
  undefined4 uStack_2c;
  uint local_28;
  uint local_24;

  uStack_2c = *(undefined4 *)(param_1 + 0x40);
  local_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = *(uint *)(param_2 + 0x20);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(uint *)(param_1 + 0x38);
  local_30 = uVar2 & 0xff;
  if ((uVar3 & 0x200) != 0) {
    local_24 = *(uint *)(param_2 + 0x2b0);
    local_28 = *(uint *)(param_1 + 0x44) & ~local_24 | *(uint *)(param_2 + 0x44);
  }
  if (uVar2 != *(uint *)(param_2 + 0x38) && *(uint *)(param_2 + 0x38) != 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link.c",0x6d4,
            "rtnl_link_build_change_request","link change: family is immutable");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link.c",0x6d4,"rtnl_link_build_change_request");
  }
  if ((((*(uint *)(param_1 + 0x20) & 0xc00) == 0xc00) && ((uVar3 & 0x400) != 0)) &&
     (iVar1 = strcmp((char *)(param_1 + 0x28),(char *)(param_2 + 0x28)), iVar1 == 0)) {
    *(uint *)(param_2 + 0x20) = uVar3 & 0xfffffbff;
    *(undefined4 *)(param_2 + 0x24) = uVar4;
  }
  iVar1 = rtnl_link_af_ops_lookup(uVar2);
  if ((iVar1 == 0) || (iVar1 = (**(code **)(iVar1 + 0x3c))(param_2), iVar1 == 0)) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0x13;
  }
  uVar2 = FUN_0002dda0(uVar4,&local_30,param_2,param_3,param_4);
  return uVar2 & (int)uVar2 >> 0x1f;
}
