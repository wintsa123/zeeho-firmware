// 功能：实现 strnlen16to8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x55555554、0x800、0xfffffffe。
// 名称：strnlen16to8
// 地址：0x421841a4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint strnlen16to8(ushort *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;

  if (param_2 < 0x55555554) {
    uVar1 = 0;
    puVar3 = param_1;
    while (param_1 + param_2 != puVar3) {
      puVar4 = puVar3 + 1;
      if (*puVar3 < 0x800) {
        if (*puVar3 - 1 < 0x7f) {
          uVar1 = uVar1 + 1;
          puVar3 = puVar4;
        }
        else {
          uVar1 = uVar1 + 2;
          puVar3 = puVar4;
        }
      }
      else {
        uVar1 = uVar1 + 3;
        puVar3 = puVar4;
      }
    }
  }
  else {
    uVar2 = 0;
    uVar5 = 0;
    while( true ) {
      if (param_1[uVar2] < 0x800) {
        if (param_1[uVar2] - 1 < 0x7f) {
          uVar1 = uVar5 + 1;
        }
        else {
          uVar1 = uVar5 + 2;
        }
      }
      else {
        uVar1 = uVar5 + 3;
      }
      uVar2 = uVar2 + 1;
      if (uVar1 < uVar5) {
        return 0xfffffffe;
      }
      if (param_2 == uVar2) break;
      uVar5 = uVar1;
    }
    if (0xfffffffd < uVar1) {
      uVar1 = 0xfffffffe;
    }
  }
  return uVar1;
}
