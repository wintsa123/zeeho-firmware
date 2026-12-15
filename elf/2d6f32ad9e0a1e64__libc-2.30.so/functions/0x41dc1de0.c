// 功能：实现 _IO_sputbackc：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 uVar2 + 0x18 处的函数指针间接调用。
// 名称：_IO_sputbackc
// 地址：0x41dc1de0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_sputbackc(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[1];
  if ((param_1[3] < uVar2) && ((uint)*(byte *)(uVar2 - 1) == (param_2 & 0xff))) {
    param_1[1] = uVar2 - 1;
  }
  else {
    uVar2 = param_1[0x26];
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(uVar2 + 0x18))(param_1,param_2);
    if (iVar1 == -1) {
      return;
    }
  }
  *param_1 = *param_1 & 0xffffffef;
  return;
}
