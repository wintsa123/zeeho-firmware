// 功能：实现 toUpper：处理相关业务逻辑；调用 QString::toUpper、FUN_4150c068、FUN_4150c0c8、QString、memcpy，操作全局量 LAB_4150f8c4、DAT_416216e6，根据条件分支处理，包含循环遍历。
// 名称：toUpper
// 地址：0x4150f8ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUpper() const */

void QString::toUpper(void)

{
  ushort uVar1;
  short sVar2;
  int *in_r0;
  int *in_r1;
  int iVar3;
  void *__src;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined8 uVar15;
  undefined1 *local_2c [2];

  iVar3 = *in_r1;
  puVar8 = (ushort *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (puVar8 != (ushort *)0x0) {
    iVar10 = *(int *)(iVar3 + 4);
    puVar4 = puVar8 + iVar10;
    do {
      puVar12 = puVar4;
      if (puVar12 == puVar8) goto LAB_4150f8c4;
      puVar4 = puVar12 + -1;
    } while ((puVar12[-1] & 0xfc00) == 0xd800);
    do {
      uVar1 = *puVar8;
      if (((uVar1 & 0xfffffc00) == 0xd800) &&
         (puVar4 = puVar8 + 1, (*puVar4 & 0xfffffc00) == 0xdc00)) {
        puVar8 = puVar8 + 1;
        uVar15 = FUN_4150c068(*puVar4 + 0xfca02400 + (uint)uVar1 * 0x400);
      }
      else {
        uVar15 = FUN_4150c0c8();
      }
      iVar3 = (int)((ulonglong)uVar15 >> 0x20);
      if (*(short *)((int)uVar15 + 8) != 0) {
        if ((*puVar8 & 0xfc00) == 0xdc00) {
          puVar8 = puVar8 + -1;
        }
        QString((QString *)local_2c,iVar10,0);
        __src = (void *)(*in_r1 + *(int *)(*in_r1 + 0xc));
        memcpy((void *)((int)local_2c[0] + *(int *)((int)local_2c[0] + 0xc)),__src,
               (int)puVar8 - (int)__src);
        puVar4 = (ushort *)
                 ((int)puVar8 +
                 (int)local_2c[0] +
                 (*(int *)((int)local_2c[0] + 0xc) - (*in_r1 + *(int *)(*in_r1 + 0xc))));
        while (puVar8 != puVar12) {
          uVar1 = *puVar8;
          if (((uVar1 & 0xfffffc00) == 0xd800) && ((puVar8[1] & 0xfc00) == 0xdc00)) {
            *puVar4 = uVar1;
            puVar9 = puVar8 + 1;
            uVar15 = FUN_4150c068(puVar8[1] + 0xfca02400 + (uint)uVar1 * 0x400,puVar4 + 1);
          }
          else {
            uVar15 = FUN_4150c0c8();
            puVar9 = puVar8;
          }
          psVar5 = (short *)((ulonglong)uVar15 >> 0x20);
          sVar2 = *(short *)((int)uVar15 + 8);
          if ((int)((uint)*(byte *)((int)uVar15 + 0xe) << 0x1e) < 0) {
            iVar3 = sVar2 * 2;
            puVar11 = (undefined2 *)(&DAT_416216e6 + iVar3);
            uVar13 = (uint)*(ushort *)(&DAT_416216e4 + iVar3);
            iVar3 = *(int *)((int)local_2c[0] + 0xc) + (int)local_2c[0];
            resize((QString *)local_2c,*(int *)((int)local_2c[0] + 4) + uVar13 + -1);
            puVar14 = puVar11 + uVar13;
            iVar3 = (int)local_2c[0] + (*(int *)((int)local_2c[0] + 0xc) - iVar3);
            puVar7 = (undefined2 *)((int)psVar5 + iVar3 + -2);
            for (; puVar11 != puVar14; puVar11 = puVar11 + 1) {
              puVar7 = puVar7 + 1;
              *puVar7 = *puVar11;
            }
            puVar4 = (ushort *)((int)psVar5 + uVar13 * 2 + iVar3);
          }
          else {
            puVar4 = (ushort *)(psVar5 + 1);
            *psVar5 = sVar2 + *puVar9;
          }
          puVar8 = puVar9 + 1;
        }
        iVar6 = *in_r1;
        puVar4 = puVar4 + -1;
        iVar3 = *(int *)(iVar6 + 4);
        iVar10 = *(int *)(iVar6 + 0xc);
        for (; (ushort *)(iVar6 + iVar10 + iVar3 * 2) != puVar12; puVar12 = puVar12 + 1) {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar12;
        }
        *in_r0 = (int)local_2c[0];
        local_2c[0] = QArrayData::shared_null;
        FUN_414d7bdc((QString *)local_2c);
        return;
      }
      puVar8 = puVar8 + 1;
    } while (puVar12 != puVar8);
  }
LAB_4150f8c4:
  *in_r0 = iVar3;
  FUN_414d5462(iVar3);
  return;
}
