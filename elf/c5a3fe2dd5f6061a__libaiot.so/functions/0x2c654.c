// 功能：实现 mbedtls_cipher_finish：处理相关业务逻辑；调用 FUN_0002c230，操作全局量 LAB_0002c6b4，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_cipher_finish
// 地址：0x2c654
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_cipher_finish(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  code *pcVar4;
  int extraout_r3;
  int *piVar5;

  if (((param_1 == (int *)0x0) || (piVar5 = (int *)*param_1, piVar5 == (int *)0x0)) ||
     (param_3 == (undefined4 *)0x0)) {
    return -0x6100;
  }
  *param_3 = 0;
  iVar2 = piVar5[1];
  if (iVar2 - 3U < 5) {
    return 0;
  }
  if (iVar2 == 9) {
    return 0;
  }
  if (*piVar5 - 0x48U < 2) {
    return 0;
  }
  if (iVar2 == 1) {
    iVar2 = param_1[9];
  }
  else {
    if (iVar2 != 2) {
      return -0x6080;
    }
    iVar2 = param_1[9];
    if (param_1[2] == 1) {
      pcVar4 = (code *)param_1[3];
      if (pcVar4 != (code *)0x0) {
        iVar3 = param_1[0xe];
        if (iVar3 == 0) {
          iVar3 = piVar5[4];
        }
        (*pcVar4)(param_1 + 5,iVar3,iVar2,pcVar4,param_1,param_2,param_3);
LAB_0002c6b4:
        uVar1 = FUN_0002c230(param_1);
        iVar2 = (**(code **)(*(int *)(*param_1 + 0x1c) + 8))
                          (param_1[0xf],param_1[2],uVar1,param_1 + 10,param_1 + 5,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar1 = FUN_0002c230(param_1);
        if (param_1[2] == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002c6f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*(code *)param_1[4])(param_2,uVar1,param_3);
          return iVar2;
        }
        *param_3 = uVar1;
        return extraout_r3;
      }
    }
    else {
      iVar2 = FUN_0002c230();
      if (iVar2 == extraout_r2) goto LAB_0002c6b4;
      iVar2 = extraout_r2;
      if (param_1[3] != 0) {
        return -0x6280;
      }
    }
  }
  iVar3 = -0x6280;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  return iVar3;
}
