// 功能：实现 rotationList：处理相关业务逻辑；调用 QGraphicsItemAnimation::rotationList、FUN_419625d2、QListData::append、FUN_419627da、operator_new，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rotationList
// 地址：0x419622a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::rotationList() const */

void QGraphicsItemAnimation::rotationList(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_r1;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = 0;
  *in_r0 = &QListData::shared_null;
  while( true ) {
    iVar3 = *(int *)(*(int *)(in_r1 + 8) + 0x3c);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
    puVar1 = (undefined4 *)FUN_419625d2(*(int *)(in_r1 + 8) + 0x3c,iVar4);
    uVar6 = *puVar1;
    uVar5 = puVar1[1];
    if (*(uint *)*in_r0 < 2) {
      puVar1 = (undefined4 *)QListData::append();
    }
    else {
      puVar1 = (undefined4 *)FUN_419627da();
    }
    puVar2 = operator_new(8);
    iVar4 = iVar4 + 1;
    *puVar2 = uVar6;
    puVar2[1] = uVar5;
    *puVar1 = puVar2;
  }
  return;
}
