// 功能：实现 posList：处理相关业务逻辑；调用 QGraphicsItemAnimation::posList、FUN_419625d2、FUN_419627b4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：posList
// 地址：0x419620f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::posList() const */

void QGraphicsItemAnimation::posList(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;

  *in_r0 = &QListData::shared_null;
  iVar1 = 0;
  while( true ) {
    iVar2 = *(int *)(in_r1 + 8);
    if (*(int *)(*(int *)(iVar2 + 0x34) + 0xc) - *(int *)(*(int *)(iVar2 + 0x34) + 8) <= iVar1)
    break;
    FUN_419625d2(iVar2 + 0x34,iVar1);
    FUN_419625d2(iVar2 + 0x38,iVar1);
    FUN_419627b4();
    iVar1 = iVar1 + 1;
  }
  return;
}
