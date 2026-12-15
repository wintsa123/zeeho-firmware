// 功能：计算 HMAC 输出长度并生成摘要：先调用 FUN_005160a8 累加消息，再按分组长度 0x80 或默认值扣除填充开销，空间不足时重置并输出摘要，失败返回 -1。
// 名称：FUN_00516166
// 地址：0x516166
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00516166(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;

  iVar1 = FUN_005160a8(param_1,param_2,param_3);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if (*(short *)(param_1 + 4) == 0x80) {
      bVar3 = 0x11;
    }
    else {
      bVar3 = 9;
    }
    uVar2 = (uint)*(ushort *)(param_1 + 4) - (uint)bVar3;
    if ((int)uVar2 >> 0x1f < (int)(uint)(uVar2 < *(uint *)(param_1 + 8))) {
      uVar4 = 0;
    }
    else {
      iVar1 = FUN_00512c34(param_1 + 0x10);
      if (iVar1 < 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = FUN_00512778(param_1 + 0x10,param_1 + 0x3d0,*(undefined2 *)(param_1 + 4));
      }
    }
  }
  return uVar4;
}
