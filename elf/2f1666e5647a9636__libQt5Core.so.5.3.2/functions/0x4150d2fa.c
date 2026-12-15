// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QString::count、FUN_4150c218，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：count
// 地址：0x4150d2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::count(QChar, Qt::CaseSensitivity) const */

int __thiscall QString::count(QString *this,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;

  iVar2 = *(int *)this;
  psVar3 = (short *)(iVar2 + *(int *)(iVar2 + 0xc));
  psVar4 = psVar3 + *(int *)(iVar2 + 4);
  if (param_3 == 1) {
    iVar5 = 0;
    while (psVar4 != psVar3) {
      psVar4 = psVar4 + -1;
      if (*psVar4 == param_2) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  else {
    iVar2 = FUN_4150c218();
    iVar5 = 0;
    while (psVar4 != psVar3) {
      psVar4 = psVar4 + -1;
      iVar1 = FUN_4150c218(*psVar4);
      if (iVar1 == iVar2) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}
