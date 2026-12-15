// 功能：实现 trie_new_from_file：初始化、分配或创建对象并建立所需关联；调用 fopen、malloc、FUN_00011fe4、FUN_00010d0c、FUN_00011450，根据条件分支处理，返回处理结果。
// 名称：trie_new_from_file
// 地址：0x118f8
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int * trie_new_from_file(char *param_1)

{
  FILE *__stream;
  int *__ptr;
  int iVar1;

  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return (int *)0x0;
  }
  __ptr = malloc(0x10);
  if (__ptr != (int *)0x0) {
    iVar1 = FUN_00011fe4(__stream);
    *__ptr = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00010d0c(__stream);
      __ptr[1] = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_00011450(__stream);
        __ptr[2] = iVar1;
        if (iVar1 != 0) {
          fclose(__stream);
          __ptr[3] = 0;
          return __ptr;
        }
        FUN_00010dac(__ptr[1]);
      }
      alpha_map_free(*__ptr);
    }
    free(__ptr);
  }
  fclose(__stream);
  return (int *)0x0;
}
