// 功能：实现 toCaseFolded：处理相关业务逻辑；调用 QString::toCaseFolded、FUN_4150c068、FUN_4150c0c8、QString、memcpy，操作全局量 LAB_4150e874、DAT_416216e6，根据条件分支处理，包含循环遍历。
// 名称：toCaseFolded
// 地址：0x4150e85c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toCaseFolded() const */

void QString::toCaseFolded(void)

{
  ushort uVar1;
  int *in_r0;
  int *in_r1;
  int iVar2;
  void *__src;
  ushort *puVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 *local_2c [2];

  iVar2 = *in_r1;
  puVar7 = (ushort *)(iVar2 + *(int *)(iVar2 + 0xc));
  if (puVar7 != (ushort *)0x0) {
    iVar10 = *(int *)(iVar2 + 4);
    puVar3 = puVar7 + iVar10;
    do {
      puVar9 = puVar3;
      if (puVar9 == puVar7) goto LAB_4150e874;
      puVar3 = puVar9 + -1;
    } while ((puVar9[-1] & 0xfc00) == 0xd800);
    do {
      uVar1 = *puVar7;
      if (((uVar1 & 0xfffffc00) == 0xd800) &&
         (puVar3 = puVar7 + 1, (*puVar3 & 0xfffffc00) == 0xdc00)) {
        puVar7 = puVar7 + 1;
        uVar11 = FUN_4150c068(*puVar3 + 0xfca02400 + (uint)uVar1 * 0x400);
      }
      else {
        uVar11 = FUN_4150c0c8();
      }
      iVar2 = (int)((ulonglong)uVar11 >> 0x20);
      if (*(short *)((int)uVar11 + 0xc) != 0) {
        if ((*puVar7 & 0xfc00) == 0xdc00) {
          puVar7 = puVar7 + -1;
        }
        QString((QString *)local_2c,iVar10,0);
        __src = (void *)(*in_r1 + *(int *)(*in_r1 + 0xc));
        memcpy((void *)((int)local_2c[0] + *(int *)((int)local_2c[0] + 0xc)),__src,
               (int)puVar7 - (int)__src);
        iVar2 = *in_r1;
        iVar10 = *(int *)(iVar2 + 0xc);
        puVar3 = (ushort *)
                 ((int)puVar7 +
                 (int)local_2c[0] + (*(int *)((int)local_2c[0] + 0xc) - (iVar2 + iVar10)));
        while (puVar7 != puVar9) {
          uVar1 = *puVar7;
          if (((uVar1 & 0xfffffc00) == 0xd800) && ((puVar7[1] & 0xfc00) == 0xdc00)) {
            puVar8 = puVar7 + 1;
            *puVar3 = uVar1;
            uVar11 = FUN_4150c068(puVar7[1] + 0xfca02400 + (uint)uVar1 * 0x400,puVar3 + 1);
          }
          else {
            uVar11 = FUN_4150c0c8();
            puVar8 = puVar7;
          }
          psVar4 = (short *)((ulonglong)uVar11 >> 0x20);
          sVar5 = *(short *)((int)uVar11 + 0xc);
          puVar3 = (ushort *)(psVar4 + 1);
          puVar7 = puVar8 + 1;
          if ((int)((uint)*(byte *)((int)uVar11 + 0xe) << 0x1c) < 0) {
            sVar5 = *(short *)(&DAT_416216e6 + sVar5 * 2);
          }
          else {
            sVar5 = sVar5 + *puVar8;
          }
          *psVar4 = sVar5;
        }
        iVar6 = *(int *)(iVar2 + 4);
        puVar3 = puVar3 + -1;
        for (; (ushort *)(iVar2 + iVar10 + iVar6 * 2) != puVar9; puVar9 = puVar9 + 1) {
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar9;
        }
        *in_r0 = (int)local_2c[0];
        local_2c[0] = QArrayData::shared_null;
        FUN_414d7bdc((QString *)local_2c);
        return;
      }
      puVar7 = puVar7 + 1;
    } while (puVar9 != puVar7);
  }
LAB_4150e874:
  *in_r0 = iVar2;
  FUN_414d5462(iVar2);
  return;
}
