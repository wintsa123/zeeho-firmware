// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240，使用字符串 "validating "，并访问全局量 LAB_000923f4，根据条件分支处理。
// 名称：FUN_000923c4
// 地址：0x923c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000923c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x60) == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 10;
    iVar1 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x60) = iVar1;
    if (iVar1 != 0) goto LAB_000923f4;
LAB_000923e4:
    FUN_00092240(param_1,"validating\n");
    uVar2 = 0xffffffff;
  }
  else {
LAB_000923f4:
    iVar1 = *(int *)(param_1 + 0x5c);
    if (iVar1 <= *(int *)(param_1 + 0x58)) {
      *(int *)(param_1 + 0x5c) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x60),iVar1 << 3);
      *(int *)(param_1 + 0x60) = iVar1;
      if (iVar1 == 0) goto LAB_000923e4;
    }
    iVar1 = *(int *)(param_1 + 0x58);
    uVar2 = 0;
    *(int *)(param_1 + 0x58) = iVar1 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  return uVar2;
}
