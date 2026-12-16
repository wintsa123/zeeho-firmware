// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QAbstractFileEngine::create、FUN_41573570、FUN_41573e04、FUN_41573670、operator_new，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x4154e5b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::create(QString const&) */

void * QAbstractFileEngine::create(QString *param_1)

{
  void *pvVar1;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;

  FUN_41573570(auStack_48,param_1);
  local_38 = 0;
  uStack_34 = 0;
  pvVar1 = (void *)FUN_41573e04(auStack_48,&local_38);
  if (pvVar1 == (void *)0x0) {
    FUN_41573670(auStack_4c,auStack_48);
    pvVar1 = operator_new(8);
    FUN_41571220(pvVar1,auStack_4c);
    FUN_414d7bdc(auStack_4c);
  }
  FUN_4154ead6(auStack_48);
  return pvVar1;
}
