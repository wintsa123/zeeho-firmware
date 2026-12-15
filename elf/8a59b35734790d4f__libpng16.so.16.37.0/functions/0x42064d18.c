// 功能：实现 png_set_hIST：设置、写入或发送数据；调用 png_free_data、png_malloc_warn、png_warning，使用字符串 "Insufficient memory for hIST chunk data"，根据条件分支处理，包含循环遍历。
// 名称：png_set_hIST
// 地址：0x42064d18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_hIST(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 *puVar5;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if ((ushort)(*(short *)(param_2 + 0x14) - 1U) < 0x100) {
    png_free_data(param_1,param_2,8);
    iVar1 = png_malloc_warn(param_1,0x200);
    *(int *)(param_2 + 0xd8) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 8;
      if (*(ushort *)(param_2 + 0x14) != 0) {
        puVar5 = (undefined2 *)(param_3 + -2);
        puVar2 = (undefined2 *)(iVar1 + -2);
        puVar3 = puVar5 + *(ushort *)(param_2 + 0x14);
        do {
          puVar5 = puVar5 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar5;
        } while (puVar5 != puVar3);
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      return;
    }
    pcVar4 = "Insufficient memory for hIST chunk data";
  }
  else {
    pcVar4 = "Invalid palette size, hIST allocation skipped";
  }
  png_warning(param_1,pcVar4);
  return;
}
