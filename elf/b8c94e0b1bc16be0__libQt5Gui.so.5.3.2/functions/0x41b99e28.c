// 功能：实现 toPolygon：处理相关业务逻辑；调用 QPolygonF::toPolygon、FUN_41b9a560、FUN_41ad8038、FUN_41b9a58c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：toPolygon
// 地址：0x41b99e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::toPolygon() const */

void QPolygonF::toPolygon(void)

{
  int iVar1;
  undefined4 *in_r0;
  int *in_r1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  *in_r0 = &QArrayData::shared_null;
  FUN_41b9a560();
  while( true ) {
    iVar2 = *in_r1;
    if (*(int *)(iVar2 + 4) <= iVar4) break;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar1 + iVar2);
    FUN_41ad8038(*puVar3);
    FUN_41ad8038(puVar3[1]);
    FUN_41b9a58c();
  }
  return;
}
