// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036598
// 地址：0x36598
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00036598(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 local_12;

  puVar3 = *(undefined2 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(puVar3 + 2) << 0x1f < 0) {
    local_12 = *puVar3;
    iVar2 = nla_put(param_1,1,2,&local_12);
    if (iVar2 < 0) {
      return 0;
    }
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
