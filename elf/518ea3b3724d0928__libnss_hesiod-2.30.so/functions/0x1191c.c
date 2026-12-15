// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_000111e0、FUN_000113dc、FUN_000111ac、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001191c
// 地址：0x1191c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001191c(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_2c [2];

  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar6;
  iVar1 = FUN_000111e0(local_2c);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)FUN_000113dc(local_2c[0],param_1,param_2);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = *piVar6;
      FUN_000111ac(local_2c[0]);
      uVar4 = 0;
      if (iVar1 != 2) {
        uVar4 = 0xffffffff;
      }
      *piVar6 = iVar5;
    }
    else {
      __s = (char *)*puVar2;
      puVar7 = puVar2;
      do {
        sVar3 = strlen(__s);
        if (param_5 < sVar3 + 1) {
          FUN_0001129c(local_2c[0],puVar2);
          FUN_000111ac(local_2c[0]);
          *param_6 = 0x22;
          return 0xfffffffe;
        }
        memcpy(param_4,__s,sVar3 + 1);
        iVar1 = FUN_0001179c(param_4,param_3,param_4,param_5,param_6);
        if (iVar1 == -1) {
          FUN_0001129c(local_2c[0],puVar2);
          FUN_000111ac(local_2c[0]);
          return 0xfffffffe;
        }
        if (0 < iVar1) {
          FUN_0001129c(local_2c[0],puVar2);
          FUN_000111ac(local_2c[0]);
          return 1;
        }
        puVar7 = puVar7 + 1;
        __s = (char *)*puVar7;
      } while (__s != (char *)0x0);
      FUN_0001129c(local_2c[0],puVar2);
      FUN_000111ac(local_2c[0]);
      *piVar6 = iVar5;
      uVar4 = 0;
    }
  }
  return uVar4;
}
