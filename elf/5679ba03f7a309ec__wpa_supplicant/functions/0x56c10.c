// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00054846、FUN_000257a0，使用字符串 "Unauthorizing %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056c10
// 地址：0x56c10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00056c10(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053cd6();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00054846(param_1,"Unauthorizing %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    if (*(int *)(param_1 + 0x1c) == iVar1) {
      FUN_000257a0(0x586a9,param_1,0);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined2 *)(iVar1 + 0x1c) = 0;
    *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xfffff3ff;
  }
  return uVar2;
}
