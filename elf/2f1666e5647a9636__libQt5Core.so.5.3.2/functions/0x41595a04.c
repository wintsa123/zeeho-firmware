// 功能：实现 toString：处理相关业务逻辑；调用 QUuid::toString、QString::QString、FUN_41596160、FUN_4159619c，使用字符串 "0123456789abcdef"，包含循环遍历，读写参数对象字段。
// 名称：toString
// 地址：0x41595a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::toString() const */

void QUuid::toString(void)

{
  byte bVar1;
  int *in_r0;
  undefined2 **ppuVar2;
  uint *in_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar8;
  uint *puVar7;
  undefined2 *local_1c [2];

  QString::QString();
  iVar4 = *in_r0;
  iVar3 = iVar4 + *(int *)(iVar4 + 0xc);
  *(undefined2 *)(iVar4 + *(int *)(iVar4 + 0xc)) = 0x7b;
  uVar5 = *in_r1;
  local_1c[0] = (undefined2 *)
                (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18);
  ppuVar2 = local_1c;
  iVar4 = iVar3 + 6;
  do {
    iVar6 = iVar4 + 4;
    bVar1 = "0123456789abcdef"[*(byte *)ppuVar2 & 0xf];
    *(ushort *)(iVar4 + -4) = (ushort)(byte)"0123456789abcdef"[*(byte *)ppuVar2 >> 4];
    *(ushort *)(iVar4 + -2) = (ushort)bVar1;
    ppuVar2 = (undefined2 **)((int)ppuVar2 + 1);
    iVar4 = iVar6;
  } while (iVar6 != iVar3 + 0x16);
  local_1c[0] = (undefined2 *)(iVar3 + 0x14);
  *(undefined2 *)(iVar3 + 0x12) = 0x2d;
  FUN_41596160(local_1c,(short)in_r1[1]);
  *local_1c[0] = 0x2d;
  local_1c[0] = local_1c[0] + 1;
  FUN_41596160(local_1c,*(undefined2 *)((int)in_r1 + 6));
  *local_1c[0] = 0x2d;
  local_1c[0] = local_1c[0] + 1;
  FUN_4159619c(local_1c,(char)in_r1[2]);
  FUN_4159619c(local_1c,*(undefined1 *)((int)in_r1 + 9));
  *local_1c[0] = 0x2d;
  puVar8 = (uint *)((int)in_r1 + 10);
  local_1c[0] = local_1c[0] + 1;
  do {
    puVar7 = (uint *)((int)puVar8 + 1);
    FUN_4159619c(local_1c,(char)*puVar8);
    puVar8 = puVar7;
  } while (in_r1 + 4 != puVar7);
  *local_1c[0] = 0x7d;
  return;
}
