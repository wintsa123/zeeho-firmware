// 功能：QString：设置 Num。
// 名称：setNum
// 地址：0x4150ec90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::setNum(unsigned long long, int) */

undefined4 * QString::setNum(ulonglong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_14;

  puVar1 = (undefined4 *)param_1;
  uVar2 = FUN_414fd518(puVar1,(int)(param_1 >> 0x20));
  FUN_414fe930(&local_14,uVar2,param_2);
  uVar2 = *puVar1;
  *puVar1 = local_14;
  local_14 = uVar2;
  FUN_414d7bdc(&local_14);
  return puVar1;
}
