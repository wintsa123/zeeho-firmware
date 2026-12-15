// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN_000472b8、FUN_00026f92、FUN_00079eb2、FUN_00029df8，使用字符串 "v3_alt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004842e
// 地址：0x4842e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004842e(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  size_t __n;
  int iVar3;
  undefined4 *puVar4;

  pcVar1 = strchr(param_2,0x3b);
  if (pcVar1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000472b8();
    *(undefined4 *)(param_1 + 4) = uVar2;
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      FUN_00026f92(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      iVar3 = *(int *)(param_1 + 4);
      uVar2 = FUN_00079eb2(pcVar1 + 1,param_3);
      *(undefined4 *)(iVar3 + 4) = uVar2;
      if (*(int *)(iVar3 + 4) == 0) {
        uVar2 = 0;
      }
      else {
        __n = (int)pcVar1 - (int)param_2;
        pcVar1 = (char *)FUN_00029df8(__n + 1,"v3_alt.c",0x245);
        strncpy(pcVar1,param_2,__n);
        pcVar1[__n] = '\0';
        puVar4 = *(undefined4 **)(param_1 + 4);
        uVar2 = FUN_0002c33c(pcVar1,0);
        *puVar4 = uVar2;
        FUN_0002a054(pcVar1);
        if (**(int **)(param_1 + 4) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}
