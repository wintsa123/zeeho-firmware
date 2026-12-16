// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014e68、strchr、__ctype_b_loc、FUN_00013330、free，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013414
// 地址：0x13414
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013414(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *__ptr;
  byte *pbVar1;
  ushort **ppuVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uStack_24;

  uStack_24 = param_2;
  __ptr = (byte *)FUN_00014e68(param_1,&uStack_24,param_3,param_4,param_1);
  if (__ptr != (byte *)0x0) {
    pbVar4 = __ptr;
    while (pbVar3 = (byte *)strchr((char *)pbVar4,10), pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = 0;
      pbVar1 = (byte *)strchr((char *)pbVar4,0x3d);
      if (pbVar1 != (byte *)0x0) {
        *pbVar1 = 0;
        ppuVar2 = __ctype_b_loc();
        do {
          pbVar5 = pbVar4;
          pbVar4 = pbVar5 + 1;
        } while ((int)((uint)(*ppuVar2)[*pbVar5] << 0x12) < 0);
        pbVar4 = pbVar1;
        if (*pbVar5 != 0x23) {
          while( true ) {
            pbVar4 = pbVar4 + -1;
            if ((pbVar4 <= pbVar5) || (-1 < (int)((uint)(*ppuVar2)[*pbVar4] << 0x12))) break;
            *pbVar4 = 0;
          }
          do {
            pbVar1 = pbVar1 + 1;
          } while ((int)((uint)(*ppuVar2)[*pbVar1] << 0x12) < 0);
          while ((pbVar3 = pbVar3 + -1, pbVar1 < pbVar3 &&
                 ((int)((uint)(*ppuVar2)[*pbVar3] << 0x12) < 0))) {
            *pbVar3 = 0;
          }
          FUN_00013330();
        }
      }
      pbVar4 = pbVar6;
    }
    free(__ptr);
  }
  return;
}
