// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011d64、malloc、FUN_41011cd4，操作全局量 LAB_410116b4、DAT_41029954，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41011660
// 地址：0x41011660
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41011660(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  size_t __size;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  if ((param_2 == 0) && (iVar3 = FUN_41011d64(param_1,2,1,param_4,param_4), iVar3 < 0)) {
LAB_410116b4:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    __size = 0x8030;
    uVar4 = 0x8000;
    if (param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 0x38);
      if (uVar4 < 0x8000) {
        uVar4 = 0x8000;
      }
      if (0xfffff < uVar4) {
        uVar4 = 0x100000;
      }
      __size = uVar4 + 0x30;
    }
    puVar2 = malloc(__size);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0x2000;
      puVar2 = malloc(0x2030);
      uVar1 = DAT_41029954;
      if (puVar2 == (undefined4 *)0x0) {
        if (param_2 != 0) {
          FUN_41011cd4(param_1);
          DAT_41029954 = uVar1;
          return (undefined4 *)0x0;
        }
        goto LAB_410116b4;
      }
    }
    *puVar2 = param_1;
    puVar2[7] = uVar4;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
  }
  return puVar2;
}
