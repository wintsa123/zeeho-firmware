// 功能：实现 putPoints：设置、写入或发送数据；调用 QPolygon::putPoints、FUN_41b9a5da、FUN_41b9a60a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：putPoints
// 地址：0x41b99ed8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::putPoints(int, int, QPolygon const&, int) */

void __thiscall
QPolygon::putPoints(QPolygon *this,int param_1,int param_2,QPolygon *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(*(int *)this + 4) < param_1 + param_2) {
    FUN_41b9a5da();
  }
  if (0 < param_2) {
    iVar3 = param_1 << 3;
    iVar7 = 0;
    iVar6 = param_4 << 3;
    do {
      iVar7 = iVar7 + 1;
      iVar2 = *(int *)(*(int *)param_3 + 0xc) + iVar6;
      iVar6 = iVar6 + 8;
      puVar4 = (undefined4 *)(*(int *)param_3 + iVar2);
      iVar2 = FUN_41b9a60a(this);
      puVar5 = (undefined4 *)(iVar2 + iVar3);
      uVar1 = puVar4[1];
      iVar3 = iVar3 + 8;
      *puVar5 = *puVar4;
      puVar5[1] = uVar1;
    } while (param_2 != iVar7);
  }
  return;
}
