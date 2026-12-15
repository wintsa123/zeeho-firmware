// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023e74、FUN_00023b2c、FUN_00042048、FUN_00049a3c、FUN_0003f160，使用字符串 "ssl/statem/extensions.c"，并访问全局量 DAT_00071a20，根据条件分支处理。
// 名称：FUN_0003c688
// 地址：0x3c688
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c688(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];

  local_2c[0] = 0;
  iVar2 = FUN_00023e74(param_2,2);
  if ((iVar2 == 0) || (((param_3 & 0x180) != 0 && (iVar2 = FUN_00023b2c(param_2,2), iVar2 == 0)))) {
    FUN_00042048(param_1,0x50,0x1bf,0x44,"ssl/statem/extensions.c",0x327);
    return 0;
  }
  if ((int)(param_3 << 0x18) < 0) {
    iVar2 = FUN_00049a3c(param_1,auStack_30,local_2c,0);
    if (iVar2 != 0) {
      FUN_00042048(param_1,0x50,0x1bf,iVar2,"ssl/statem/extensions.c",0x32f);
      return 0;
    }
    FUN_0003f160(*(int *)(param_1 + 0x404) + 0xf8);
  }
  iVar2 = FUN_0003f248(param_1,param_3,param_2,param_4,param_5,local_2c[0]);
  if (iVar2 != 0) {
    if ((param_3 & 0x6080) == 0) {
      puVar4 = &DAT_00071a20;
      do {
        iVar2 = FUN_0003c648(param_1,puVar4[1],param_3,local_2c[0]);
        if (iVar2 != 0) {
          puVar1 = puVar4 + 5;
          if (*(int *)(param_1 + 0x1c) == 0) {
            puVar1 = puVar4 + 6;
          }
          if (((code *)*puVar1 != (code *)0x0) &&
             (iVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4,param_5), iVar2 == 0)) {
            return 0;
          }
        }
        puVar4 = puVar4 + 8;
      } while (puVar4 != &DAT_00071d60);
      iVar2 = FUN_00023b94(param_2);
    }
    else {
      pbVar3 = (byte *)(param_1 + 0x510);
      puVar4 = &DAT_00071a20;
      do {
        iVar2 = FUN_0003c648(param_1,puVar4[1],param_3,local_2c[0]);
        if (iVar2 != 0) {
          puVar1 = puVar4 + 5;
          if (*(int *)(param_1 + 0x1c) == 0) {
            puVar1 = puVar4 + 6;
          }
          if ((code *)*puVar1 != (code *)0x0) {
            iVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4,param_5);
            if (iVar2 == 0) {
              return 0;
            }
            if (iVar2 == 1) {
              *pbVar3 = *pbVar3 | 2;
            }
          }
        }
        pbVar3 = pbVar3 + 1;
        puVar4 = puVar4 + 8;
      } while ((byte *)(param_1 + 0x52a) != pbVar3);
      iVar2 = FUN_00023b94(param_2);
    }
    if (iVar2 != 0) {
      return 1;
    }
    FUN_00042048(param_1,0x50,0x1bf,0x44,"ssl/statem/extensions.c",0x35b);
  }
  return 0;
}
