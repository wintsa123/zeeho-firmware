// 功能：实现 itemAtPosition：处理相关业务逻辑；调用 QGridLayout::itemAtPosition、FUN_4187c7e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：itemAtPosition
// 地址：0x4187accc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::itemAtPosition(int, int) const */

undefined4 QGridLayout::itemAtPosition(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 4);
  iVar5 = 0;
  iVar4 = *(int *)(*(int *)(iVar6 + 0x94) + 8);
  iVar2 = *(int *)(*(int *)(iVar6 + 0x94) + 0xc);
  do {
    if (iVar2 - iVar4 <= iVar5) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_4187c7e8(iVar6 + 0x94,iVar5);
    puVar1 = (undefined4 *)*puVar1;
    if ((int)puVar1[1] <= param_2) {
      iVar3 = puVar1[3];
      if (iVar3 < 0) {
        iVar3 = *(int *)(iVar6 + 0x70) + -1;
      }
      if ((param_2 <= iVar3) && ((int)puVar1[2] <= in_r2)) {
        iVar3 = puVar1[4];
        if (iVar3 < 0) {
          iVar3 = *(int *)(iVar6 + 0x74) + -1;
        }
        if (in_r2 <= iVar3) {
          return *puVar1;
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
