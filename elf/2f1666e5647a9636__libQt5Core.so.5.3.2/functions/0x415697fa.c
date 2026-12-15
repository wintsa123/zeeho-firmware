// 功能：QUrlQuery：查询 ItemValue。
// 名称：queryItemValue
// 地址：0x415697fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::queryItemValue(QString const&, QFlags<QUrl::ComponentFormattingOption>) const */

int * QUrlQuery::queryItemValue(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *local_18;
  int *local_14;

  iVar1 = *param_2;
  *param_1 = (int)QArrayData::shared_null;
  if (iVar1 != 0) {
    local_18 = param_1;
    local_14 = param_2;
    FUN_4156a0cc(&local_18);
    iVar1 = *(int *)(*param_2 + 4);
    if (local_18 != (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4)) {
      FUN_4156a000(&local_14,*param_2,*local_18 + 4,param_4);
      piVar2 = (int *)*param_1;
      *param_1 = (int)local_14;
      local_14 = piVar2;
      FUN_414d7bdc(&local_14);
    }
  }
  return param_1;
}
