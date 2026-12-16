// 功能：实现 restart：处理相关业务逻辑；调用 QElapsedTimer::restart、FUN_41518184、__aeabi_ldivmod，返回处理结果。
// 名称：restart
// 地址：0x4151822c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::restart() */

longlong __thiscall QElapsedTimer::restart(QElapsedTimer *this)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;

  uVar6 = *(uint *)(this + 8);
  iVar7 = *(int *)(this + 0xc);
  uVar4 = *(uint *)this;
  iVar5 = *(int *)(this + 4);
  FUN_41518184(this,this + 8);
  uVar2 = *(uint *)this;
  iVar3 = *(int *)(this + 4);
  lVar1 = (ulonglong)(uVar2 - uVar4) * 1000;
  lVar8 = __aeabi_ldivmod(*(uint *)(this + 8) - uVar6,
                          (*(int *)(this + 0xc) - iVar7) - (uint)(*(uint *)(this + 8) < uVar6),
                          1000000,0);
  return lVar8 + CONCAT44(((iVar3 - iVar5) - (uint)(uVar2 < uVar4)) * 1000 +
                          (int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
}
