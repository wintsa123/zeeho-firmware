// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QString::count、FUN_4150e6e2，返回处理结果。
// 名称：count
// 地址：0x4150e762
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::count(QString const&, Qt::CaseSensitivity) const */

void __thiscall QString::count(QString *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = *(int *)this;
  FUN_4150e6e2(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
               iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),param_3,param_1,param_3);
  return;
}
