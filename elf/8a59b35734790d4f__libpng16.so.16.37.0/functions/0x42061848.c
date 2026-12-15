// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free、FUN_420617cc、png_malloc_warn、png_chunk_benign_error、FUN_42061734，使用字符串 "unknown chunk exceeds memory limits"，并访问全局量 LAB_420618de，根据条件分支处理。
// 名称：FUN_42061848
// 地址：0x42061848
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42061848(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (*(int *)(param_1 + 0x3dc) != 0) {
    png_free();
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x3d0);
  bVar3 = 0xfffffffc < uVar2 - 1;
  if (!bVar3 || uVar2 == 0xfffffffe) {
    bVar3 = param_2 <= uVar2;
  }
  if (bVar3) {
    uVar2 = *(uint *)(param_1 + 0x264);
    *(uint *)(param_1 + 0x3e0) = param_2;
    *(char *)(param_1 + 0x3d7) = (char)uVar2;
    *(char *)(param_1 + 0x3e4) = (char)*(undefined4 *)(param_1 + 0x1bc);
    *(char *)(param_1 + 0x3d4) = (char)(uVar2 >> 0x18);
    *(char *)(param_1 + 0x3d5) = (char)(uVar2 >> 0x10);
    *(char *)(param_1 + 0x3d6) = (char)(uVar2 >> 8);
    *(undefined1 *)(param_1 + 0x3d8) = 0;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x3dc) = 0;
      FUN_420617cc(param_1,0);
      return 1;
    }
    iVar1 = png_malloc_warn(param_1,param_2,0,uVar2 >> 8,param_4);
    *(int *)(param_1 + 0x3dc) = iVar1;
    if (iVar1 == 0) {
LAB_420618de:
      FUN_420617cc(param_1,param_2);
      png_chunk_benign_error(param_1,"unknown chunk exceeds memory limits");
      return 0;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3dc);
    if (iVar1 == 0) {
      if (param_2 != 0) goto LAB_420618de;
      goto LAB_420618b4;
    }
    if (param_2 == 0) goto LAB_420618b4;
  }
  FUN_42061734(param_1,iVar1,param_2);
LAB_420618b4:
  FUN_420617cc(param_1,0);
  return 1;
}
