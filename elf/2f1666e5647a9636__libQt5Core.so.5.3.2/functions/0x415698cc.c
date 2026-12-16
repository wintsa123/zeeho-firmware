// 功能：实现 allQueryItemValues：查询、读取或获取所需数据；调用 QUrlQuery::allQueryItemValues、FUN_41569f88、FUN_41569f24、FUN_4156a000、FUN_414dc9cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：allQueryItemValues
// 地址：0x415698cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::allQueryItemValues(QString const&, QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 *
QUrlQuery::allQueryItemValues
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;

  iVar1 = *param_2;
  *param_1 = QListData::shared_null;
  if (iVar1 != 0) {
    puStack_28 = param_1;
    piStack_24 = param_2;
    uStack_20 = param_3;
    FUN_41569f88(&puStack_28);
    iVar1 = FUN_41569f24(*param_2,&puStack_28,0);
    while( true ) {
      iVar2 = *(int *)(*param_2 + 4);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) break;
      FUN_4156a000(&piStack_24,*param_2,
                   *(int *)(iVar2 + (*(int *)(iVar2 + 8) + iVar1) * 4 + 0x10) + 4,param_4);
      FUN_414dc9cc(param_1,&piStack_24);
      FUN_414d7bdc(&piStack_24);
      iVar1 = FUN_41569f24(*param_2,&puStack_28,iVar1 + 1);
    }
    FUN_414d7bdc(&puStack_28);
  }
  return param_1;
}
