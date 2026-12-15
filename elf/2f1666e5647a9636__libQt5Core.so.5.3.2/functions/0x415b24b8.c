// 功能：实现 toTime：处理相关业务逻辑；调用 QVariant::toTime、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，根据条件分支处理，返回处理结果。
// 名称：toTime
// 地址：0x415b24b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toTime() const */

undefined4 __thiscall QVariant::toTime(QVariant *this)

{
  int iVar1;
  undefined8 uVar2;
  QVariant *pQVar3;
  undefined4 local_14;

  if ((*(uint *)(this + 8) & 0x3fffffff) == 0xf) {
    return *(undefined4 *)this;
  }
  local_14 = 0xffffffff;
  pQVar3 = this;
  if (0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_14,0xf);
    if (iVar1 != 0) {
      return local_14;
    }
  }
  iVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))(this,0xf,&local_14,0,pQVar3);
  return local_14;
}
