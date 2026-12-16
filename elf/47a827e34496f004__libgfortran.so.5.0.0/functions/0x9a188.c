// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009a15c、memset、builtin_strncpy，使用字符串 "Infi"，并访问全局量 LAB_0009a1ee，根据条件分支处理。
// 名称：FUN_0009a188
// 地址：0x9a188
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009a188(int param_1,size_t *param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  int iVar1;
  size_t *extraout_r2;
  undefined4 *puVar2;
  size_t __n;
  uint uVar3;
  undefined1 uVar4;
  size_t sVar5;

  iVar1 = FUN_0009a15c(param_1 + 0xac,param_4,param_6);
  __n = *param_2;
  uVar3 = iVar1 - 1;
  *extraout_r2 = __n;
  if (uVar3 < 2) {
    iVar1 = 8;
  }
  else {
    iVar1 = 7;
  }
  if ((__n == 0) || (*(char *)(param_1 + 0xc9) < '\0')) {
    if (param_3 != 0) {
      *extraout_r2 = 3;
      *(undefined2 *)param_5 = 0x2020;
      *(undefined1 *)((int)param_5 + 2) = 0x20;
      *(undefined1 *)((int)param_5 + 3) = 0;
      goto LAB_0009a1ee;
    }
    if (uVar3 < 2) {
      __n = 4;
      *extraout_r2 = 4;
      sVar5 = 4;
      *param_5 = 0x20202020;
      uVar4 = 0x2d;
      puVar2 = (undefined4 *)((int)param_5 + 1);
      *(undefined1 *)(param_5 + 1) = 0;
      if (param_4 != 0) goto LAB_0009a222;
    }
    else {
      __n = 3;
      *extraout_r2 = 3;
      *(undefined1 *)((int)param_5 + 3) = 0;
      *(undefined2 *)param_5 = 0x2020;
      *(undefined1 *)((int)param_5 + 2) = 0x20;
      if (param_4 != 0) goto LAB_0009a24a;
      sVar5 = 3;
      puVar2 = param_5;
    }
    uVar4 = 0x2b;
  }
  else {
    *(undefined1 *)((int)param_5 + __n) = 0;
    if ((int)__n < 3) {
      memset(param_5,0x2a,__n);
      return;
    }
    memset(param_5,0x20,__n);
    if (param_3 != 0) {
      param_5 = (undefined4 *)((int)param_5 + (__n - 3));
LAB_0009a1ee:
      *(undefined2 *)param_5 = 0x614e;
      *(undefined1 *)((int)param_5 + 2) = 0x4e;
      return;
    }
    if (param_4 == 0) {
      uVar4 = 0x2b;
    }
    else {
      if (__n == 3) {
LAB_0009a24a:
        *(undefined2 *)param_5 = 0x2a2a;
        *(undefined1 *)((int)param_5 + 2) = 0x2a;
        return;
      }
      uVar4 = 0x2d;
    }
    sVar5 = __n;
    if (iVar1 < (int)__n) {
      builtin_strncpy((char *)((int)param_5 + (__n - 8)),"Infi",4);
      builtin_strncpy((char *)((int)param_5 + (__n - 4)),"nity",4);
      goto LAB_0009a22e;
    }
    puVar2 = (undefined4 *)((__n - 3) + (int)param_5);
  }
LAB_0009a222:
  *(undefined2 *)puVar2 = 0x6e49;
  *(undefined1 *)((int)puVar2 + 2) = 0x66;
LAB_0009a22e:
  if (uVar3 < 2) {
    if (sVar5 - 4 < 5) {
      *(undefined1 *)((int)param_5 + (sVar5 - 4)) = uVar4;
    }
    else if (8 < (int)__n) {
      *(undefined1 *)((int)param_5 + (sVar5 - 9)) = uVar4;
    }
  }
  return;
}
