// 功能：实现 png_set_eXIf_1：设置、写入或发送数据；调用 png_free、png_malloc_warn、png_warning，使用字符串 "Insufficient memory for eXIf chunk data"，根据条件分支处理，包含循环遍历。
// 名称：png_set_eXIf_1
// 地址：0x42064c54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_eXIf_1(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  if (param_1 != 0 && param_2 != 0) {
    if (*(int *)(param_2 + 0xd0) != 0) {
      png_free();
      *(undefined4 *)(param_2 + 0xd0) = 0;
    }
    *(undefined4 *)(param_2 + 0xcc) = param_3;
    iVar1 = png_malloc_warn(param_1,param_3);
    *(int *)(param_2 + 0xd0) = iVar1;
    if (iVar1 == 0) {
      png_warning(param_1,"Insufficient memory for eXIf chunk data");
      return;
    }
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
    if (0 < *(int *)(param_2 + 0xcc)) {
      puVar4 = (undefined1 *)(param_4 + -1);
      puVar2 = (undefined1 *)(iVar1 + -1);
      puVar3 = puVar4 + *(int *)(param_2 + 0xcc);
      do {
        puVar4 = puVar4 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar4;
      } while (puVar4 != puVar3);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
  }
  return;
}
