// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000936e4、FUN_000938bc，操作全局量 LAB_00093cc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093c68
// 地址：0x93c68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00093c68(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000936e4(param_2,param_4,param_3,param_4,param_4);
  *param_6 = iVar1;
  if (param_2 * iVar1 <= param_3 * param_1) {
    if (param_5 < 0xe) {
      iVar1 = FUN_000938bc(param_2);
      *param_7 = iVar1;
    }
    else {
      if (param_5 == 0xe) {
        iVar1 = iVar1 << 1;
      }
      else {
        iVar1 = iVar1 * 3;
      }
      *param_7 = iVar1;
    }
    if (param_3 < iVar1) {
      *param_7 = param_3;
      iVar1 = param_3;
    }
    if (param_2 == 0x5622) {
      uVar2 = iVar1 - *param_6;
      if ((int)uVar2 < 0x24) goto LAB_00093cc0;
    }
    else {
      uVar2 = iVar1 - *param_6;
      if ((param_2 < 24000) || ((int)uVar2 < 0x21)) {
LAB_00093cc0:
        return 0x30 < uVar2;
      }
    }
  }
  return true;
}
