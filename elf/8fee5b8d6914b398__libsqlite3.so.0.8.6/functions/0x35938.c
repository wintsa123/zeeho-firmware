// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4，使用字符串 "no such index: %s"，并访问全局量 DAT_000842d0，根据条件分支处理。
// 名称：FUN_00035938
// 地址：0x35938
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte FUN_00035938(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  bVar2 = 0;
  if ((*(int *)(param_2 + 0x10) != 0) &&
     (bVar2 = *(byte *)(param_2 + 0x25) & 2, (*(byte *)(param_2 + 0x25) & 2) != 0)) {
    puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x10) + 8);
    pbVar6 = *(byte **)(param_2 + 0x40);
    if (puVar1 != (undefined4 *)0x0) {
      do {
        pbVar4 = (byte *)*puVar1;
        uVar3 = (uint)*pbVar4;
        if ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*pbVar6]) {
          pbVar5 = pbVar6;
          do {
            if (uVar3 == 0) {
              *(undefined4 **)(param_2 + 0x44) = puVar1;
              return 0;
            }
            pbVar4 = pbVar4 + 1;
            uVar3 = (uint)*pbVar4;
            pbVar5 = pbVar5 + 1;
          } while ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*pbVar5]);
        }
        puVar1 = (undefined4 *)puVar1[5];
      } while (puVar1 != (undefined4 *)0x0);
    }
    FUN_000355e4(param_1,"no such index: %s",pbVar6,0,param_4);
    bVar2 = 1;
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  return bVar2;
}
