// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010ccc、fwrite、fputc，使用字符串 "(GIFLOADER) bad colormap"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000110e0
// 地址：0x110e0
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000110e0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;

  puVar3 = (undefined1 *)(param_3 + -1);
  do {
    iVar2 = FUN_00010ccc(param_1,&local_24,3);
    if (iVar2 == 0) {
      fwrite("(GIFLOADER) bad colormap",1,0x18,stderr);
      fputc(10,stderr);
      return 1;
    }
    puVar1 = puVar3 + 1;
    *puVar1 = local_24;
    puVar3[0x101] = local_23;
    puVar3[0x201] = local_22;
    puVar3 = puVar1;
  } while (puVar1 != (undefined1 *)(param_3 + -1) + param_2);
  return 0;
}
