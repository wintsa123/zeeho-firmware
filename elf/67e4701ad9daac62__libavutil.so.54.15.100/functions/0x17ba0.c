// 功能：实现 av_blowfish_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、av_blowfish_crypt_ecb，操作全局量 DAT_0003ee64、DAT_0003ee1c，根据条件分支处理，包含循环遍历。
// 名称：av_blowfish_init
// 地址：0x17ba0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void processEntry av_blowfish_init(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int in_r1;
  int in_r2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 local_28;
  undefined4 auStack_24 [9];

  puVar5 = (uint *)(param_1 + -4);
  memcpy((void *)(param_1 + 0x48),&DAT_0003ee64,0x1000);
  iVar2 = 0;
  puVar7 = &DAT_0003ee1c;
  do {
    iVar4 = 4;
    uVar3 = 0;
    do {
      pbVar1 = (byte *)(in_r1 + iVar2);
      iVar2 = iVar2 + 1;
      if (in_r2 <= iVar2) {
        iVar2 = 0;
      }
      iVar4 = iVar4 + -1;
      uVar3 = (uint)*pbVar1 | uVar3 << 8;
    } while (iVar4 != 0);
    puVar5 = puVar5 + 1;
    *puVar5 = uVar3 ^ *puVar7;
    puVar7 = puVar7 + 1;
  } while (puVar5 != (uint *)(param_1 + 0x44));
  iVar2 = 0;
  local_28 = 0;
  auStack_24[0] = 0;
  do {
    av_blowfish_crypt_ecb(param_1,&local_28,auStack_24,0);
    *(undefined4 *)(param_1 + iVar2 * 4) = local_28;
    *(undefined4 *)(param_1 + 4 + iVar2 * 4) = auStack_24[0];
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x12);
  iVar2 = param_1 + 0x400;
  do {
    iVar4 = iVar2 + -0x400;
    do {
      iVar6 = iVar4;
      av_blowfish_crypt_ecb(param_1,&local_28,auStack_24,0);
      *(undefined4 *)(iVar6 + 0x48) = local_28;
      *(undefined4 *)(iVar6 + 0x4c) = auStack_24[0];
      iVar4 = iVar6 + 8;
    } while (iVar6 + 8 != iVar2);
    iVar2 = iVar6 + 0x408;
  } while (param_1 + 0x1400 != iVar2);
  return;
}
