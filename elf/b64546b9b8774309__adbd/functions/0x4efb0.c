// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bf8a、FUN_000279b6、FUN_0004e910、FUN_00023138、FUN_0004e926，使用字符串 "pk7_lib.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004efb0
// 地址：0x4efb0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004efb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  uVar1 = FUN_0002bf8a(param_2);
  switch(param_2) {
  case 0x15:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_000279b6(4);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    iVar2 = *(int *)(param_1 + 0x14);
    goto joined_r0x0004f140;
  case 0x16:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_0004e910();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar2 = FUN_00023138(**(undefined4 **)(param_1 + 0x14),1);
      if (iVar2 != 0) {
        return 1;
      }
      FUN_0004e926(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    break;
  case 0x17:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_0004eabe();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    iVar2 = FUN_00023138(**(undefined4 **)(param_1 + 0x14),0);
    if (iVar2 == 0) {
      return 0;
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 8);
    uVar1 = FUN_0002bf8a(0x15);
    *puVar3 = uVar1;
    return 1;
  case 0x18:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_0004ec6c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00023138(**(undefined4 **)(param_1 + 0x14),1);
      iVar2 = FUN_00023138(**(undefined4 **)(param_1 + 0x14),1);
      if (iVar2 != 0) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x14);
        uVar1 = FUN_0002bf8a(0x15);
        *puVar3 = uVar1;
        return 1;
      }
    }
    break;
  case 0x19:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_0004ed6c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    iVar2 = FUN_00023138(**(undefined4 **)(param_1 + 0x14),0);
joined_r0x0004f140:
    if (iVar2 != 0) {
      return 1;
    }
    break;
  case 0x1a:
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = FUN_0004ecec();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar2 = FUN_00023138(**(undefined4 **)(param_1 + 0x14),0), iVar2 != 0)) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 4);
      uVar1 = FUN_0002bf8a(0x15);
      *puVar3 = uVar1;
      return 1;
    }
    break;
  default:
    FUN_00020326(0x21,0x6e,0x70,"pk7_lib.c",0xdd);
  }
  return 0;
}
