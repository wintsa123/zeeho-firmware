// 功能：实现 _IO_sungetc：处理相关业务逻辑；调用 FUN_41dbf290，操作全局量 DAT_41e5fc08，根据条件分支处理，读写参数对象字段。
// 名称：_IO_sungetc
// 地址：0x41dc1e3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_sungetc(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  uint uVar2;
  code *pcVar3;

  uVar2 = param_1[1];
  if (param_1[3] < uVar2) {
    param_1[1] = uVar2 - 1;
    uVar2 = (uint)*(byte *)(uVar2 - 1);
  }
  else {
    uVar2 = param_1[0x26];
    puVar1 = &DAT_41e5fc08;
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
      puVar1 = extraout_r2;
    }
    pcVar3 = *(code **)(uVar2 + 0x18);
    uVar2 = (*pcVar3)(param_1,0xffffffff,puVar1,pcVar3,param_4);
    if (uVar2 == 0xffffffff) {
      return 0xffffffff;
    }
  }
  *param_1 = *param_1 & 0xffffffef;
  return uVar2;
}
