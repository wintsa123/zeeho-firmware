// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023628、png_malloc、png_warning，使用字符串 "Unknown filter heuristic method"，并访问全局量 LAB_00023a8e，根据条件分支处理。
// 名称：FUN_000239d4
// 地址：0x239d4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000239d4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (param_1 == 0) {
LAB_00023a8e:
    uVar1 = 0;
  }
  else {
    FUN_00023628();
    if (param_2 == 2) {
      if (0 < param_3) {
        uVar1 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x35c) = uVar1;
        iVar5 = 0;
        do {
          iVar4 = iVar5;
          iVar2 = *(int *)(param_1 + 0x35c);
          *(undefined1 *)(iVar2 + iVar4) = 0xff;
          iVar5 = iVar4 + 1;
        } while (param_3 != iVar5);
        uVar1 = png_malloc(param_1,iVar5 * 2,0xff,iVar2,param_4);
        *(undefined4 *)(param_1 + 0x360) = uVar1;
        iVar2 = png_malloc(param_1,iVar5 * 2);
        iVar6 = *(int *)(param_1 + 0x360);
        iVar3 = 0;
        *(int *)(param_1 + 0x364) = iVar2;
        do {
          bVar7 = iVar4 != iVar3;
          *(undefined2 *)(iVar6 + iVar3 * 2) = 0x100;
          *(undefined2 *)(iVar2 + iVar3 * 2) = 0x100;
          iVar3 = iVar3 + 1;
        } while (bVar7);
        *(char *)(param_1 + 0x359) = (char)iVar5;
      }
      if (*(int *)(param_1 + 0x368) == 0) {
        uVar1 = png_malloc(param_1,10);
        *(undefined4 *)(param_1 + 0x368) = uVar1;
        uVar1 = png_malloc(param_1,10);
        *(undefined4 *)(param_1 + 0x36c) = uVar1;
      }
      iVar5 = *(int *)(param_1 + 0x368);
      iVar2 = *(int *)(param_1 + 0x36c);
      iVar4 = 0;
      do {
        *(undefined2 *)(iVar5 + iVar4 * 2) = 8;
        *(undefined2 *)(iVar2 + iVar4 * 2) = 8;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 5);
      *(undefined1 *)(param_1 + 0x358) = 2;
    }
    else if (1 < param_2) {
      png_warning(param_1,"Unknown filter heuristic method");
      goto LAB_00023a8e;
    }
    uVar1 = 1;
  }
  return uVar1;
}
