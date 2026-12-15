// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af5c4、FUN_001af598、FUN_0019c0ac，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001989a4
// 地址：0x1989a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001989a4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  *param_2 = 0;
  if (((param_1 != (undefined4 *)0x0) &&
      ((char *)*param_1 == "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) &&
     (*(char *)(param_1 + 0x31) == '\0')) {
    puVar3 = param_1 + 5;
    iVar1 = FUN_001af5c4(puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)param_1[5];
      FUN_001af598(puVar3,(int *)param_1[5],0);
      FUN_001af5c4(puVar3);
      uVar2 = FUN_0019c0ac();
      *param_2 = uVar2;
      return iVar1 + 0xc;
    }
  }
  return 0;
}
