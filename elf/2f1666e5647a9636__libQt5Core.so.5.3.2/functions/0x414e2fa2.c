// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QByteArray::lastIndexOf，操作全局量 LAB_414e2fb2，根据条件分支处理，包含循环遍历。
// 名称：lastIndexOf
// 地址：0x414e2fa2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::lastIndexOf(char, int) const */

int __thiscall QByteArray::lastIndexOf(QByteArray *this,char param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;

  iVar1 = *(int *)this;
  iVar3 = *(int *)(iVar1 + 4);
  if (param_2 < 0) {
    param_2 = param_2 + iVar3;
  }
  else {
    if (param_2 <= iVar3) goto LAB_414e2fb2;
    param_2 = iVar3 + -1;
  }
  if (param_2 < 0) {
    return -1;
  }
LAB_414e2fb2:
  pbVar4 = (byte *)(iVar1 + *(int *)(iVar1 + 0xc));
  pbVar2 = (byte *)(iVar1 + param_2 + *(int *)(iVar1 + 0xc) + 1);
  do {
    bVar5 = pbVar4 == pbVar2;
    pbVar2 = pbVar2 + -1;
    if (bVar5) {
      return -1;
    }
  } while ((uint)*pbVar2 != (int)param_1);
  return (int)pbVar2 - (int)pbVar4;
}
