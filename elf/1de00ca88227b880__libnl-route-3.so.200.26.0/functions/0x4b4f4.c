// 功能：实现 rtnl_rule_build_delete_request：清理、释放相关资源或注销对象；调用 nlmsg_alloc_simple、nl_addr_get_prefixlen、nlmsg_append、nla_put、nl_addr_get_len，操作全局量 LAB_0004b1a0，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_rule_build_delete_request
// 地址：0x4b4f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_rule_build_delete_request(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;

  uStack_24 = *(undefined4 *)(param_1 + 0x34);
  uStack_2c = *(undefined1 *)(param_1 + 0x28);
  uStack_29 = *(undefined1 *)(param_1 + 0x2a);
  uStack_25 = *(undefined1 *)(param_1 + 0x29);
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_27 = 0;
  uStack_28 = (undefined1)*(undefined4 *)(param_1 + 0x30);
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    return 0xfffffff2;
  }
  iVar1 = nlmsg_alloc_simple(0x21,param_2);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  uVar5 = *(uint *)(param_1 + 0x20);
  if ((uVar5 & 0x400) != 0) {
    uStack_2a = nl_addr_get_prefixlen
                          (*(undefined4 *)(param_1 + 0x4c),uVar5 & 0x400,uVar5,
                           *(undefined4 *)(param_1 + 0x24));
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar5 & 0x800) != 0) {
    uStack_2b = nl_addr_get_prefixlen(*(undefined4 *)(param_1 + 0x50));
  }
  iVar2 = nlmsg_append(iVar1,&uStack_2c,0xc,4);
  if (-1 < iVar2) {
    uStack_30 = *(undefined4 *)(param_1 + 0x30);
    iVar2 = nla_put(iVar1,0xf,4,&uStack_30);
    if (-1 < iVar2) {
      uVar5 = *(uint *)(param_1 + 0x20);
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      if ((uVar5 & 0x400) != 0) {
        uVar6 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x4c),uVar5 & 0x400,uVar5,uVar6);
        uVar3 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x4c));
        iVar2 = nla_put(iVar1,2,uVar6,uVar3);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
        uVar6 = *(undefined4 *)(param_1 + 0x24);
      }
      if ((uVar5 & 0x800) != 0) {
        uVar6 = nl_addr_get_len(*(undefined4 *)(param_1 + 0x50),uVar5 & 0x800,uVar5,uVar6);
        uVar3 = nl_addr_get_binary_addr(*(undefined4 *)(param_1 + 0x50));
        iVar2 = nla_put(iVar1,1,uVar6,uVar3);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x10) != 0) {
        sVar4 = strlen((char *)(param_1 + 0x54));
        iVar2 = nla_put(iVar1,3,sVar4 + 1,(char *)(param_1 + 0x54));
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x20) != 0) {
        sVar4 = strlen((char *)(param_1 + 100));
        iVar2 = nla_put(iVar1,0x11,sVar4 + 1,(char *)(param_1 + 100));
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x40) != 0) {
        uStack_30 = *(undefined4 *)(param_1 + 0x38);
        iVar2 = nla_put(iVar1,6,4,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x80) != 0) {
        uStack_30 = *(undefined4 *)(param_1 + 0x3c);
        iVar2 = nla_put(iVar1,10,4,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x100) != 0) {
        uStack_30 = *(undefined4 *)(param_1 + 0x40);
        iVar2 = nla_put(iVar1,0x10,4,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x200) != 0) {
        uStack_30 = *(undefined4 *)(param_1 + 0x44);
        iVar2 = nla_put(iVar1,4,4,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x2000) != 0) {
        uStack_30 = *(undefined4 *)(param_1 + 0x48);
        iVar2 = nla_put(iVar1,0xb,4,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x4000) != 0) {
        uStack_30._1_3_ = (undefined3)((uint)uStack_30 >> 8);
        uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_1 + 0x2b));
        iVar2 = nla_put(iVar1,0x13,1,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x10000) != 0) {
        uStack_30._1_3_ = (undefined3)((uint)uStack_30 >> 8);
        uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_1 + 0x2d));
        iVar2 = nla_put(iVar1,0x16,1,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x20000) != 0) {
        iVar2 = nla_put(iVar1,0x17,4,param_1 + 0x74);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x40000) != 0) {
        iVar2 = nla_put(iVar1,0x18,4,param_1 + 0x78);
        if (iVar2 < 0) goto LAB_0004b1a0;
        uVar5 = *(uint *)(param_1 + 0x20);
      }
      if ((uVar5 & 0x8000) != 0) {
        uStack_30._1_3_ = (undefined3)((uint)uStack_30 >> 8);
        uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_1 + 0x2c));
        iVar2 = nla_put(iVar1,0x15,1,&uStack_30);
        if (iVar2 < 0) goto LAB_0004b1a0;
      }
      *param_3 = iVar1;
      return 0;
    }
  }
LAB_0004b1a0:
  nlmsg_free(iVar1);
  return 0xfffffff7;
}
