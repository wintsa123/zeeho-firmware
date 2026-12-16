// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreGraphicsStateClient_FillSpans，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000623a8
// 地址：0x623a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000623a8(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int aiStack_28 [3];

  piVar4 = aiStack_28 + param_4 * -2;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar5 + 0x68) == 0) {
    uVar2 = 0x192fa3bd;
  }
  else {
    if ((*(int *)(iVar5 + 0x3c) == 0) || (*(int *)(iVar5 + 0x40) == 0)) {
      return 0x192fa3b0;
    }
    if (*(char *)(iVar5 + 0x6c) == '\0') {
      if (param_4 == 0 || param_3 == 0) {
        uVar2 = 0x192fa3b1;
      }
      else {
        iVar3 = *(int *)(iVar5 + 0x14);
        iVar6 = *(int *)(iVar5 + 0x18);
        if ((iVar3 == 0) && (iVar6 == 0)) {
          aiStack_28[1] = param_4;
          (*direct_memcpy)(piVar4,param_3,param_4 << 3);
          iVar6 = *(int *)(iVar5 + 0x18);
          param_4 = aiStack_28[1];
        }
        else {
          uVar1 = 0;
          do {
            piVar4[uVar1 * 2] = *(int *)(param_3 + uVar1 * 8) + iVar3;
            aiStack_28[param_4 * -2 + uVar1 * 2 + 1] = *(int *)(param_3 + 4 + uVar1 * 8);
            uVar1 = uVar1 + 1;
          } while (uVar1 < param_4);
        }
        CoreGraphicsStateClient_FillSpans(iVar5 + 0x42c,param_2 + iVar6,piVar4,param_4);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x192fa3b4;
    }
  }
  return uVar2;
}
