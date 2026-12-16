// 功能：实现 indexOf：处理相关业务逻辑；调用 QString::indexOf、FUN_4150e3dc，返回处理结果。
// 名称：indexOf
// 地址：0x4150e42a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::indexOf(QLatin1String, int, Qt::CaseSensitivity) const */

void QString::indexOf(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;

  iVar1 = *param_1;
  FUN_4150e3dc(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,param_3,param_4,
               param_5);
  return;
}
