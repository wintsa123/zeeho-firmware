// 功能：实现 endsWith：处理相关业务逻辑；调用 QString::endsWith、FUN_4150c218，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x4150d58c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::endsWith(QChar, Qt::CaseSensitivity) const */

undefined4 __thiscall QString::endsWith(QString *this,short param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)this;
  uVar1 = 0;
  if (*(int *)(iVar3 + 4) != 0) {
    if (param_3 == 1) {
      bVar4 = param_2 ==
              *(short *)(iVar3 + (*(int *)(iVar3 + 4) + 0x7fffffff) * 2 + *(int *)(iVar3 + 0xc));
    }
    else {
      iVar3 = FUN_4150c218();
      iVar2 = FUN_4150c218(param_2);
      bVar4 = iVar2 == iVar3;
    }
    if (bVar4) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
