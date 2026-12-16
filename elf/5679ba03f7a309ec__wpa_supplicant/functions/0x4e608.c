// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058ef4、FUN_0001e2b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004e608
// 地址：0x4e608
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0004e608(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (*(int *)(*param_1 + 0x90) == 0) {
    bVar3 = false;
    if (*(int *)(*param_1 + 0x60) != 0) {
      iVar2 = param_1[0x331];
      iVar1 = FUN_00058ef4();
      if (iVar1 == 2) {
        FUN_0001e2b4(param_1,param_2,param_3,param_4,param_5,param_6,param_8,iVar2);
      }
      else {
        bVar3 = iVar1 == 4;
      }
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
