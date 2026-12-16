// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00053b46，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000545e2
// 地址：0x545e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000545e2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;

  iVar1 = FUN_00053cd6();
  if ((iVar1 == 0) ||
     (uVar4 = FUN_00053b46(iVar1 + 0x1b4), puVar3 = (undefined4 *)((ulonglong)uVar4 >> 0x20),
     (int)uVar4 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = *puVar3;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar3 + 1);
    uVar2 = 0;
  }
  return uVar2;
}
