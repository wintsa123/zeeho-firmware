// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_send_simple，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000483b4
// 地址：0x483b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000483b4(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  uint local_14 [3];

  iVar1 = *(int *)(param_1 + 0x10) << 0x1f;
  bVar2 = iVar1 < 0;
  local_14[0] = *(uint *)(param_1 + 0xc) & 0xff;
  if (bVar2) {
    iVar1 = 0x200;
  }
  local_14[1] = 0;
  local_14[2] = 0;
  if (bVar2) {
    local_14[2] = iVar1;
  }
  nl_send_simple(param_2,0x1a,0x300,local_14,0xc);
  return;
}
