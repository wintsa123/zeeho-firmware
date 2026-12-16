// 功能：实现 rtnl_link_fill_info：处理相关业务逻辑；调用 nl_addr_get_len、nl_addr_get_binary_addr、nla_put、strlen，操作全局量 LAB_0002da2a、LAB_0002db14，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_fill_info
// 地址：0x2da14
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_fill_info(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *__s;
  undefined4 local_14;

  uVar5 = *(uint *)(param_2 + 0x20);
  uVar6 = *(uint *)(param_2 + 0x24);
  if ((uVar5 & 0x80) == 0) {
LAB_0002da2a:
    if ((uVar5 & 0x100) != 0) {
      uVar1 = nl_addr_get_len(*(undefined4 *)(param_2 + 0x68));
      uVar2 = nl_addr_get_binary_addr(*(undefined4 *)(param_2 + 0x68));
      iVar4 = nla_put(param_1,2,uVar1,uVar2);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 1) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x4c);
      iVar4 = nla_put(param_1,4,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 4) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x58);
      iVar4 = nla_put(param_1,0xd,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 8) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x5c);
      iVar4 = nla_put(param_1,0xf,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 0x400) != 0) {
      sVar3 = strlen((char *)(param_2 + 0x28));
      iVar4 = nla_put(param_1,3,sVar3 + 1,(char *)(param_2 + 0x28));
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 0x10000) != 0) {
      local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(param_2 + 0x2b8));
      iVar4 = nla_put(param_1,0x10,1,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 0x2000000) != 0) {
      local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(param_2 + 0x39c));
      iVar4 = nla_put(param_1,0x21,1,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 0x20000) != 0) {
      local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(param_2 + 0x2b9));
      iVar4 = nla_put(param_1,0x11,1,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 0x80000) != 0) {
      __s = *(char **)(param_2 + 0x380);
      sVar3 = strlen(__s);
      iVar4 = nla_put(param_1,0x14,sVar3 + 1,__s);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar5 & 2) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x50);
      iVar4 = nla_put(param_1,5,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
    }
    if ((uVar6 & 1) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x54);
      iVar4 = nla_put(param_1,0x25,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar5 & 0x10) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x60);
      iVar4 = nla_put(param_1,10,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar5 & 0x400000) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x388);
      iVar4 = nla_put(param_1,0x1f,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar5 & 0x800000) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x38c);
      iVar4 = nla_put(param_1,0x20,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar5 & 0x20000000) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x3c0);
      iVar4 = nla_put(param_1,0x1c,4,&local_14);
      if (iVar4 < 0) goto LAB_0002db14;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar5 & 0x40000000) != 0) {
      local_14 = *(undefined4 *)(param_2 + 0x3c4);
      iVar4 = nla_put(param_1,0x13,4,&local_14);
      if (iVar4 < 0) {
        uVar1 = 0xfffffff7;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = nl_addr_get_len(*(undefined4 *)(param_2 + 100));
    uVar2 = nl_addr_get_binary_addr(*(undefined4 *)(param_2 + 100));
    iVar4 = nla_put(param_1,1,uVar1,uVar2);
    if (-1 < iVar4) {
      uVar5 = *(uint *)(param_2 + 0x20);
      uVar6 = *(uint *)(param_2 + 0x24);
      goto LAB_0002da2a;
    }
LAB_0002db14:
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}
