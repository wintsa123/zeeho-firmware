// 功能：构造 QByteArray 对象。
// 名称：QByteArray
// 地址：0x414e4f04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::QByteArray(int, char) */

QByteArray * __thiscall QByteArray::QByteArray(QByteArray *this,int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int __c;

  __c = (int)param_2;
  if (param_1 < 1) {
    uVar1 = FUN_414e5188(0);
    *(undefined4 *)this = uVar1;
  }
  else {
    iVar2 = FUN_414e5188(param_1 + 1);
    *(int *)this = iVar2;
    if (iVar2 == 0) {
      qBadAlloc();
    }
    iVar2 = *(int *)this;
    *(int *)(iVar2 + 4) = param_1;
    memset((void *)(*(int *)(iVar2 + 0xc) + iVar2),__c,param_1);
    *(undefined1 *)(*(int *)this + param_1 + *(int *)(*(int *)this + 0xc)) = 0;
  }
  return this;
}
