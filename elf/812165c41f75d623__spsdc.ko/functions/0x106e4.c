// 功能：实现 config_bus_clock_store：设置、写入或发送数据；调用 _kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：config_bus_clock_store
// 地址：0x106e4
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_bus_clock_store(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint local_c;

  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x28) + 0x14c);
    bVar4 = local_c <= uVar2;
    bVar3 = uVar2 == local_c;
    if (!bVar4 || bVar3) {
      bVar4 = 49999999 < local_c;
      bVar3 = local_c == 50000000;
    }
    if (!bVar4 || bVar3) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x150) = local_c;
      return 1;
    }
  }
  return 0xffffffff;
}
