// 功能：实现 transposed：处理相关业务逻辑；调用 QTransform::transposed，读写参数对象字段，返回处理结果。
// 名称：transposed
// 地址：0x41ba3568
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::transposed() const */

void QTransform::transposed(void)

{
  byte bVar1;
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar8 = in_r1[3];
  uVar2 = in_r1[5];
  uVar7 = *in_r1;
  uVar6 = in_r1[2];
  uVar3 = in_r1[4];
  uVar9 = in_r1[1];
  uVar5 = in_r1[6];
  uVar4 = in_r1[7];
  in_r0[8] = in_r1[8];
  *in_r0 = uVar7;
  in_r0[1] = uVar6;
  in_r0[2] = uVar9;
  in_r0[3] = uVar8;
  in_r0[4] = uVar5;
  *(ushort *)(in_r0 + 9) = *(ushort *)(in_r0 + 9) & 0xfc00 | 0x200;
  in_r0[5] = uVar4;
  in_r0[7] = uVar2;
  bVar1 = *(byte *)(in_r1 + 9);
  in_r0[6] = uVar3;
  *(byte *)(in_r0 + 9) = *(byte *)(in_r0 + 9) & 0xe0 | bVar1 & 0x1f;
  *(ushort *)(in_r0 + 9) = *(ushort *)(in_r0 + 9) & 0xfc1f | *(ushort *)(in_r1 + 9) & 0x3e0;
  return;
}
