// 功能：实现 rtnl_neightbl_build_change_request：处理相关业务逻辑；调用 nlmsg_alloc_simple、nlmsg_append、strlen、nla_put、nlmsg_alloc，操作全局量 LAB_00041f2c、LAB_00041e04，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_neightbl_build_change_request
// 地址：0x41d7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_neightbl_build_change_request(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_34;
  undefined2 local_33;
  undefined1 local_31;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_34 = (undefined1)*(undefined4 *)(param_1 + 0x48);
  local_31 = 0;
  local_33 = 0;
  iVar1 = nlmsg_alloc_simple(0x43,0);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  iVar2 = nlmsg_append(iVar1,&local_34,4);
  if (iVar2 < 0) goto LAB_00041f2c;
  sVar3 = strlen((char *)(param_1 + 0x28));
  iVar2 = nla_put(iVar1,1,sVar3 + 1,(char *)(param_1 + 0x28));
  if (iVar2 < 0) goto LAB_00041f2c;
  uVar5 = *(uint *)(param_2 + 0x20);
  if ((uVar5 & 8) != 0) {
    local_30 = *(undefined4 *)(param_2 + 0x4c);
    iVar2 = nla_put(iVar1,2,4,&local_30);
    if (iVar2 < 0) goto LAB_00041f2c;
    uVar5 = *(uint *)(param_2 + 0x20);
  }
  if ((uVar5 & 0x10) != 0) {
    local_30 = *(undefined4 *)(param_2 + 0x50);
    iVar2 = nla_put(iVar1,3,4,&local_30);
    if (iVar2 < 0) goto LAB_00041f2c;
    uVar5 = *(uint *)(param_2 + 0x20);
    if ((uVar5 & 0x10) != 0) {
      local_30 = *(undefined4 *)(param_2 + 0x50);
      iVar2 = nla_put(iVar1,3,4,&local_30);
      if (iVar2 < 0) goto LAB_00041f2c;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
  }
  if ((uVar5 & 0x100) != 0) {
    local_30 = *(undefined4 *)(param_2 + 0x58);
    uStack_2c = *(undefined4 *)(param_2 + 0x5c);
    iVar2 = nla_put(iVar1,8,8,&local_30);
    if (iVar2 < 0) goto LAB_00041f2c;
    uVar5 = *(uint *)(param_2 + 0x20);
  }
  if ((uVar5 & 0x80) == 0) goto LAB_00041e04;
  iVar2 = nlmsg_alloc();
  if (iVar2 == 0) goto LAB_00041f2c;
  if (*(int *)(param_1 + 0xdc) << 0x1f < 0) {
    local_30 = *(undefined4 *)(param_1 + 0x80);
    iVar4 = nla_put(iVar2,1,4,&local_30);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_2 + 0xdc);
      goto joined_r0x00041f52;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0xdc);
joined_r0x00041f52:
    if (iVar4 << 0x1d < 0) {
      local_30 = *(undefined4 *)(param_2 + 0x88);
      iVar4 = nla_put(iVar2,8,4,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x1c < 0) {
      local_30 = *(undefined4 *)(param_2 + 0x8c);
      iVar4 = nla_put(iVar2,9,4,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x1b < 0) {
      local_30 = *(undefined4 *)(param_2 + 0x90);
      iVar4 = nla_put(iVar2,10,4,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x1a < 0) {
      local_30 = *(undefined4 *)(param_2 + 0x94);
      iVar4 = nla_put(iVar2,0xb,4,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x19 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xd8);
      iVar4 = nla_put(iVar2,0xe,4,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x17 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0x98);
      uStack_2c = *(undefined4 *)(param_2 + 0x9c);
      iVar4 = nla_put(iVar2,4,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x16 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xa8);
      uStack_2c = *(undefined4 *)(param_2 + 0xac);
      iVar4 = nla_put(iVar2,5,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x15 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xb0);
      uStack_2c = *(undefined4 *)(param_2 + 0xb4);
      iVar4 = nla_put(iVar2,6,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x14 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xd0);
      uStack_2c = *(undefined4 *)(param_2 + 0xd4);
      iVar4 = nla_put(iVar2,7,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x13 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xc0);
      uStack_2c = *(undefined4 *)(param_2 + 0xc4);
      iVar4 = nla_put(iVar2,0xc,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x12 < 0) {
      local_30 = *(undefined4 *)(param_2 + 0xd0);
      uStack_2c = *(undefined4 *)(param_2 + 0xd4);
      iVar4 = nla_put(iVar2,0xd,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
      iVar4 = *(int *)(param_2 + 0xdc);
    }
    if (iVar4 << 0x11 < 0) {
      local_30 = *(undefined4 *)(param_2 + 200);
      uStack_2c = *(undefined4 *)(param_2 + 0xcc);
      iVar4 = nla_put(iVar2,0xf,8,&local_30);
      if (iVar4 < 0) goto LAB_00041f26;
    }
    iVar4 = nla_put_nested(iVar1,6,iVar2);
    if (-1 < iVar4) {
      nlmsg_free(iVar2);
LAB_00041e04:
      *param_3 = iVar1;
      return 0;
    }
  }
LAB_00041f26:
  nlmsg_free(iVar2);
LAB_00041f2c:
  nlmsg_free(iVar1);
  return 0xfffffff7;
}
