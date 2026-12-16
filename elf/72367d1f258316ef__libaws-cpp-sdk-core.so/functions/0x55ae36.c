// 功能：64位无符号乘法溢出检查（32位乘法拆解）：若结果超出64位则以错误码5失败，否则把低64位与高位写入输出。
// 名称：FUN_0055ae36
// 地址：0x55ae36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055ae36(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 == 0 && param_1 == 0) || (param_4 == 0 && param_3 == 0)) goto LAB_0055af00;
  bVar1 = false;
  iVar3 = 0;
  if (param_2 == 0) {
    if (param_4 != 0) {
      uVar4 = param_1;
      uVar5 = param_4;
LAB_0055ae8a:
      iVar3 = 0;
      if ((int)((ulonglong)uVar4 * (ulonglong)uVar5 >> 0x20) +
          (uint)CARRY4((uint)((ulonglong)uVar4 * (ulonglong)uVar5),
                       (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20)) != 0)
      goto LAB_0055aecc;
    }
  }
  else {
    if (param_4 == 0) {
      uVar4 = param_3;
      uVar5 = param_2;
      goto LAB_0055ae8a;
    }
LAB_0055aecc:
    iVar3 = param_3 * param_2 + param_1 * param_4 +
            (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = FUN_0055ad98(5,iVar3);
    return uVar2;
  }
LAB_0055af00:
  *param_5 = (int)((ulonglong)param_1 * (ulonglong)param_3);
  param_5[1] = param_3 * param_2 + param_1 * param_4 +
               (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
  return 0;
}
