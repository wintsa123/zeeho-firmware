// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、CARRY4、SBORROW4、coprocessor_movefromRt、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbf024
// 地址：0x41dbf024
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41dbf024(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar7;

  if (param_1[2] == 0) {
    if (param_3 == 0) {
      uVar1 = 1;
      iVar4 = 1;
    }
    else {
      uVar1 = 0;
      iVar4 = 0;
      if (*(char *)((int)param_2 + (param_3 - 1)) != '\0') {
        uVar1 = 1;
        iVar4 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
    iVar4 = 0;
  }
  uVar3 = param_1[4];
  uVar5 = param_1[3];
  uVar7 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  iVar2 = param_1[5] + (uint)CARRY4(uVar3,param_3) + (uint)CARRY4(uVar1,uVar3 + param_3);
  bVar6 = uVar5 < uVar1 + uVar3 + param_3;
  if ((int)(-(uint)bVar6 - iVar2) < 0 != (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar6))) {
    if (uVar5 <= iVar4 + uVar3) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x1c;
      return 0;
    }
    param_3 = (uVar5 - uVar3) - iVar4;
    uVar7 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  }
  memcpy((void *)(uVar3 + *param_1),param_2,param_3);
  uVar1 = param_1[4];
  uVar3 = (uint)uVar7 + uVar1;
  param_1[4] = uVar3;
  param_1[5] = (int)((ulonglong)uVar7 >> 0x20) + param_1[5] + (uint)CARRY4((uint)uVar7,uVar1);
  if (((uint)param_1[6] < uVar3) && (param_1[6] = uVar3, iVar4 != 0)) {
    *(undefined1 *)(*param_1 + uVar3) = 0;
  }
  return param_3;
}
