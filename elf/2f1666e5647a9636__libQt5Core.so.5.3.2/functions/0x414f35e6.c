// 功能：实现 toTime_t：处理相关业务逻辑；调用 QDateTime::toTime_t、isValid、__aeabi_ldivmod，根据条件分支处理，返回处理结果。
// 名称：toTime_t
// 地址：0x414f35e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toTime_t() const */

int QDateTime::toTime_t(void)

{
  QDateTime *in_r0;
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  iVar1 = isValid(in_r0);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)in_r0;
    uVar2 = *(int *)(iVar1 + 0x14) * 1000;
    uVar3 = __aeabi_ldivmod(*(uint *)(iVar1 + 8) + *(int *)(iVar1 + 0x14) * -1000,
                            (*(int *)(iVar1 + 0xc) - ((int)uVar2 >> 0x1f)) -
                            (uint)(*(uint *)(iVar1 + 8) < uVar2),1000,0);
    iVar1 = (int)uVar3;
    if ((int)((ulonglong)uVar3 >> 0x20) != 0 || iVar1 == -1) {
      iVar1 = -1;
    }
  }
  return iVar1;
}
