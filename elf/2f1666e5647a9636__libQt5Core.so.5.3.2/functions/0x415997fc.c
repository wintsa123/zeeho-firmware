// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d86c、DAT_4178d870，根据条件分支处理，返回处理结果。
// 名称：FUN_415997fc
// 地址：0x415997fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415997fc(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d86c < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_4178d870;
    DataMemoryBarrier(0x1b);
    if (((DAT_4178d870 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d870), iVar2 != 0)) {
      DAT_4178d858 = QArrayData::shared_null;
      DAT_4178d85c = QArrayData::shared_null;
      DAT_4178d860 = QArrayData::shared_null;
      DAT_4178d864 = QArrayData::shared_null;
      DAT_4178d86c = -1;
      DAT_4178d868 = uVar3 & 1;
      __cxa_guard_release(&DAT_4178d870);
      __aeabi_atexit(&DAT_4178d858,0x4159a505,&DAT_4178cbf0);
      puVar1 = &DAT_4178d858;
    }
    else {
      puVar1 = &DAT_4178d858;
    }
  }
  return puVar1;
}
