// 功能：实现 serialization：处理相关业务逻辑；调用 network::WMSItemConfig::serialization，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：serialization
// 地址：0x16436
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::serialization(android::sp<accessory::SerializationContent>&) */

void network::WMSItemConfig::serialization(sp *param_1)

{
  undefined4 *in_r1;
  uint uVar1;
  int iVar2;

  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 4));
  (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 8));
  (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 0x20));
  (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 0x38));
  (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 0x50));
  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x68));
  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x6c));
  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,param_1[0x70]);
  (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 0x74));
  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x8c));
  if (*(int *)(param_1 + 0x8c) != -1) {
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,param_1[0x90]);
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,param_1[0x91]);
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,param_1[0x92]);
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,param_1[0x93]);
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x94));
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x98));
  }
  (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0x9c));
  if (*(int *)(param_1 + 0x9c) != -1) {
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0xa0));
    (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,*(undefined4 *)(param_1 + 0xa4));
    (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,*(undefined4 *)(param_1 + 0xbc));
    (**(code **)(*(int *)*in_r1 + 0xc))
              ((int *)*in_r1,*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 5);
    for (uVar1 = 0; uVar1 < (uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 5);
        uVar1 = uVar1 + 1) {
      iVar2 = uVar1 * 0x20;
      (**(code **)(*(int *)*in_r1 + 0xc))
                ((int *)*in_r1,*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2));
      (**(code **)(*(int *)*in_r1 + 0xc))
                ((int *)*in_r1,*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2 + 4));
      (**(code **)(*(int *)*in_r1 + 0x1c))
                ((int *)*in_r1,*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2 + 8));
    }
  }
  return;
}
