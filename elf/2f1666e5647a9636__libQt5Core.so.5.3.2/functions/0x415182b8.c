// 功能：实现 elapsed：处理相关业务逻辑；调用 QElapsedTimer::elapsed、FUN_41518184、__aeabi_ldivmod，返回处理结果。
// 名称：elapsed
// 地址：0x415182b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::elapsed() const */

longlong __thiscall QElapsedTimer::elapsed(QElapsedTimer *this)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint local_28;
  int iStack_24;
  uint local_20;
  int iStack_1c;

  uVar4 = *(uint *)this;
  iVar5 = *(int *)(this + 4);
  uVar2 = *(uint *)(this + 8);
  iVar3 = *(int *)(this + 0xc);
  FUN_41518184(&local_28,&local_20);
  lVar1 = (ulonglong)(local_28 - uVar4) * 1000;
  lVar6 = __aeabi_ldivmod(local_20 - uVar2,(iStack_1c - iVar3) - (uint)(local_20 < uVar2),1000000,0)
  ;
  return lVar6 + CONCAT44(((iStack_24 - iVar5) - (uint)(local_28 < uVar4)) * 1000 +
                          (int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
}
