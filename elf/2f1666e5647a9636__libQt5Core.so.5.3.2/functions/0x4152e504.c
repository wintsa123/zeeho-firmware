// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4165fbb4、DAT_41650eb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4152e504
// 地址：0x4152e504
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_4152e504(ushort *param_1,int param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  puVar2 = *(ushort **)(param_2 + 0x14);
  while( true ) {
    if (param_3 <= param_1) {
      return puVar2;
    }
    if (*(ushort **)(param_2 + 0xc) <= puVar2) break;
    uVar4 = (uint)*param_1;
    uVar5 = (uint)*puVar2;
    bVar6 = (uVar4 & 0xfffffc00) == 0xd800;
    if (bVar6) {
      puVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar4 = (uVar4 & 0x3ff) << 10 | *puVar1 & 0x3ff;
    }
    else {
      param_1 = param_1 + 1;
    }
    if (bVar6) {
      uVar4 = uVar4 + 0x10000;
    }
    if ((uVar5 & 0xfffffc00) == 0xd800) {
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 2;
      uVar5 = ((uVar5 & 0x3ff) << 10 | *puVar1 & 0x3ff) + 0x10000;
    }
    else {
      puVar2 = puVar2 + 1;
    }
    if ((uVar4 != uVar5) &&
       (*(int *)(&LAB_4165fbb4 +
                (uint)*(ushort *)
                       (&DAT_41650eb0 +
                       ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar5 >> 7] * 0x80 +
                       (uVar5 & 0x7f)) * 2) * 8) + uVar5 != uVar4)) {
      puVar3 = (uint *)(&UNK_41660f44 +
                       (uint)(byte)(&DAT_4165fbb3)
                                   [(uint)*(ushort *)
                                           (&DAT_41650eb0 +
                                           ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar5 >> 7] *
                                            0x80 + (uVar5 & 0x7f)) * 2) * 8] * 4);
      do {
        puVar3 = puVar3 + 1;
        if (uVar4 < *puVar3) {
          return (ushort *)0x0;
        }
      } while (*puVar3 != uVar4);
    }
  }
  return (ushort *)0x1;
}
