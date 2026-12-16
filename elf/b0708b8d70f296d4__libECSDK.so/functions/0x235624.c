// 功能：实现 _Hash_bytes：处理相关业务逻辑；调用 std::_Hash_bytes，操作全局量 LAB_0023568a、LAB_0023566c，根据条件分支处理，包含循环遍历。
// 名称：_Hash_bytes
// 地址：0x235624
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Hash_bytes(void const*, unsigned int, unsigned int) */

uint std::_Hash_bytes(void *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = param_3 ^ param_2;
  if (3 < param_2) {
    pbVar3 = (byte *)((param_2 - 4 & 0xfffffffc) + 4 + (int)param_1);
    pbVar1 = param_1;
    do {
      param_1 = pbVar1 + 4;
      uVar2 = uVar2 * 0x5bd1e995 ^
              (*(int *)pbVar1 * 0x5bd1e995 ^ (uint)(*(int *)pbVar1 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar1 = param_1;
    } while (param_1 != pbVar3);
    param_2 = param_2 & 3;
  }
  if (param_2 == 2) {
LAB_0023568a:
    uVar2 = uVar2 ^ (uint)*(byte *)((int)param_1 + 1) << 8;
  }
  else {
    if (param_2 == 3) {
      uVar2 = uVar2 ^ (uint)*(byte *)((int)param_1 + 2) << 0x10;
      goto LAB_0023568a;
    }
    if (param_2 != 1) goto LAB_0023566c;
  }
  uVar2 = (*(byte *)param_1 ^ uVar2) * 0x5bd1e995;
LAB_0023566c:
  uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
  return uVar2 ^ uVar2 >> 0xf;
}
