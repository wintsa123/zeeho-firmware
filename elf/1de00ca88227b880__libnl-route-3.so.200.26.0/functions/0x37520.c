// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00037520
// 地址：0x37520
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037520(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int iStack_24;

  iVar3 = *(int *)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 << 0x1f < 0) {
    local_28 = *(int *)(iVar3 + 8);
    iStack_24 = *(int *)(iVar3 + 0xc);
    iVar2 = nla_put(param_1,1,8,&local_28);
  }
  else {
    if (-1 < iVar2 << 0x13) goto joined_r0x00037638;
    local_28 = CONCAT22(local_28._2_2_,
                        *(ushort *)(iVar3 + 0x10) << 8 | *(ushort *)(iVar3 + 0x10) >> 8);
    iVar2 = nla_put(param_1,2,2,&local_28);
  }
  if (iVar2 < 0) {
    return 0xfffffff7;
  }
  iVar2 = *(int *)(iVar3 + 0x34);
joined_r0x00037638:
  if (iVar2 << 0x1a < 0) {
    local_28._1_3_ = (undefined3)((uint)local_28 >> 8);
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x32));
    iVar2 = nla_put(param_1,7,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
  }
  if ((*(int *)(iVar3 + 0x1c) != 0x800200 || *(int *)(iVar3 + 0x18) != 0x1000001) ||
     (*(short *)(iVar3 + 0x20) != 0x10)) {
    local_28 = *(int *)(iVar3 + 0x18);
    iStack_24 = *(int *)(iVar3 + 0x1c);
    iVar2 = nla_put(param_1,4,8,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    local_28 = CONCAT31(local_28._1_3_,(char)*(undefined2 *)(iVar3 + 0x20));
    iVar2 = nla_put(param_1,3,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
  }
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 << 0x18 < 0) {
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x2d));
    iVar2 = nla_put(param_1,9,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x17 < 0) {
    local_28._1_3_ = (undefined3)((uint)local_28 >> 8);
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x2e));
    iVar2 = nla_put(param_1,10,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x16 < 0) {
    local_28._1_3_ = (undefined3)((uint)local_28 >> 8);
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x2f));
    iVar2 = nla_put(param_1,0xb,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x19 < 0) {
    local_28._1_3_ = (undefined3)((uint)local_28 >> 8);
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x31));
    iVar2 = nla_put(param_1,8,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x15 < 0) {
    if ((*(char *)(iVar3 + 0x30) != '\0') && (-1 < iVar2 << 0x1c)) {
      return 0xfffffff9;
    }
    local_28 = CONCAT31(local_28._1_3_,*(char *)(iVar3 + 0x30));
    iVar2 = nla_put(param_1,0xc,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    local_28 = *(int *)(iVar3 + 0x24);
    iVar2 = nla_put(param_1,5,4,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x14 < 0) {
    local_28 = CONCAT31(local_28._1_3_,(char)*(undefined4 *)(iVar3 + 0x28));
    iVar2 = nla_put(param_1,0xd,1,&local_28);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
    iVar2 = *(int *)(iVar3 + 0x34);
  }
  if (iVar2 << 0x1b < 0) {
    local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar3 + 0x2c));
    iVar3 = nla_put(param_1,6,1,&local_28);
    if (iVar3 < 0) {
      return 0xfffffff7;
    }
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
