// 功能：实现 rtnl_tc_compare：检查条件或比较数据并返回判断结果；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_tc_compare
// 地址：0x4bcf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_tc_compare(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 1) != 0) {
    uVar2 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1;
    if ((uVar2 == 0) &&
       (uVar2 = 0, (*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0)) {
      uVar2 = (uint)(*(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x30));
    }
  }
  if ((param_3 & 2) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) != 0 &&
        (*(int *)(param_1 + 0x34) != *(int *)(param_2 + 0x34))))) {
      uVar2 = uVar2 | 2;
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(int *)(param_1 + 0x2c) != *(int *)(param_2 + 0x2c))))) {
      uVar2 = uVar2 | 4;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (iVar1 = strcmp((char *)(param_1 + 0x4c),(char *)(param_2 + 0x4c)), iVar1 != 0)))) {
      uVar2 = uVar2 | 8;
    }
  }
  return uVar2;
}
