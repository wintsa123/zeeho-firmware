// 功能：实现 _IO_sputbackwc：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 uVar2 + 0x18 处的函数指针间接调用。
// 名称：_IO_sputbackwc
// 地址：0x41dbb760
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_sputbackwc(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = (uint *)param_1[0x17];
  uVar2 = *puVar3;
  if ((puVar3[2] < uVar2) && (iVar1 = *(int *)(uVar2 - 4), iVar1 == param_2)) {
    *puVar3 = uVar2 - 4;
  }
  else {
    uVar2 = param_1[0x26];
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(uVar2 + 0x18))(param_1,param_2);
  }
  if (iVar1 != -1) {
    *param_1 = *param_1 & 0xffffffef;
  }
  return;
}
