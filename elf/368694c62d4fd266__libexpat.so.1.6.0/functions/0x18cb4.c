// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00018cbe、LAB_00018d0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018cb4
// 地址：0x18cb4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00018cb4(int param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4,ushort *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  ushort *puVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;

  puVar4 = (ushort *)*param_4;
  pbVar6 = (byte *)*param_2;
LAB_00018cbe:
  do {
    puVar5 = puVar4;
    if (puVar4 == param_5 || pbVar6 == param_3) {
LAB_00018d0e:
      *param_2 = pbVar6;
      *param_4 = puVar5;
      return;
    }
    while( true ) {
      bVar2 = *pbVar6;
      uVar7 = (uint)bVar2;
      cVar3 = *(char *)(param_1 + uVar7 + 0x4c);
      if (cVar3 == '\x06') break;
      if (cVar3 == '\a') {
        if (param_5 == puVar5 + 1) goto LAB_00018d0e;
        puVar4 = puVar5 + 2;
        uVar7 = (pbVar6[1] & 0x3f) << 0xc | (uVar7 & 7) << 0x12 | pbVar6[3] & 0x3f |
                (pbVar6[2] & 0x3f) << 6;
        puVar5[1] = (ushort)uVar7 & 0x3ff | 0xdc00;
        *puVar5 = (ushort)(uVar7 - 0x10000 >> 10) | 0xd800;
        pbVar6 = pbVar6 + 4;
        goto LAB_00018cbe;
      }
      if (cVar3 != '\x05') {
        puVar4 = puVar5 + 1;
        *puVar5 = (ushort)bVar2;
        pbVar6 = pbVar6 + 1;
        goto LAB_00018cbe;
      }
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 2;
      puVar4 = puVar5 + 1;
      *puVar5 = *pbVar1 & 0x3f | (ushort)((uVar7 & 0x1f) << 6);
      puVar5 = puVar4;
      if (puVar4 == param_5 || pbVar6 == param_3) goto LAB_00018d0e;
    }
    puVar4 = puVar5 + 1;
    *puVar5 = pbVar6[2] & 0x3f | (ushort)bVar2 << 0xc | (pbVar6[1] & 0x3f) << 6;
    pbVar6 = pbVar6 + 3;
  } while( true );
}
