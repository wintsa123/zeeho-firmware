// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、strlen、av_malloc、av_free，操作全局量 LAB_000259d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025928
// 地址：0x25928
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00025928(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  size_t sVar2;
  byte *__ptr;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;

  av_freep(param_2);
  param_2[1] = 0;
  uVar6 = 0;
  if (param_1 != (byte *)0x0) {
    sVar2 = strlen((char *)param_1);
    uVar6 = 0;
    if (sVar2 != 0) {
      if ((sVar2 & 1) == 0) {
        __ptr = (byte *)av_malloc((int)sVar2 >> 1);
        uVar5 = (uint)*param_1;
        if (uVar5 != 0) {
          pbVar7 = __ptr;
          do {
            uVar4 = uVar5 - 0x30;
            if (9 < (uVar4 & 0xff)) {
              if (uVar5 - 0x61 < 6) {
                uVar4 = uVar5 - 0x57;
              }
              else if (uVar5 - 0x41 < 6) {
                uVar4 = uVar5 - 0x37;
              }
              else {
                uVar4 = 0xffffffff;
              }
            }
            bVar1 = param_1[1];
            uVar5 = (uint)bVar1;
            bVar3 = (byte)(uVar5 - 0x30);
            if (9 < (uVar5 - 0x30 & 0xff)) {
              if (uVar5 - 0x61 < 6) {
                bVar3 = bVar1 + 0xa9;
              }
              else {
                if (5 < uVar5 - 0x41) goto LAB_000259d0;
                bVar3 = bVar1 - 0x37;
              }
            }
            if (uVar4 == 0xffffffff) {
LAB_000259d0:
              av_free(__ptr);
              return 0xffffffea;
            }
            param_1 = param_1 + 2;
            uVar5 = (uint)*param_1;
            *pbVar7 = bVar3 | (byte)(uVar4 << 4);
            pbVar7 = pbVar7 + 1;
          } while (uVar5 != 0);
        }
        *param_2 = __ptr;
        param_2[1] = (int)sVar2 >> 1;
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffea;
      }
    }
  }
  return uVar6;
}
