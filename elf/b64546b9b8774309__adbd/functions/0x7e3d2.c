// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007e4aa、FUN_0007e51e、FUN_0007eadc、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0007e3d2
// 地址：0x7e3d2
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0007e3d2(undefined4 param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  size_t *psVar3;
  size_t __n;

  iVar1 = FUN_0007e4aa(param_1,param_2,0xffffffff);
  if (iVar1 < 0) {
    __n = 0xffffffff;
  }
  else {
    uVar2 = FUN_0007e51e(param_1,iVar1);
    psVar3 = (size_t *)FUN_0007eadc(uVar2);
    if ((int)*psVar3 < param_4) {
      __n = *psVar3;
    }
    else {
      __n = param_4 - 1;
    }
    if (param_3 == (void *)0x0) {
      __n = *psVar3;
    }
    else {
      memcpy(param_3,(void *)psVar3[2],__n);
      *(undefined1 *)(__n + (int)param_3) = 0;
    }
  }
  return __n;
}
