// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_rule_alloc、nlmsg_data、nlmsg_parse、nla_get_u32、nla_strlcpy，操作全局量 LAB_0004b452、DAT_000729a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b244
// 地址：0x4b244
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0004b244(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_7c [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_64;
  int local_54;
  int local_50;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = rtnl_rule_alloc();
  if (iVar3 == 0) {
LAB_0004b452:
    iVar5 = -5;
  }
  else {
    *(uint *)(iVar3 + 0x14) = (uint)*(ushort *)(param_3 + 4);
    puVar4 = (undefined1 *)nlmsg_data(param_3);
    iVar5 = nlmsg_parse(param_3,0xc,auStack_7c,0x18,&DAT_000729a8);
    if (iVar5 < 0) goto LAB_0004b42e;
    uVar2 = *puVar4;
    *(undefined1 *)(iVar3 + 0x28) = uVar2;
    bVar1 = puVar4[4];
    *(uint *)(iVar3 + 0x30) = (uint)bVar1;
    *(undefined1 *)(iVar3 + 0x29) = puVar4[7];
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(puVar4 + 8);
    if (bVar1 == 0) {
      *(undefined4 *)(iVar3 + 0x20) = 0xd;
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0xf;
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
    if (puVar4[3] != '\0') {
      *(undefined1 *)(iVar3 + 0x2a) = puVar4[3];
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x1000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_40 != 0) {
      iVar5 = nla_get_u32();
      *(int *)(iVar3 + 0x30) = iVar5;
      if (iVar5 != 0) {
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 2;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      }
    }
    if (local_70 != 0) {
      nla_strlcpy(iVar3 + 0x54,local_70,0x10);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x10;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_38 != 0) {
      nla_strlcpy(iVar3 + 100,local_38,0x10);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x20;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_64 != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x40;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x38) = uVar6;
    }
    if (local_54 != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x80;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x3c) = uVar6;
    }
    if (local_3c != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x100;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x40) = uVar6;
    }
    if (local_6c != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x200;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x44) = uVar6;
    }
    if (local_74 != 0) {
      iVar5 = nl_addr_alloc_attr(local_74,uVar2);
      *(int *)(iVar3 + 0x4c) = iVar5;
      if (iVar5 == 0) goto LAB_0004b452;
      nl_addr_set_prefixlen(iVar5,puVar4[2]);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x400;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_78 != 0) {
      iVar5 = nl_addr_alloc_attr(local_78,uVar2);
      *(int *)(iVar3 + 0x50) = iVar5;
      if (iVar5 == 0) goto LAB_0004b452;
      nl_addr_set_prefixlen(iVar5,puVar4[1]);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x800;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_50 != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x2000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x48) = uVar6;
    }
    if (local_30 != 0) {
      uVar2 = nla_get_u8();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x4000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined1 *)(iVar3 + 0x2b) = uVar2;
    }
    if (local_28 != 0) {
      uVar2 = nla_get_u8();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x8000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined1 *)(iVar3 + 0x2c) = uVar2;
    }
    if (local_24 != 0) {
      uVar2 = nla_get_u8();
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x10000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined1 *)(iVar3 + 0x2d) = uVar2;
    }
    if (local_20 != 0) {
      puVar7 = (undefined4 *)nla_data();
      uVar6 = *puVar7;
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x20000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x74) = uVar6;
    }
    if (local_1c != 0) {
      puVar7 = (undefined4 *)nla_data();
      uVar6 = *puVar7;
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x40000;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x78) = uVar6;
    }
    iVar5 = (*(code *)*param_4)(iVar3,param_4);
  }
LAB_0004b42e:
  rtnl_rule_put(iVar3);
  return iVar5;
}
