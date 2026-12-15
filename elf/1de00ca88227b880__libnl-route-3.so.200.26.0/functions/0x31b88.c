// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031b88
// 地址：0x31b88
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031b88(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_1c [2];

  puVar4 = *(uint **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar3 = puVar4[10];
  if ((int)(uVar3 << 0x1f) < 0) {
    local_1c[0] = *puVar4;
    iVar2 = nla_put(param_1,1,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = nla_put(param_1,2,4,puVar4 + 1);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    iVar2 = nla_put(param_1,7,0x10,puVar4 + 2);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)puVar4[6]);
    iVar2 = nla_put(param_1,3,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x19));
    iVar2 = nla_put(param_1,4,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    local_1c[0] = puVar4[7];
    iVar2 = nla_put(param_1,0xb,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x19) < 0) {
    local_1c[0] = (uint)(ushort)puVar4[8];
    iVar2 = nla_put(param_1,5,4,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x17) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x23));
    iVar2 = nla_put(param_1,8,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x16) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)puVar4[9]);
    iVar2 = nla_put(param_1,9,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
    uVar3 = puVar4[10];
  }
  if ((int)(uVar3 << 0x15) < 0) {
    local_1c[0]._1_3_ = (undefined3)(local_1c[0] >> 8);
    local_1c[0] = CONCAT31(local_1c[0]._1_3_,*(undefined1 *)((int)puVar4 + 0x25));
    iVar2 = nla_put(param_1,10,1,local_1c);
    if (iVar2 < 0) {
      return 0;
    }
  }
  if ((-1 < (int)((uint)*(byte *)((int)puVar4 + 0x22) << 0x1f)) ||
     (iVar2 = nla_put(param_1,6,0), -1 < iVar2)) {
    nla_nest_end(param_1,iVar1);
  }
  return 0;
}
