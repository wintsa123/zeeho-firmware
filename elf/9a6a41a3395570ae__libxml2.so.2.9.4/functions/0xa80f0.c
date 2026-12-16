// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlDeregisterNodeDefaultValue、xmlIsID、xmlNodeListGetString、xmlHashLookup、FUN_000a7ee4，操作全局量 LAB_000a812c、LAB_000a8146，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a80f0
// 地址：0xa80f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a80f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = 0;
  if (param_1 != 0) {
    iVar6 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x128);
    }
  }
  if (param_2 == 0) {
    return;
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar2 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar2 != 0)) {
    puVar3 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar3)(param_2);
  }
  iVar4 = *(int *)(param_2 + 0x14);
  if ((((iVar4 == 0) || (iVar1 = *(int *)(iVar4 + 0x20), iVar1 == 0)) ||
      ((*(int *)(iVar1 + 0x2c) == 0 && (*(int *)(iVar1 + 0x30) == 0)))) ||
     ((((iVar4 = xmlIsID(iVar1,iVar4,param_2), iVar4 == 0 ||
        (iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x20), iVar4 == 0)) ||
       (iVar1 = *(int *)(iVar4 + 0x40), iVar1 == 0)) ||
      (iVar4 = xmlNodeListGetString(iVar4,*(undefined4 *)(param_2 + 0xc),1), iVar4 == 0)))) {
LAB_000a812c:
    iVar4 = *(int *)(param_2 + 0xc);
  }
  else {
    iVar1 = xmlHashLookup(iVar1,iVar4);
    (*xmlFree)(iVar4);
    if (iVar1 == 0) goto LAB_000a812c;
    iVar4 = *(int *)(param_2 + 0xc);
    if (param_2 == *(int *)(iVar1 + 8)) {
      uVar5 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = uVar5;
    }
  }
  if (iVar4 != 0) {
    FUN_000a7ee4(param_1);
  }
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 != 0) {
    if (iVar6 != 0) {
      iVar6 = xmlDictOwns(iVar6,iVar4);
      if (iVar6 != 0) goto LAB_000a8146;
      iVar4 = *(int *)(param_2 + 8);
    }
    (*xmlFree)(iVar4);
  }
LAB_000a8146:
  if (((param_1 == 0) || (iVar6 = *(int *)(param_1 + 0x14), iVar6 == 0)) ||
     (iVar4 = *(int *)(iVar6 + 0x178), 99 < iVar4)) {
    (*xmlFree)(param_2);
    return;
  }
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar6 + 0x17c);
  *(int *)(iVar6 + 0x178) = iVar4 + 1;
  *(int *)(iVar6 + 0x17c) = param_2;
  return;
}
