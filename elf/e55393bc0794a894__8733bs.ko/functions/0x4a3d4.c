// 功能：实现 recv_bcast_pn_decache：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x16f8、0x8000，返回处理结果。
// 名称：recv_bcast_pn_decache
// 地址：0x4a3d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 recv_bcast_pn_decache(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;

  if (*(char *)(param_1 + 0x2f) != '\x04') {
    return 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 0xc) + 0x18) & 8) == 0) {
    return 1;
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0xb0) + (uint)*(byte *)(param_1 + 0x21));
  uVar2 = *(uint *)(*(int *)(param_1 + 0xb0) + (uint)*(byte *)(param_1 + 0x21) + 4);
  uVar6 = uVar3 & 0xffff | uVar2 << 0x10;
  uVar2 = uVar2 >> 0x10;
  iVar5 = *(int *)(param_1 + 0xc) + 0x16f8;
  iVar4 = (uVar3 >> 0x1e) + 0x69;
  puVar7 = (uint *)(iVar5 + iVar4 * 8);
  uVar3 = *(uint *)(iVar5 + iVar4 * 8);
  if ((uVar3 == 0 && (ushort)puVar7[1] == 0) ||
     ((((ushort)puVar7[1] - uVar2) - (uint)(uVar3 < uVar6) & 0x8000) != 0)) {
    *puVar7 = uVar6;
    puVar7[1] = uVar2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
