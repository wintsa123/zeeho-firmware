// 功能：实现 giveFileDescriptor：处理相关业务逻辑；调用 QDBusUnixFileDescriptor::giveFileDescriptor、operator_new、FUN_00022e8e、FUN_00022eda、FUN_00040b92，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：giveFileDescriptor
// 地址：0x40c10
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::giveFileDescriptor(int) */

void __thiscall
QDBusUnixFileDescriptor::giveFileDescriptor(QDBusUnixFileDescriptor *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;

  if (*(int **)this == (int *)0x0) {
    puVar1 = operator_new(8);
    puVar1[1] = 0xffffffff;
    puVar3 = *(undefined4 **)this;
    *puVar1 = 0;
    if (puVar1 != puVar3) {
      FUN_00022e8e();
      pvVar4 = *(void **)this;
      *(undefined4 **)this = puVar1;
      if ((pvVar4 != (void *)0x0) && (iVar2 = FUN_00022eda(pvVar4), iVar2 == 0)) {
        FUN_00040b92(pvVar4);
        operator_delete(pvVar4);
      }
    }
  }
  else if (**(int **)this != 1) {
    puVar1 = operator_new(8);
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
    FUN_00022e8e();
    iVar2 = FUN_00022eda(*(undefined4 *)this);
    if ((iVar2 == 0) && (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
      FUN_00040b92(pvVar4);
      operator_delete(pvVar4);
    }
    *(undefined4 **)this = puVar1;
  }
  if (*(int *)(*(int *)this + 4) != -1) {
    FUN_00040b30();
  }
  iVar2 = 0;
  if (param_1 != -1) {
    iVar2 = *(int *)this;
  }
  if (param_1 != -1) {
    *(int *)(iVar2 + 4) = param_1;
  }
  return;
}
