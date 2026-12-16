// 功能：64位无符号乘法溢出检查：将两个64位参数拆成高低32位相乘，若超出64位则返回全1哨兵值，否则返回64位乘积。
// 名称：FUN_00560192
// 地址：0x560192
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00560192(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if ((param_2 != 0 || param_1 != 0) && (param_4 != 0 || param_3 != 0)) {
    bVar1 = false;
    if (param_2 == 0) {
      if (param_4 != 0) {
        uVar3 = param_1;
        uVar5 = param_4;
LAB_005601e6:
        if ((int)((ulonglong)uVar3 * (ulonglong)uVar5 >> 0x20) +
            (uint)CARRY4((uint)((ulonglong)uVar3 * (ulonglong)uVar5),
                         (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20)) != 0)
        goto LAB_00560228;
      }
    }
    else {
      if (param_4 == 0) {
        uVar3 = param_3;
        uVar5 = param_2;
        goto LAB_005601e6;
      }
LAB_00560228:
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0xffffffff;
      iVar4 = -1;
      goto LAB_0056027a;
    }
  }
  uVar2 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
  iVar4 = param_3 * param_2 + param_1 * param_4 +
          (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
LAB_0056027a:
  return CONCAT44(iVar4,uVar2);
}
