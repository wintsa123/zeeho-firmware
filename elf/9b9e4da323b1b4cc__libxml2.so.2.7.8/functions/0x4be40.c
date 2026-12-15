// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004bda8，使用字符串 "malloc failed"，并访问全局量 LAB_0004be74，根据条件分支处理。
// 名称：FUN_0004be40
// 地址：0x4be40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004be40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (*(int *)(param_1 + 0x14) < 1) {
    *(undefined4 *)(param_1 + 0x14) = 4;
    iVar1 = (*xmlMalloc)(0x10);
    *(int *)(param_1 + 0x18) = iVar1;
    param_3 = extraout_r2;
    if (iVar1 != 0) goto LAB_0004be74;
    FUN_0004bda8(param_1,"malloc failed");
    *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0004be70:
    iVar1 = 0;
  }
  else {
LAB_0004be74:
    if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x14) << 3,param_3,
                            xmlRealloc,param_4);
      if (iVar1 == 0) {
        FUN_0004bda8(param_1,"realloc failed");
        goto LAB_0004be70;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) << 1;
      *(int *)(param_1 + 0x18) = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *(int *)(param_1 + 0x10) = iVar1 + 1;
  }
  return iVar1;
}
