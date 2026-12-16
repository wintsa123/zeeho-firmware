// 功能：解析 SDP UUID 数据元素为规范化 16 字节 UUID（识别短 UUID 并补蓝牙基 UUID 前缀）。
// 名称：de_get_normalized_uuid
// 地址：0x61584
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 de_get_normalized_uuid(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = de_get_element_type(param_2);
  iVar2 = de_get_size_type(param_2);
  if (iVar1 != 3) {
    return 0;
  }
  if (iVar2 == 2) {
    uVar3 = big_endian_read_32(param_2,1);
  }
  else {
    if (iVar2 == 4) {
      uVar3 = *(undefined4 *)(param_2 + 5);
      uVar4 = *(undefined4 *)(param_2 + 9);
      uVar5 = *(undefined4 *)(param_2 + 0xd);
      *param_1 = *(undefined4 *)(param_2 + 1);
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      return 1;
    }
    if (iVar2 != 1) {
      return 0;
    }
    uVar3 = big_endian_read_16(param_2,1);
  }
  uuid_add_bluetooth_prefix(param_1,uVar3);
  return 1;
}
