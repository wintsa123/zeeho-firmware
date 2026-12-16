// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df9fa8、coprocessor_movefromRt、FUN_41e2f080，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df9e40
// 地址：0x41df9e40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df9e40(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_24 [2];

  iVar1 = FUN_41df9fa8();
  if (iVar1 != 0) {
    return 5;
  }
  pbVar3 = (byte *)*param_1;
  if (*pbVar3 == 0) {
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar5 = *(int *)((undefined *)0x14 + iVar1);
    while( true ) {
      pbVar4 = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
      if (uVar2 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(ushort *)(iVar5 + uVar2 * 2) << 0x12)) break;
      *param_1 = pbVar4;
      pbVar3 = pbVar4;
    }
    if (uVar2 == 0x2a) {
      *param_1 = pbVar4;
      iVar5 = FUN_41df9fa8(param_1,local_24);
      if (iVar5 != 0) {
        return 5;
      }
      *param_2 = local_24[0] * *param_2;
    }
    else {
      if (uVar2 != 0x2f) {
        return 0;
      }
      *param_1 = pbVar3 + 1;
      iVar5 = FUN_41df9fa8(param_1,local_24);
      if (iVar5 != 0) {
        return 5;
      }
      if (local_24[0] == 0) {
        return 5;
      }
      if ((local_24[0] == -1) && (*param_2 == -0x80000000)) {
        return 5;
      }
      iVar5 = FUN_41e2f080();
      *param_2 = iVar5;
    }
    pbVar3 = (byte *)*param_1;
    if (*pbVar3 == 0) {
      return 0;
    }
  } while( true );
}
