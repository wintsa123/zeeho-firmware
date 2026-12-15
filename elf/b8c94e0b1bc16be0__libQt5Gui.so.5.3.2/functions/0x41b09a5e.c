// 功能：实现 qHash：处理相关业务逻辑；调用 __aeabi_f2lz、__aeabi_l2f，根据条件分支处理，返回处理结果。
// 名称：qHash
// 地址：0x41b09a5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QFont const&, unsigned int) */

uint qHash(QFont *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  longlong lVar12;
  longlong lVar13;

  iVar10 = *(int *)param_1;
  fVar11 = *(float *)(iVar10 + 0x14) * 10000.0;
  if (fVar11 < 0.0) {
    lVar12 = __aeabi_f2lz(fVar11 - 1.0);
    fVar9 = (float)__aeabi_l2f();
    lVar13 = __aeabi_f2lz((fVar11 - fVar9) + 0.5);
    lVar12 = lVar12 + lVar13;
  }
  else {
    lVar12 = __aeabi_f2lz(fVar11 + 0.5);
  }
  bVar1 = *(byte *)(iVar10 + 0x1b);
  bVar2 = *(byte *)(iVar10 + 0x1c);
  uVar5 = *(ushort *)(iVar10 + 0x1c);
  bVar3 = *(byte *)(iVar10 + 0x1a);
  uVar6 = *(ushort *)(iVar10 + 0x18);
  bVar4 = *(byte *)(iVar10 + 0x1e);
  uVar7 = qHash((QString *)(iVar10 + 4),param_2);
  uVar8 = qHash((QString *)(iVar10 + 8),0);
  return ((uint)lVar12 >> 0x1f | (int)((ulonglong)lVar12 >> 0x20) << 1) ^
         bVar1 & 0x7f ^ bVar2 & 3 ^ (uVar5 & 0x3fff) >> 2 ^ (uint)bVar3 ^ (uint)uVar6 ^ bVar4 & 1 ^
         (uint)(bVar1 >> 7) ^ (uint)(*(byte *)(iVar10 + 0x1d) >> 6) ^ uVar7 ^ uVar8 ^ (uint)lVar12;
}
