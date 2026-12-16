// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x4150e10e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::QString(int, QChar) */

QString * __thiscall QString::QString(QString *this,int param_1,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;

  if (param_1 < 1) {
    uVar1 = FUN_415125b4(0);
    *(undefined4 *)this = uVar1;
  }
  else {
    iVar2 = FUN_415125b4(param_1 + 1);
    *(int *)this = iVar2;
    if (iVar2 == 0) {
      qBadAlloc();
    }
    iVar4 = *(int *)this;
    iVar2 = *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 4) = param_1;
    iVar5 = iVar2 + param_1 * 2;
    puVar3 = (undefined2 *)(iVar4 + iVar5);
    *(undefined2 *)(iVar4 + iVar5) = 0;
    while (puVar3 != (undefined2 *)(iVar4 + iVar2)) {
      puVar3 = puVar3 + -1;
      *puVar3 = param_3;
    }
  }
  return this;
}
