// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_in_before、FUN_0002d560，操作全局量 LAB_0002c112，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c084
// 地址：0x2c084
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c084(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_14 [4];

  if ((*(int *)(param_1 + 0x24) != 0) || (iVar1 = SSL_in_before(), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x28) = 3;
    return 1;
  }
  uVar2 = *(uint *)(param_1 + 0x28);
  if ((int)(uVar2 << 0x1f) < 0) {
    if (*(int *)(*(int *)(param_1 + 0x7c) + 0xe8) == 0) {
      if ((int)(uVar2 << 0x1e) < 0) goto LAB_0002c112;
      (**(code **)(*(int *)(param_1 + 4) + 0x38))(param_1,0,0,0,0,0,auStack_14);
      iVar1 = *(int *)(param_1 + 0x28);
      if (-1 < iVar1 << 0x1e) {
        return 0xffffffff;
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x40))(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 0x28);
    }
    if (iVar1 != 3) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x7c) + 0xe8) != 0) {
      return 0;
    }
  }
  else {
    *(uint *)(param_1 + 0x28) = uVar2 | 1;
    FUN_0002d560(param_1,1,0);
    if (*(int *)(*(int *)(param_1 + 0x7c) + 0xe8) != 0) {
      return 0xffffffff;
    }
    uVar2 = *(uint *)(param_1 + 0x28);
LAB_0002c112:
    if (uVar2 != 3) {
      return 0;
    }
  }
  return 1;
}
