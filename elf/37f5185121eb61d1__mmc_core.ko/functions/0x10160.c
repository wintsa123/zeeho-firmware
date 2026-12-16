// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv，操作全局量 LAB_000101ea、LAB_00010208，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010160
// 地址：0x10160
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint FUN_00010160(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 3) {
LAB_000101ea:
    uVar3 = param_1[0x95];
    iVar4 = *param_1;
  }
  else {
    if (param_2 == 1) {
      if (5 < *(byte *)(param_1 + 0x86)) goto LAB_000101ea;
      if ((int)((uint)*(byte *)((int)param_1 + 0x219) << 0x1f) < 0) {
        uVar3 = param_1[0x95];
        iVar4 = *param_1;
        goto LAB_00010208;
      }
    }
    else if ((int)((uint)*(byte *)((int)param_1 + 0x219) << 0x1f) < 0) {
      uVar3 = param_1[0x92];
      iVar4 = *param_1;
      goto LAB_000101f2;
    }
    uVar3 = param_1[0x7d];
    iVar1 = 10 << (param_1[0x7f] & 0xffU);
    iVar2 = iVar1 * (uint)*(ushort *)(param_1 + 0x7c);
    if (uVar3 < 1000000) {
      uVar3 = iVar1 * uVar3;
      iVar1 = (int)((ulonglong)uVar3 * 0x10624dd3 >> 0x20);
      uVar3 = uVar3 / 1000;
    }
    else {
      uVar3 = iVar1 * (uVar3 / 1000);
    }
    iVar4 = *param_1;
    iVar1 = __aeabi_uidiv(iVar2 * 2000,*(uint *)(iVar4 + 0x198) / 1000,iVar1,
                          *(uint *)(iVar4 + 0x198) * 0x10624dd3,param_4);
    if (iVar1 + uVar3 < 1000) {
      uVar3 = 1;
    }
    else {
      uVar3 = (iVar1 + uVar3) / 1000;
    }
  }
LAB_000101f2:
  if (param_2 < 0) {
    if (param_2 == -0x80000000) {
      iVar1 = param_1[0x94];
    }
    else {
      iVar1 = param_1[0x93];
    }
    uVar3 = iVar1 * uVar3;
  }
LAB_00010208:
  uVar3 = param_3 * uVar3;
  if ((*(int *)(iVar4 + 0x174) << 0x1b < 0) && (uVar3 < 1000)) {
    uVar3 = 1000;
  }
  return uVar3;
}
