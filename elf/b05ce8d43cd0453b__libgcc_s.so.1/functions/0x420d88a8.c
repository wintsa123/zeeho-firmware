// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、__gnu_Unwind_Find_exidx、FUN_420d8814、FUN_420d8800、FUN_420d8874，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420d88a8
// 地址：0x420d88a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d8914) */

undefined4 FUN_420d88a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_14;

  iVar1 = __gnu_Unwind_Find_exidx(param_2 + -2,&local_14);
  if ((iVar1 == 0) || (iVar1 = FUN_420d8814(iVar1,local_14,param_2 + -2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_420d8800(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar2 = 5;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    puVar3 = (uint *)(iVar1 + 4);
    if (iVar5 < 0) {
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    else {
      puVar3 = (uint *)FUN_420d8800();
      *(uint **)(param_1 + 0x4c) = puVar3;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if ((int)*puVar3 < 0) {
      iVar1 = FUN_420d8874((*puVar3 & 0xfffffff) >> 0x18);
      *(int *)(param_1 + 0x10) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 9;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar4 = FUN_420d8800();
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  return uVar2;
}
