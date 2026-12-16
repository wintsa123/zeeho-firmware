// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QVariant::clear、FUN_414d552c、FUN_415b1d30，操作全局量 LAB_415b3d6e、LAB_415b3d64，根据条件分支处理，读写参数对象字段。
// 名称：clear
// 地址：0x415b3d5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::clear() */

void __thiscall QVariant::clear(QVariant *this)

{
  int iVar1;

  if ((int)((uint)(byte)this[0xb] << 0x19) < 0) {
    iVar1 = FUN_414d552c(*(int *)this + 4);
    if (iVar1 != 0) {
      if ((int)((uint)(byte)this[0xb] << 0x19) < 0) goto LAB_415b3d6e;
      goto LAB_415b3d64;
    }
  }
  else {
LAB_415b3d64:
    if ((*(uint *)(this + 8) & 0x3fffffff) < 8) goto LAB_415b3d6e;
  }
  iVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 4))(this);
LAB_415b3d6e:
  *(undefined4 *)(this + 8) = 0x80000000;
  return;
}
