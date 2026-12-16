// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00010ed8、malloc、memcpy、FUN_00010e64、FUN_000109f8，操作全局量 LAB_00010f60、DAT_00022130，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f4c
// 地址：0x10f4c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

undefined4
FUN_00010f4c(undefined4 param_1,void *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t __size;

  if ((param_4 == 0) || (0x7e < param_3 - 1U)) {
LAB_00010f60:
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_00010ed8(param_2,param_3);
    if (puVar3 == (undefined4 *)0x0) {
      __size = (param_3 + 0xd) * 2;
      puVar3 = malloc(__size);
      if (puVar3 == (undefined4 *)0x0) goto LAB_00010f60;
      puVar3[5] = param_3;
      puVar3[1] = param_4;
      memcpy(puVar3 + 6,param_2,__size - 0x18);
      *(undefined2 *)((int)puVar3 + (param_3 + 0xc) * 2) = 0;
      puVar3[2] = FUN_00010e64 + 1;
      puVar3[3] = puVar3;
      puVar3[4] = param_6;
      puVar1 = puVar3;
      *puVar3 = DAT_00022130;
      DAT_00022130 = puVar1;
    }
    else {
      if (puVar3[1] != 0) {
        FUN_00010e64(param_1,puVar3);
      }
      puVar3[1] = param_4;
    }
    FUN_000109f8(param_1,param_4);
    FUN_00010a30(param_1,param_4,puVar3 + 2);
    uVar2 = 0;
  }
  return uVar2;
}
