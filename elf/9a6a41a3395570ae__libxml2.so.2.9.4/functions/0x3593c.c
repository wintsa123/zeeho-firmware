// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，操作全局量 LAB_000359ac、LAB_000359b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003593c
// 地址：0x3593c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0003593c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x168) << 0x12 < 0) {
    iVar1 = *(int *)(param_1 + 0x148);
    uVar4 = iVar1 - 2;
    if ((int)uVar4 < 0) goto LAB_000359ac;
    uVar2 = uVar4 & 0xfffffffe;
    iVar5 = *(int *)(param_1 + 0x150);
    do {
      if (*(int *)(iVar5 + uVar4 * 4) == param_2) {
        if (*(int *)(iVar5 + (uVar4 + 1) * 4) == param_3) {
          return -2;
        }
        break;
      }
      uVar4 = uVar4 - 2;
    } while (uVar4 != (iVar1 + -4) - uVar2);
    iVar3 = *(int *)(param_1 + 0x14c);
    if (iVar3 == 0) goto LAB_000359b8;
  }
  else {
LAB_000359ac:
    iVar3 = *(int *)(param_1 + 0x14c);
    if ((iVar3 == 0) || (iVar5 = *(int *)(param_1 + 0x150), iVar5 == 0)) {
LAB_000359b8:
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 10;
      iVar5 = (*xmlMalloc)(0x28);
      *(int *)(param_1 + 0x150) = iVar5;
      if (iVar5 == 0) {
        xmlErrMemory(param_1,0);
        *(undefined4 *)(param_1 + 0x14c) = 0;
        return -1;
      }
      iVar1 = *(int *)(param_1 + 0x148);
      goto LAB_000359d8;
    }
    iVar1 = *(int *)(param_1 + 0x148);
  }
  if (iVar3 <= iVar1) {
    *(int *)(param_1 + 0x14c) = iVar3 << 1;
    iVar5 = (*xmlRealloc)(iVar5,iVar3 << 3,iVar3 << 1,xmlRealloc,param_4);
    if (iVar5 == 0) {
      xmlErrMemory(param_1,0);
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) / 2;
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0x148);
    *(int *)(param_1 + 0x150) = iVar5;
  }
LAB_000359d8:
  *(int *)(iVar5 + iVar1 * 4) = param_2;
  *(int *)(param_1 + 0x148) = iVar1 + 2;
  *(int *)(iVar5 + iVar1 * 4 + 4) = param_3;
  return iVar1 + 2;
}
