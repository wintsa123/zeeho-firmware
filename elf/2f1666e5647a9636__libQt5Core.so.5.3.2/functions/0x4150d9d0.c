// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414fc2bc、FUN_4150c7ae，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x4150d9d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QStringRef const&, QStringRef const&) */

undefined4 operator==(QStringRef *param_1,QStringRef *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == *(int *)(param_2 + 8)) {
    uVar1 = FUN_414fc2bc();
    uVar2 = FUN_414fc2bc(param_2);
    uVar1 = FUN_4150c7ae(uVar1,uVar2,iVar3);
    return uVar1;
  }
  return 0;
}
