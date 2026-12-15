// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000845c4、FUN_00020326、FUN_00040112、FUN_00040136，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007d3a2
// 地址：0x7d3a2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d3a2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = FUN_000845c4(param_1 + 0x58,param_1 + 0x5c,*(undefined4 *)(param_1 + 0x54),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
    if (iVar1 == 0) {
      FUN_00020326(0xb,0x91,0x41,"x509_vfy.c",0x5d5);
      uVar2 = 0;
    }
    else if (iVar1 == -1) {
      for (local_14 = 1; iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54)), local_14 < iVar1;
          local_14 = local_14 + 1) {
        iVar1 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_14);
        if ((*(uint *)(iVar1 + 0x28) & 0x800) != 0) {
          *(int *)(param_1 + 0x68) = iVar1;
          *(undefined4 *)(param_1 + 100) = 0x2a;
          iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      uVar2 = 1;
    }
    else if (iVar1 == -2) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 100) = 0x2b;
      uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    }
    else {
      if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x800) != 0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        iVar1 = (**(code **)(param_1 + 0x20))(2,param_1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
