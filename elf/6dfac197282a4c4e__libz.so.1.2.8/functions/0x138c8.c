// 功能：实现 deflateEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x29a、0xfffffffd，返回处理结果。
// 名称：deflateEnd
// 地址：0x138c8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateEnd(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  iVar3 = *(int *)(iVar2 + 4);
  if ((0x1f < iVar3 - 0x2aU) || (-1 < (int)((0x88000001U >> (iVar3 - 0x2aU & 0xff)) << 0x1f))) {
    if (iVar3 - 0x5bU < 0x17) {
      if (-1 < (int)((0x401001U >> (iVar3 - 0x5bU & 0xff)) << 0x1f)) {
        return 0xfffffffe;
      }
    }
    else if (iVar3 != 0x29a) {
      return 0xfffffffe;
    }
  }
  if (*(int *)(iVar2 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x44) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x40) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar3 == 0x71) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
