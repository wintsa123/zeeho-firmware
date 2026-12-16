// 功能：实现 returnType：处理相关业务逻辑；调用 QMetaMethod::returnType、FUN_4159f168、FUN_4159c856，根据条件分支处理，返回处理结果。
// 名称：returnType
// 地址：0x4159d54c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::returnType() const */

undefined4 __thiscall QMetaMethod::returnType(QMetaMethod *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_4159f168(this,0xffffffff);
  uVar1 = FUN_4159c856(iVar2,uVar1);
  return uVar1;
}
