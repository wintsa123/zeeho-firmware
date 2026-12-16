// 功能：api_logic_getVehLight：把 this+0xd0 起的0x3c 字节灯光数据复制到调用方输出。
// 名称：api_logic_getVehLight
// 地址：0x1f91c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_getVehLight() */

void Api_VeData::api_logic_getVehLight(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(in_r1 + 0xd0);
  do {
    puVar3 = in_r0 + 2;
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
    in_r0 = puVar3;
  } while (puVar4 != (undefined4 *)(in_r1 + 0x108));
  *puVar3 = *puVar4;
  return;
}
