// 功能：实现 simplified：处理相关业务逻辑；调用 QByteArray::simplified、FUN_414d5462、QByteArray、isspace、resize，操作全局量 LAB_414e4b10，根据条件分支处理，包含循环遍历。
// 名称：simplified
// 地址：0x414e4a8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::simplified() const */

void QByteArray::simplified(void)

{
  byte bVar1;
  int *in_r0;
  int iVar2;
  int *in_r1;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 *local_2c [2];

  iVar3 = *(int *)(*in_r1 + 4);
  if (iVar3 == 0) {
    *in_r0 = *in_r1;
    FUN_414d5462();
  }
  else {
    pbVar7 = (byte *)0x0;
    QByteArray((QByteArray *)local_2c,iVar3,0);
    iVar3 = *in_r1;
    pbVar6 = (byte *)(*(int *)(iVar3 + 0xc) + iVar3);
    pbVar8 = pbVar6 + *(int *)(iVar3 + 4);
    iVar3 = (int)local_2c[0] + *(int *)((int)local_2c[0] + 0xc);
    while (pbVar6 != pbVar8) {
      iVar2 = isspace((uint)*pbVar6);
      if (iVar2 == 0) {
        pbVar5 = pbVar7 + iVar3;
        while( true ) {
          pbVar4 = pbVar6 + 1;
          bVar1 = *pbVar6;
          iVar2 = isspace((uint)bVar1);
          pbVar7 = pbVar5 + (1 - iVar3);
          if (iVar2 != 0) break;
          *pbVar5 = bVar1;
          pbVar6 = pbVar4;
          pbVar5 = pbVar5 + 1;
          if (pbVar8 == pbVar4) goto LAB_414e4b10;
        }
        *pbVar5 = 0x20;
      }
      else {
        pbVar6 = pbVar6 + 1;
      }
    }
LAB_414e4b10:
    if ((pbVar7 != (byte *)0x0) && (pbVar7[iVar3 + -1] == 0x20)) {
      pbVar7 = pbVar7 + -1;
    }
    resize((QByteArray *)local_2c,(int)pbVar7);
    *in_r0 = (int)local_2c[0];
    local_2c[0] = QArrayData::shared_null;
    FUN_414d7bbc((QByteArray *)local_2c);
  }
  return;
}
