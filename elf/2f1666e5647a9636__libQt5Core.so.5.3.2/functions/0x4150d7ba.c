// 功能：QString：比较两个值的先后次序。
// 名称：operator<
// 地址：0x4150d7ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QLatin1String) const */

uint __thiscall QString::operator<(QString *this,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 != (char *)0x0) && (uVar2 = 0, *param_3 != '\0')) {
    iVar1 = *(int *)this;
    uVar2 = compare_helper((QString *)(iVar1 + *(int *)(iVar1 + 0xc)),*(undefined4 *)(iVar1 + 4),
                           param_2,param_3,1,param_2);
    uVar2 = uVar2 >> 0x1f;
  }
  return uVar2;
}
