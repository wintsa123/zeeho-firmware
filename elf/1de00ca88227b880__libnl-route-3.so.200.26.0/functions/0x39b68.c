// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039b68
// 地址：0x39b68
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00039b68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_1c;

  puVar4 = *(undefined1 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    iVar3 = *(int *)(puVar4 + 0x2c);
    if (iVar3 << 0x1f < 0) {
      local_1c = *(undefined4 *)(puVar4 + 8);
      iVar3 = nla_put(param_1,1,4,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x1e < 0) {
      local_1c = *(undefined4 *)(puVar4 + 0xc);
      iVar3 = nla_put(param_1,2,4,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x1d < 0) {
      local_1c = *(undefined4 *)(puVar4 + 0x10);
      iVar3 = nla_put(param_1,3,4,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x1c < 0) {
      local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
      local_1c = CONCAT31(local_1c._1_3_,*puVar4);
      iVar3 = nla_put(param_1,4,1,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x1b < 0) {
      local_1c = CONCAT31(local_1c._1_3_,puVar4[1]);
      iVar3 = nla_put(param_1,5,1,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x1a < 0) {
      local_1c = CONCAT31(local_1c._1_3_,puVar4[2]);
      iVar3 = nla_put(param_1,10,1,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x19 < 0) {
      local_1c._2_2_ = (undefined2)((uint)local_1c >> 0x10);
      local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(puVar4 + 4));
      iVar3 = nla_put(param_1,8,2,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x18 < 0) {
      local_1c._1_3_ = (undefined3)((uint)local_1c >> 8);
      local_1c = CONCAT31(local_1c._1_3_,puVar4[3]);
      iVar3 = nla_put(param_1,9,1,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x17 < 0) {
      iVar3 = nla_put(param_1,0xb,0x10,puVar4 + 0x14);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x16 < 0) {
      local_1c = *(undefined4 *)(puVar4 + 0x24);
      iVar3 = nla_put(param_1,0xc,4,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x15 < 0) {
      local_1c._2_2_ = (undefined2)((uint)local_1c >> 0x10);
      local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(puVar4 + 0x28));
      iVar3 = nla_put(param_1,0xd,2,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = *(int *)(puVar4 + 0x2c);
    }
    if (iVar3 << 0x14 < 0) {
      local_1c = CONCAT22(local_1c._2_2_,*(undefined2 *)(puVar4 + 0x2a));
      iVar3 = nla_put(param_1,0xe,2,&local_1c);
      if (iVar3 < 0) {
        return 0;
      }
    }
    nla_nest_end(param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
