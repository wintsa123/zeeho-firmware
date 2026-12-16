// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00052ab0、FUN_000429a8、FUN_00045a00、FUN_00025314、FUN_0004a47c，操作全局量 LAB_00045b2e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00045a80
// 地址：0x45a80
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00045a80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  *(undefined4 *)(param_1 + 0x74) = 0;
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0xc:
    if ((*(int *)(param_1 + 0x68) == 2) && (*(int *)(param_1 + 0xf38) != 0)) {
      if ((-1 < *(int *)(param_1 + 0x4e8) << 0xb) &&
         (iVar1 = FUN_00052ab0(param_1,0x52), iVar1 == 0)) {
        return 0;
      }
    }
    else {
      iVar1 = FUN_000429a8(param_1);
      if (iVar1 == 0) {
        return 3;
      }
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
      *(undefined4 *)(param_1 + 0x4fc) = 1;
      return 2;
    }
    return 2;
  default:
    goto LAB_00045b2e;
  case 0xe:
    iVar1 = FUN_00045a00();
    break;
  case 0x10:
    iVar1 = (*(int **)(param_1 + 4))[0x19];
    if ((-1 < *(int *)(iVar1 + 0x30) << 0x1c) &&
       (iVar2 = **(int **)(param_1 + 4), 0x303 < iVar2 && iVar2 != 0x10000)) {
      return 2;
    }
    if (*(int *)(param_1 + 0x44c) == 1) {
      return 2;
    }
    if ((*(int *)(param_1 + 0x68) != 2) || (*(int *)(param_1 + 0xf38) == 0)) {
      iVar2 = *(int *)(param_1 + 0x474);
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x7c) + 0x240);
      *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x210);
      uVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *puVar3;
      }
      *(undefined4 *)(iVar2 + 0xf8) = uVar4;
      iVar1 = (**(code **)(iVar1 + 8))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x10))(param_1,0x12);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
        FUN_00025314(param_1,2);
        return 2;
      }
      return 2;
    }
    iVar1 = FUN_00052ab0(param_1,0x52);
    break;
  case 0x12:
    iVar1 = FUN_000429a8();
    if (iVar1 != 1) {
      return 4;
    }
    if (*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) {
      return 2;
    }
    iVar1 = **(int **)(param_1 + 4);
    if (iVar1 == 0x10000 || iVar1 < 0x304) {
      return 2;
    }
    iVar1 = FUN_0004a47c(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x5dc) == 4) {
      return 2;
    }
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x10))(param_1,0x112);
    break;
  case 0x2b:
    iVar1 = FUN_000429a8();
    if (iVar1 != 1) {
      return 3;
    }
    iVar1 = FUN_00053064(param_1,1);
    break;
  case 0x30:
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 1000));
    *(undefined4 *)(param_1 + 1000) = 0;
    return 2;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_00045b2e:
  return 2;
}
